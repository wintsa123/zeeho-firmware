// 功能：功能未能确认；函数体调用了 FUN_0010f48c、FUN_0010f364。
// rea decompile_all
// name: FUN_0010e988
// address: 0x10e988
// body: available
// range: 0x10e988-0x10eaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e988(undefined8 param_1,undefined1 *param_2,long *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  
  puVar1 = param_2 + 8;
  FUN_0010f48c(puVar1,0);
  lVar4 = *param_3;
  iVar2 = *(int *)(lVar4 + 4);
  if ((iVar2 == 0) || (*(double *)(lVar4 + *(long *)(lVar4 + 0x10)) != 0.0)) {
    *param_2 = 1;
    FUN_0010f364(puVar1,iVar2 + 2);
    FUN_0010f3dc(puVar1);
  }
  else {
    *param_2 = 0;
    FUN_0010f364(puVar1,iVar2 + 1);
  }
  FUN_0010f5e8(puVar1,param_3);
  iVar2 = *(int *)(*(long *)(param_2 + 8) + 4);
  uVar7 = *(uint *)(*(long *)(param_2 + 8) + 8);
  cVar3 = FUN_0010f1e4(puVar1);
  uVar6 = iVar2 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar3 == '\0') {
    lVar4 = (ulong)(uVar7 < uVar6) << 3;
  }
  else {
    if (uVar6 <= uVar7) goto LAB_0010ea2c;
    lVar4 = 8;
  }
  iVar2 = *(int *)(*(long *)(param_2 + 8) + 4);
  if (uVar7 < uVar6) {
    uVar6 = iVar2 + 1;
  }
  else {
    uVar6 = *(uint *)(*(long *)(param_2 + 8) + 8) & 0x7fffffff;
  }
  FUN_0010f20c(puVar1,iVar2,uVar6,lVar4);
LAB_0010ea2c:
  puVar5 = (undefined8 *)FUN_0010dff4(*(undefined8 *)(param_2 + 8));
  lVar4 = *(long *)(param_2 + 8);
  *puVar5 = param_1;
  *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  return;
}

