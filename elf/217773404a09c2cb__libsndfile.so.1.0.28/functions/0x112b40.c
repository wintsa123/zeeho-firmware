// 功能：功能未能确认；检查条件 param_2 == 0x10。
// rea decompile_all
// name: FUN_00112b40
// address: 0x112b40
// body: available
// range: 0x112b40-0x112c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00112b40(long param_1,int param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  
  lVar3 = *(long *)(param_1 + 0x3080);
  if (lVar3 == 0) {
    uVar2 = 0x1e;
LAB_00112b64:
    *(undefined4 *)(param_1 + 0x2f88) = uVar2;
    lVar3 = -1;
  }
  else {
    if ((param_2 == 0x10) && (0 < *(int *)(lVar3 + 0x18))) {
      FUN_0011236c(param_1,lVar3);
    }
    iVar1 = (int)(param_3 / 10);
    iVar4 = (int)param_3 + iVar1 * -10;
    if (param_2 == 0x10) {
      if ((*(int *)(param_1 + 0x3060) == 0x20) && (*(int *)(lVar3 + 0x18) != 0)) {
        FUN_0011236c(param_1,lVar3);
      }
      FUN_0012eaf4(param_1,*(long *)(param_1 + 0x3030) + (long)(*(int *)(lVar3 + 8) * iVar1),0);
      *(int *)(lVar3 + 0xc) = iVar1;
      FUN_00112a18(param_1,lVar3);
      *(int *)(lVar3 + 0x14) = iVar4;
    }
    else {
      if ((param_2 != 0x20) || (*(long *)(lVar3 + 0x20) < param_3)) {
        uVar2 = 0x28;
        goto LAB_00112b64;
      }
      if ((*(int *)(param_1 + 0x3060) == 0x20) && (*(int *)(lVar3 + 0x18) != 0)) {
        FUN_0011236c(param_1,lVar3);
      }
      FUN_0012eaf4(param_1,*(long *)(param_1 + 0x3030) + (long)(*(int *)(lVar3 + 8) * iVar1),0);
      *(int *)(lVar3 + 0x10) = iVar1;
      FUN_00112a18(param_1,lVar3);
      *(int *)(lVar3 + 0x18) = iVar4;
    }
    lVar3 = (long)(iVar4 + iVar1 * 10);
  }
  return lVar3;
}

