// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_0035f1ec
// address: 0x35f1ec
// body: available
// range: 0x35f1ec-0x35f3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035f1ec(long param_1)

{
  long lVar1;
  short sVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar11 = 0;
    FUN_0035ef34(*(long *)(param_1 + 8),*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 4) * 0x14,
                 &LAB_0035c200);
    for (iVar10 = *(int *)(*(long *)(param_1 + 8) + 8); iVar10 <= *(int *)(param_1 + 0x1c);
        iVar10 = iVar10 + 1) {
      lVar9 = (long)iVar11 * 0x14;
      while( true ) {
        iVar8 = *(int *)(param_1 + 0x54);
        if (*(int *)(param_1 + 4) <= iVar11) break;
        lVar1 = *(long *)(param_1 + 8) + lVar9;
        lVar9 = lVar9 + 0x14;
        if (*(int *)(lVar1 + 8) != iVar10) break;
        FUN_0035e910(param_1 + 0x50,iVar8 + 1);
        iVar11 = iVar11 + 1;
        iVar8 = *(int *)(param_1 + 0x54);
        *(long *)(*(long *)(param_1 + 0x58) + (long)iVar8 * 8) = lVar1;
        *(int *)(param_1 + 0x54) = iVar8 + 1;
      }
      lVar9 = 8;
      for (iVar5 = 1; iVar5 < iVar8; iVar5 = iVar5 + 1) {
        puVar6 = *(undefined8 **)(param_1 + 0x58);
        piVar7 = *(int **)((long)puVar6 + lVar9);
        for (puVar3 = (undefined8 *)((long)puVar6 + lVar9);
            (puVar3 != puVar6 && (*piVar7 < *(int *)puVar3[-1])); puVar3 = puVar3 + -1) {
          *puVar3 = (int *)puVar3[-1];
        }
        lVar9 = lVar9 + 8;
        *puVar3 = piVar7;
      }
      uVar12 = 0;
      iVar4 = 0;
      for (iVar5 = 0; iVar5 < iVar8; iVar5 = iVar5 + 1) {
        lVar9 = (long)iVar5 * 8;
        piVar7 = *(int **)(*(long *)(param_1 + 0x58) + lVar9);
        sVar2 = *(short *)((long)piVar7 + 2);
        if ((uVar12 & *(uint *)(param_1 + 0x28)) != 0) {
          FUN_0035e5e4(*(undefined8 *)(param_1 + 0x48),iVar4,sVar2 - iVar4,iVar10,0xffffffff);
        }
        uVar12 = uVar12 + piVar7[4];
        if (piVar7[3] == iVar10) {
          iVar8 = iVar8 + -1;
          while (lVar9 = lVar9 + 8, lVar9 != ((ulong)(uint)(iVar8 - iVar5) + (long)iVar5 + 1) * 8) {
            *(undefined8 *)(*(long *)(param_1 + 0x58) + lVar9 + -8) =
                 *(undefined8 *)(*(long *)(param_1 + 0x58) + lVar9);
          }
          iVar5 = iVar5 + -1;
          FUN_0035e910(param_1 + 0x50,iVar8);
          *(int *)(param_1 + 0x54) = iVar8;
        }
        else {
          *piVar7 = *piVar7 + piVar7[1];
        }
        iVar4 = (int)sVar2;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}

