// 功能：功能未能确认；可见调用方 qTriangulate。
// rea decompile_all
// name: FUN_003771b4
// address: 0x3771b4
// body: available
// range: 0x3771b4-0x377307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003771b4(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  long lVar4;
  long local_b0 [4];
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70 [14];
  
  if ((*(uint *)(param_2 + 0x18) & 0x3000) == 0) {
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x1000;
  }
  if ((*(uint *)(param_2 + 0x18) >> 1 & 1) != 0) {
    FUN_0036ecbc(local_70,param_2);
    FUN_003762cc(local_70);
    local_b0[1] = 0;
    local_b0[2] = 0;
    local_b0[3] = 0;
    local_90 = (void *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    local_b0[0] = param_2;
    FUN_00376fcc(local_b0);
    FUN_0036ecac(&uStack_88);
    if (local_90 != (void *)0x0) {
      free(local_90);
    }
    FUN_0036ed8c(local_b0 + 1);
    FUN_0036ee5c(local_70);
  }
  local_70[0] = param_2;
  FUN_00370a24(local_70);
  *param_1 = &QArrayData::shared_null;
  param_1[1] = &QArrayData::shared_null;
  FUN_0036eb90(param_1 + 1,param_2 + 0x10);
  FUN_0035a39c(param_1,*(int *)(param_2 + 4) << 1);
  for (lVar4 = 0; (int)lVar4 < *(int *)(param_2 + 4); lVar4 = lVar4 + 1) {
    iVar2 = (int)lVar4 * 2;
    iVar1 = *(int *)(*(long *)(param_2 + 8) + lVar4 * 8);
    pdVar3 = (double *)FUN_0036f000(param_1,iVar2);
    *pdVar3 = (double)iVar1 * 0.03125;
    iVar1 = *(int *)(*(long *)(param_2 + 8) + lVar4 * 8 + 4);
    pdVar3 = (double *)FUN_0036f000(param_1,iVar2 + 1);
    *pdVar3 = (double)iVar1 * 0.03125;
  }
  return param_1;
}

