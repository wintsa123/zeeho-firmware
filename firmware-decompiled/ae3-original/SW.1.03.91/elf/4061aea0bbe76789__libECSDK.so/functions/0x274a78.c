// 功能：功能未能确认；可见对 ecLog、accept 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbTransport::listenThread
// address: 0x274a78
// body: available
// range: 0x274a78-0x274c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbTransport::listenThread(void*) */

void CarbitECSDK::UsbTransport::listenThread(void *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  char *pcVar4;
  long *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  ecLog(1,1,"DEBUG","[UsbTransport]listenThread begin");
  iVar1 = accept(*(int *)((long)param_1 + 8),(sockaddr *)0x0,(socklen_t *)0x0);
  *(int *)((long)param_1 + 0xc) = iVar1;
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    ecLog(1,4,"ERROR","[UsbTransport]listenThread: failed to accept client, %s",pcVar4);
  }
  else {
    ecLog(1,1,"DEBUG","[UsbTransport]listenThread: accept a client=%d",iVar1);
    local_10 = 3;
    uStack_8 = 0;
    setsockopt(*(int *)((long)param_1 + 0xc),1,0x15,&local_10,0x10);
    setsockopt(*(int *)((long)param_1 + 0xc),1,0x14,&local_10,0x10);
    *(undefined1 *)((long)param_1 + 0x10) = 1;
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 00274b40 to 00274b43 has its CatchHandler @ 00274cb0 */
    local_18 = operator_new(0x18);
    *local_18 = (long)&PTR___State_impl_004adb40;
    local_18[1] = (long)param_1;
    local_18[2] = (long)writeThread;
                    /* try { // try from 00274b84 to 00274b87 has its CatchHandler @ 00274c84 */
    std::thread::_M_start_thread(puVar2,&local_18,pthread_create);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
    *(undefined8 **)((long)param_1 + 0x20) = puVar2;
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 00274bb4 to 00274bb7 has its CatchHandler @ 00274cc4 */
    local_18 = operator_new(0x18);
    *local_18 = (long)&PTR___State_impl_004adb40;
    local_18[1] = (long)param_1;
    local_18[2] = (long)readThread;
                    /* try { // try from 00274be4 to 00274be7 has its CatchHandler @ 00274cc0 */
    std::thread::_M_start_thread(puVar2,&local_18,pthread_create);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
    *(undefined8 **)((long)param_1 + 0x18) = puVar2;
  }
  if (0 < *(int *)((long)param_1 + 8)) {
    shutdown(*(int *)((long)param_1 + 8),1);
    ::close(*(int *)((long)param_1 + 8));
    *(undefined4 *)((long)param_1 + 8) = 0xffffffff;
  }
  ecLog(1,1,"DEBUG","[UsbTransport]listenThread end");
  return;
}

