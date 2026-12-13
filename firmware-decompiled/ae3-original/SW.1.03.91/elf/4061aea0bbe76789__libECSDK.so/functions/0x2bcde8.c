// 功能：功能未能确认；可见对 ecLog、MakeEvent 的调用。
// rea decompile_all
// name: sdkCoreCallback
// address: 0x2bcde8
// body: available
// range: 0x2bcde8-0x2bcf4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* sdkCoreCallback(int, int, char const*) */

undefined8 sdkCoreCallback(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined8 uVar2;
  size_t sVar3;
  uint local_10;
  uint uStack_c;
  
  ecLog(1,1,"DEBUG","sdkCoreCallback source=%d, type=%d, data=%s",param_1,param_2,param_3);
  iVar1 = MakeEvent((SdkCoreEvent *)&local_10,param_1,param_2,param_3);
  if (iVar1 == 0) {
    if (param_1 == 1 && param_2 == 1) {
      sVar3 = strlen(param_3);
      std::__cxx11::string::_M_replace
                ((string *)&gRecorderUdid_abi_cxx11_,0,DAT_0053f488,param_3,sVar3);
    }
    if ((local_10 < 2) && (DAT_0053f3ec == '\0')) {
      if (uStack_c != 3) {
        if (DAT_0053f430 == 0) {
          return 0xffffffff;
        }
        uVar2 = (*DAT_0053f438)(&DAT_0053f420,(SdkCoreEvent *)&local_10);
        return uVar2;
      }
    }
    else {
      if (uStack_c < 3) {
        uVar2 = FUN_002bb548((SdkCoreEvent *)&local_10);
        return uVar2;
      }
      if (uStack_c != 3) {
        return 0xffffffff;
      }
    }
    uVar2 = FUN_002bc390((SdkCoreEvent *)&local_10);
  }
  else {
    ecLog(1,4,"ERROR","parameter is invalid to call sdkCoreCallback, source=%d, type=%d",param_1,
          param_2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

