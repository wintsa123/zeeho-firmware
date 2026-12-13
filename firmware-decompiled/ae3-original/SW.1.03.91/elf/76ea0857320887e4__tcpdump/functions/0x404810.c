// 功能：功能未能确认；函数体调用了 FUN_0040474c。
// rea decompile_all
// name: FUN_00404810
// address: 0x404810
// body: available
// range: 0x404810-0x4048fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40482c to 0x40474c FUN_0040474c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404810(long param_1,uint *param_2,uint *param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if (uVar2 == 0 && uVar3 == 0) {
    FUN_0040474c(param_1,param_3);
    return;
  }
  uVar5 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
  iVar6 = (uVar5 >> 0x10 | uVar5 << 0x10) - uVar2;
  uVar2 = (param_3[1] & 0xff00ff00) >> 8 | (param_3[1] & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (iVar6 < 1) {
    if (iVar6 == 0) {
      if (uVar3 < uVar2) {
        uVar5 = uVar2 - uVar3;
        goto LAB_00404858;
      }
    }
    else {
      if (uVar3 < uVar2) {
        iVar6 = iVar6 + 1;
      }
      iVar6 = -iVar6;
    }
    uVar5 = uVar3 - uVar2;
    bVar4 = true;
  }
  else {
    uVar5 = uVar2 - uVar3;
    if (uVar2 < uVar3) {
      iVar6 = iVar6 + -1;
    }
LAB_00404858:
    bVar4 = false;
  }
  pcVar1 = "-";
  if (!bVar4) {
    pcVar1 = "+";
  }
                    /* WARNING: Could not recover jumptable at 0x004048e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))
            (param_1,&UNK_0049620a,pcVar1,iVar6,
             (int)((double)uVar5 * 2.3283064365386963e-10 * 1000000000.0));
  return;
}

