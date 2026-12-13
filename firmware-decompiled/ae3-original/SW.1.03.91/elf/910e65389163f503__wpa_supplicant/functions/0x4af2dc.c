// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_004af2dc
// address: 0x4af2dc
// body: available
// range: 0x4af2dc-0x4af3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004af2dc(long *param_1,int param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  plVar2 = (long *)*param_1;
  if (param_2 == 0) {
    if (param_1[0xc] == 0) {
      return 0;
    }
    if ((((*(byte *)(plVar2 + 0x60) >> 3 & 1) == 0) ||
        ((int)plVar2[0x5d] != 3 && (int)plVar2[0x5d] != 9)) ||
       ((*(byte *)((long)param_1 + 0x41) & 0x90) != 0)) {
      FUN_004161dc(2,"nl80211: Disable Probe Request reporting nl_preq=%p");
      FUN_004ac2e8(param_1 + 0xc,0);
      return 0;
    }
    FUN_004161dc(2,"nl80211: Skip disabling of Probe Request reporting nl_preq=%p while in AP mode")
    ;
    return 0;
  }
  if (param_1[0xc] == 0) {
    lVar3 = FUN_004adb58(*(undefined8 *)(*plVar2 + 0x38),&DAT_005035aa);
    param_1[0xc] = lVar3;
    if (lVar3 != 0) {
      FUN_004161dc(2,"nl80211: Enable Probe Request reporting nl_preq=%p",lVar3);
      iVar1 = FUN_004af068(param_1,param_1[0xc],0x40,0,0);
      if (-1 < iVar1) {
        FUN_004ac234(param_1 + 0xc,FUN_004aacbc,param_1[0xf],0);
        goto LAB_004af37c;
      }
      FUN_004ac200(param_1 + 0xc);
    }
    uVar4 = 0xffffffff;
  }
  else {
    FUN_004161dc(2,"nl80211: Probe Request reporting already on! nl_preq=%p");
LAB_004af37c:
    uVar4 = 0;
  }
  return uVar4;
}

