// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: usb_init
// address: 0x2e28f8
// body: available
// range: 0x2e28f8-0x2e2a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e2a98 to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* usb_init() */

void usb_init(void)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long local_10;
  long *local_8;
  
  piVar4 = __errno_location();
  iVar3 = *piVar4;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar4 = iVar3;
  ecLog(2,2,&DAT_003e7610,"initializing usb...");
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  lVar2 = DAT_00550ef0;
  *piVar4 = iVar3;
  if (lVar2 == 0) {
    iVar3 = libusb_init(&DAT_00550ef0);
    if (iVar3 != 0) {
      iVar1 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      uVar6 = libusb_error_name(iVar3);
      ecLog(2,1,"DEBUG","failed to initialize libusb: %s",uVar6);
      *piVar4 = iVar1;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar1;
    }
  }
  local_10 = 0;
  local_8 = operator_new(0x10);
  *local_8 = (long)&PTR_LAB_004aac60;
                    /* try { // try from 002e2998 to 002e299b has its CatchHandler @ 002e2ae4 */
  std::thread::_M_start_thread((thread *)&local_10,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
                    /* try { // try from 002e29b4 to 002e29b7 has its CatchHandler @ 002e2ab4 */
  std::thread::detach((thread *)&local_10);
  if (local_10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  puVar5 = operator_new(8);
  *puVar5 = 0;
                    /* try { // try from 002e29d4 to 002e29d7 has its CatchHandler @ 002e2a9c */
  local_8 = operator_new(0x10);
  *local_8 = (long)&PTR___State_impl_004adc08;
  local_8[1] = (long)&LAB_002e59d0;
                    /* try { // try from 002e2a04 to 002e2a07 has its CatchHandler @ 002e2ac4 */
  std::thread::_M_start_thread(puVar5,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  DAT_00550ef8 = puVar5;
  return;
}

