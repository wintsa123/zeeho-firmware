// 功能：UsbTransport：创建 Socket。
// rea decompile_all
// name: CarbitECSDK::UsbTransport::createSocket
// address: 0x275170
// body: available
// range: 0x275170-0x27556f inclusive
// range: 0x275598-0x27559b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x4bcd60 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x4bcd70 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x27556c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x275598 to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbTransport::createSocket(char const*) */

undefined4 __thiscall CarbitECSDK::UsbTransport::createSocket(UsbTransport *this,char *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  DeviceManager *this_00;
  int iVar3;
  size_t sVar4;
  long lVar5;
  size_t *__dest;
  int *piVar6;
  char *pcVar7;
  code *pcVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  undefined *puVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined4 local_104;
  long *local_100;
  size_t local_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0 [16];
  size_t *local_d0;
  size_t local_c8;
  size_t local_c0 [2];
  char local_b0 [64];
  sockaddr local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  local_f0 = local_e0;
  uStack_e8 = 0;
  local_e0[0] = 0;
  local_b0[0] = '\0';
  local_b0[1] = '\0';
  local_b0[2] = '\0';
  local_b0[3] = '\0';
  local_b0[4] = '\0';
  local_b0[5] = '\0';
  local_b0[6] = '\0';
  local_b0[7] = '\0';
  local_b0[8] = '\0';
  local_b0[9] = '\0';
  local_b0[10] = '\0';
  local_b0[0xb] = '\0';
  local_b0[0xc] = '\0';
  local_b0[0xd] = '\0';
  local_b0[0xe] = '\0';
  local_b0[0xf] = '\0';
  local_b0[0x10] = '\0';
  local_b0[0x11] = '\0';
  local_b0[0x12] = '\0';
  local_b0[0x13] = '\0';
  local_b0[0x14] = '\0';
  local_b0[0x15] = '\0';
  local_b0[0x16] = '\0';
  local_b0[0x17] = '\0';
  local_b0[0x18] = '\0';
  local_b0[0x19] = '\0';
  local_b0[0x1a] = '\0';
  local_b0[0x1b] = '\0';
  local_b0[0x1c] = '\0';
  local_b0[0x1d] = '\0';
  local_b0[0x1e] = '\0';
  local_b0[0x1f] = '\0';
  local_b0[0x20] = '\0';
  local_b0[0x21] = '\0';
  local_b0[0x22] = '\0';
  local_b0[0x23] = '\0';
  local_b0[0x24] = '\0';
  local_b0[0x25] = '\0';
  local_b0[0x26] = '\0';
  local_b0[0x27] = '\0';
  local_b0[0x28] = '\0';
  local_b0[0x29] = '\0';
  local_b0[0x2a] = '\0';
  local_b0[0x2b] = '\0';
  local_b0[0x2c] = '\0';
  local_b0[0x2d] = '\0';
  local_b0[0x2e] = '\0';
  local_b0[0x2f] = '\0';
  local_b0[0x30] = '\0';
  local_b0[0x31] = '\0';
  local_b0[0x32] = '\0';
  local_b0[0x33] = '\0';
  local_b0[0x34] = '\0';
  local_b0[0x35] = '\0';
  local_b0[0x36] = '\0';
  local_b0[0x37] = '\0';
  local_b0[0x38] = '\0';
  local_b0[0x39] = '\0';
  local_b0[0x3a] = '\0';
  local_b0[0x3b] = '\0';
  local_b0[0x3c] = '\0';
  local_b0[0x3d] = '\0';
  local_b0[0x3e] = '\0';
  local_b0[0x3f] = '\0';
  iVar3 = socket(1,1,0);
  *(int *)(this + 8) = iVar3;
  if (iVar3 < 0) {
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    ecLog(1,4,"ERROR","[AdbService]createSocket: failed to create socket, %s",pcVar7);
    uVar12 = 0xfffffffd;
    goto LAB_002753e0;
  }
  local_104 = 1;
  setsockopt(iVar3,1,2,&local_104,4);
  local_70.sa_family = 0;
  local_70.sa_data[0] = '\0';
  local_70.sa_data[1] = '\0';
  local_70.sa_data[2] = '\0';
  local_70.sa_data[3] = '\0';
  local_70.sa_data[4] = '\0';
  local_70.sa_data[5] = '\0';
  local_70.sa_data[6] = '\0';
  local_70.sa_data[7] = '\0';
  local_70.sa_data[8] = '\0';
  local_70.sa_data[9] = '\0';
  local_70.sa_data[10] = '\0';
  local_70.sa_data[0xb] = '\0';
  local_70.sa_data[0xc] = '\0';
  local_70.sa_data[0xd] = '\0';
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_4 = 0;
  sVar4 = strlen(param_1);
  iVar3 = (int)sVar4;
  if (iVar3 + 1U < 0x6d) {
    memcpy(local_70.sa_data + 1,param_1,(long)iVar3);
    local_70.sa_family = 1;
    iVar3 = bind(*(int *)(this + 8),&local_70,iVar3 + 3);
    if (iVar3 < 0) {
      ecLog(1,4,"ERROR","[UsbTransport]createSocket: failed to bind local socket=%s",param_1);
    }
    else {
      iVar3 = listen(*(int *)(this + 8),1);
      if (iVar3 < 0) {
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        ecLog(1,4,"ERROR","[UsbTransport]createSocket: listen failed with error: %s",pcVar7);
      }
      else {
        local_d0 = (size_t *)0x0;
                    /* try { // try from 0027526c to 0027526f has its CatchHandler @ 00275570 */
        local_100 = operator_new(0x18);
        *local_100 = (long)&PTR___State_impl_004adb40;
        local_100[1] = (long)this;
        local_100[2] = (long)listenThread;
                    /* try { // try from 002752a4 to 002752a7 has its CatchHandler @ 002755c0 */
        std::thread::_M_start_thread((thread *)&local_d0,&local_100,pthread_create);
        if (local_100 != (long *)0x0) {
          (**(code **)(*local_100 + 8))();
        }
                    /* try { // try from 002752c0 to 002752c3 has its CatchHandler @ 00275590 */
        std::thread::detach((thread *)&local_d0);
        if (local_d0 != (size_t *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
                    /* try { // try from 002752d0 to 0027534f has its CatchHandler @ 00275570 */
        Util::sleep(100);
        snprintf(local_b0,0x3f,"connect %s",param_1);
        uVar1 = tpidr_el0;
        ppuVar10 = &PTR_do_unshift_004b5000;
        ppuVar9 = &PTR_do_unshift_004b5000;
        pcVar8 = __pthread_key_create;
        pcVar2 = (code *)PTR_004bcd60;
        auVar13 = (*pcVar2)(&PTR_004bcd60,uVar1);
        puVar11 = ppuVar10[0x178];
        *(thread **)(auVar13._8_8_ + auVar13._0_8_) = (thread *)&local_d0;
        pcVar2 = (code *)PTR_004bcd70;
        auVar13 = (*pcVar2)(&PTR_004bcd70);
        *(undefined **)(auVar13._8_8_ + auVar13._0_8_) = ppuVar9[0x172];
        local_d0 = (size_t *)puVar11;
        if (pcVar8 == (code *)0x0) {
          iVar3 = -1;
LAB_00275568:
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar3);
        }
        iVar3 = pthread_once(&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,__once_proxy);
        this_00 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
        if (iVar3 != 0) goto LAB_00275568;
        __dest = local_c0;
        local_d0 = __dest;
        sVar4 = strlen(local_b0);
        local_f8 = sVar4;
        if (sVar4 < 0x10) {
          if (sVar4 == 1) {
            local_c0[0] = CONCAT71(local_c0[0]._1_7_,local_b0[0]);
          }
          else if (sVar4 != 0) {
            goto LAB_00275430;
          }
        }
        else {
                    /* try { // try from 00275420 to 0027556f has its CatchHandler @ 00275570 */
          __dest = (size_t *)std::__cxx11::string::_M_create((string *)&local_d0,&local_f8,0);
          local_c0[0] = local_f8;
          local_d0 = __dest;
LAB_00275430:
          memcpy(__dest,local_b0,sVar4);
          __dest = local_d0;
        }
        *(undefined1 *)((long)__dest + local_f8) = 0;
        local_c8 = local_f8;
                    /* try { // try from 002753a8 to 002753ab has its CatchHandler @ 0027559c */
        DeviceManager::exeCommand(this_00,(string *)&local_d0,(string *)&local_f0);
        if (local_d0 != local_c0) {
          operator_delete(local_d0);
        }
        lVar5 = std::__cxx11::string::find((string *)&local_f0,"connected to",0,0xc);
        uVar12 = 0;
        if (lVar5 != -1) goto LAB_002753e0;
        ecLog(1,4,"ERROR","[UsbTransport]createSocket: failed to connect to %s, %s",param_1,local_f0
             );
      }
    }
  }
  else {
    ecLog(1,4,"ERROR","[AdbService]createSocket: the size of local socket name overflowed, %d, %d",
          sVar4 & 0xffffffff,0x6c);
  }
  ecLog(1,4,"ERROR","[UsbTransport]createSocket fail");
  shutdown(*(int *)(this + 8),1);
  ::close(*(int *)(this + 8));
  uVar12 = 0xfffffffd;
  *(undefined4 *)(this + 8) = 0xffffffff;
LAB_002753e0:
  if (local_f0 != local_e0) {
    operator_delete(local_f0);
  }
  return uVar12;
}

