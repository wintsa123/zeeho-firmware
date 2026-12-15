// 功能：功能未能确认；检查 param_3 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: gcry_mpi_mul_2exp
// address: 0x10c3f0
// body: available
// range: 0x10c3f0-0x10c3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gcry_mpi_mul_2exp(int *param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    iVar7 = (int)(param_3 >> 6);
    iVar8 = iVar2 + iVar7;
    iVar1 = iVar8 + 1;
    iVar3 = *(int *)(param_2 + 8);
    if (*param_1 < iVar1) {
      FUN_00167e24(param_1,iVar1);
    }
    lVar9 = *(long *)(param_1 + 4);
    if ((param_3 & 0x3f) == 0) {
      uVar6 = (ulong)(iVar2 - 1U);
      uVar5 = -(ulong)(iVar2 - 1U >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
      for (; -1 < (int)uVar6; uVar6 = (ulong)((int)uVar6 - 1)) {
        *(undefined8 *)(lVar9 + (long)iVar7 * 8 + uVar5) =
             *(undefined8 *)(*(long *)(param_2 + 0x10) + uVar5);
        uVar5 = uVar5 - 8;
      }
    }
    else {
      lVar4 = FUN_0016b080(lVar9 + (long)iVar7 * 8,*(undefined8 *)(param_2 + 0x10),iVar2,
                           param_3 & 0x3f);
      if (lVar4 != 0) {
        *(long *)(lVar9 + (long)iVar8 * 8) = lVar4;
        iVar8 = iVar1;
      }
    }
    for (lVar4 = 0; (int)lVar4 < iVar7; lVar4 = lVar4 + 1) {
      *(undefined8 *)(lVar9 + lVar4 * 8) = 0;
    }
    param_1[1] = iVar8;
    param_1[2] = iVar3;
  }
  return;
}

