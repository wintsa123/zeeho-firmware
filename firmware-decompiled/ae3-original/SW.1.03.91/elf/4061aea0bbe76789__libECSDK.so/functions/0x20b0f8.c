// 功能：DataSocket：处理 Disconnect 事件。
// rea decompile_all
// name: CarbitECSDK::DataSocket::onDisconnect
// address: 0x20b0f8
// body: available
// range: 0x20b0f8-0x20b27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x4bcd60 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x4bcd70 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x20b278 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DataSocket::onDisconnect(int) */

void __thiscall CarbitECSDK::DataSocket::onDisconnect(DataSocket *this,int param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  code **ppcVar7;
  undefined1 auVar8 [16];
  code *local_8;
  
  ecLog(1,3,&DAT_003e7808,"[DataSocket]onDisconnect: data socket disconnected, code=%d",param_1);
  if (*(long *)(this + 0x50) == 0) {
    return;
  }
  uVar1 = tpidr_el0;
  ppcVar7 = &local_8;
  local_8 = Singleton<CarbitECSDK::ECContext>::createInstance;
  pcVar5 = __pthread_key_create;
  pcVar6 = std::call_once<void(&)()>(std::once_flag&,void(&)())::{lambda()#2}::_FUN;
  pcVar2 = (code *)PTR_004bcd60;
  auVar8 = (*pcVar2)(&PTR_004bcd60,uVar1);
  *(code ***)(auVar8._8_8_ + auVar8._0_8_) = ppcVar7;
  pcVar2 = (code *)PTR_004bcd70;
  auVar8 = (*pcVar2)(&PTR_004bcd70);
  *(code **)(auVar8._8_8_ + auVar8._0_8_) = pcVar6;
  if (pcVar5 == (code *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = pthread_once(&Singleton<CarbitECSDK::ECContext>::sOnceFlag,__once_proxy);
    if (iVar4 == 0) {
      cVar3 = ECContext::isMirrorRequestReconnect(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (param_1 < 0 && cVar3 != '\0') {
        ecLog(1,2,&DAT_003e7610,"[DataSocket]onDisconnect: onMirrorRequestReconnect begin");
        (**(code **)(**(long **)(this + 0x50) + 0x60))(*(long **)(this + 0x50));
        ecLog(1,2,&DAT_003e7610,"[DataSocket]onDisconnect: onMirrorRequestReconnect end");
        return;
      }
      ecLog(1,2,&DAT_003e7610,"[DataSocket]onDisconnect: onMirrorDisconnected begin");
      (**(code **)(**(long **)(this + 0x50) + 0x58))(*(long **)(this + 0x50),param_1);
      ecLog(1,2,&DAT_003e7610,"[DataSocket]onDisconnect: onMirrorDisconnected end");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar4);
}

