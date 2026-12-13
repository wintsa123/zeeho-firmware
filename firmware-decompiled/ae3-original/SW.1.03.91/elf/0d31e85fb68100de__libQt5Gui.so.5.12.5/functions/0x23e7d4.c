// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0023e7d4
// address: 0x23e7d4
// body: available
// range: 0x23e7d4-0x23e9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023e7d4(long param_1,long param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (param_1 != param_2) {
    for (iVar8 = 0; iVar8 < (int)param_8; iVar8 = iVar8 + 1) {
      lVar6 = *(long *)(param_2 + 0x28) + (long)iVar8 * *(long *)(param_2 + 0x38);
      puVar5 = (undefined2 *)
               (*(long *)(param_1 + 0x28) +
               (long)param_3 * 3 + (long)param_4 * *(long *)(param_1 + 0x38));
      for (lVar7 = 0; (int)lVar7 < param_7; lVar7 = lVar7 + 1) {
        *puVar5 = *(undefined2 *)(lVar6 + lVar7 * 3);
        *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(lVar6 + lVar7 * 3 + 2);
        puVar5 = (undefined2 *)((long)puVar5 + (long)param_5 * 3);
      }
      param_4 = param_4 + param_6;
    }
    return;
  }
  uVar3 = param_8;
  if (param_4 != 0 || param_3 == 0) {
    iVar8 = param_7;
    if (param_4 != 0) {
      uVar3 = (int)param_8 / 2;
    }
  }
  else {
    iVar8 = param_7 / 2;
  }
  iVar11 = param_4;
  for (iVar10 = 0; iVar10 < (int)uVar3; iVar10 = iVar10 + 1) {
    puVar5 = (undefined2 *)
             (*(long *)(param_1 + 0x28) +
             (long)param_3 * 3 + (long)iVar11 * *(long *)(param_1 + 0x38));
    puVar4 = (undefined2 *)(*(long *)(param_2 + 0x28) + (long)iVar10 * *(long *)(param_2 + 0x38));
    for (iVar9 = 0; iVar9 < iVar8; iVar9 = iVar9 + 1) {
      uVar1 = *puVar4;
      *puVar4 = *puVar5;
      uVar2 = *(undefined1 *)(puVar4 + 1);
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar5 + 1);
      *puVar5 = uVar1;
      *(undefined1 *)(puVar5 + 1) = uVar2;
      puVar5 = (undefined2 *)((long)puVar5 + (long)param_5 * 3);
      puVar4 = (undefined2 *)((long)puVar4 + 3);
    }
    iVar11 = iVar11 + param_6;
  }
  if ((param_4 != 0 && param_3 != 0) && ((param_8 & 1) != 0)) {
    puVar4 = (undefined2 *)
             (*(long *)(param_2 + 0x28) + (long)((int)param_8 / 2) * *(long *)(param_2 + 0x38));
    puVar5 = (undefined2 *)((long)puVar4 + (long)param_3 * 3);
    for (iVar8 = 0; iVar8 < param_7 / 2; iVar8 = iVar8 + 1) {
      uVar1 = *puVar4;
      *puVar4 = *puVar5;
      uVar2 = *(undefined1 *)(puVar4 + 1);
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar5 + 1);
      *puVar5 = uVar1;
      *(undefined1 *)(puVar5 + 1) = uVar2;
      puVar5 = (undefined2 *)((long)puVar5 + (long)param_5 * 3);
      puVar4 = (undefined2 *)((long)puVar4 + 3);
    }
  }
  return;
}

