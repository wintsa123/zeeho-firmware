// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_0010a6a8
// address: 0x10a6a8
// body: available
// range: 0x10a6a8-0x10a7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a6a8(long param_1,undefined2 *param_2,int param_3,uint param_4,int param_5,
                 short param_6,long param_7,int *param_8)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  
  iVar3 = 0;
  if (param_5 != 0) {
    iVar3 = param_3 / param_5;
  }
  iVar4 = (int)param_6;
  uVar10 = -(ulong)(param_4 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_4 << 1;
  lVar11 = 0;
  bVar5 = false;
  do {
    iVar9 = *(int *)(param_7 + lVar11 * 4);
    lVar12 = *(long *)(param_1 + lVar11 * 8);
    if (param_5 < 2) {
      lVar6 = 0;
      puVar7 = param_2;
      if (0 < param_3) {
        do {
          lVar1 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          uVar2 = iVar9 + *(int *)(lVar12 + lVar1);
          iVar9 = (int)(uVar2 + 0x800) >> 0xc;
          if (iVar9 < -0x8000) {
            iVar9 = -0x8000;
          }
          if (0x7fff < iVar9) {
            iVar9 = 0x7fff;
          }
          *puVar7 = (short)iVar9;
          iVar9 = ((int)((uVar2 & 0xffff) * iVar4) >> 0xf) + ((int)uVar2 >> 0x10) * iVar4 * 2;
          puVar7 = (undefined2 *)((long)puVar7 + uVar10);
        } while ((int)lVar6 < param_3);
      }
      *(int *)(param_7 + lVar11 * 4) = iVar9;
      if (bVar5) goto LAB_0010a71c;
    }
    else {
      if (0 < param_3) {
        lVar6 = 0;
        do {
          uVar2 = iVar9 + *(int *)(lVar12 + lVar6 * 4);
          param_8[lVar6] = uVar2;
          lVar6 = lVar6 + 1;
          iVar9 = ((int)((uVar2 & 0xffff) * iVar4) >> 0xf) + ((int)uVar2 >> 0x10) * iVar4 * 2;
        } while ((int)lVar6 < param_3);
      }
      *(int *)(param_7 + lVar11 * 4) = iVar9;
LAB_0010a71c:
      if (0 < iVar3) {
        iVar9 = 0;
        puVar7 = param_2;
        piVar13 = param_8;
        do {
          iVar8 = *piVar13;
          iVar9 = iVar9 + 1;
          piVar13 = piVar13 + param_5;
          iVar8 = iVar8 + 0x800 >> 0xc;
          if (iVar8 < -0x8000) {
            iVar8 = -0x8000;
          }
          if (0x7fff < iVar8) {
            iVar8 = 0x7fff;
          }
          *puVar7 = (short)iVar8;
          puVar7 = (undefined2 *)((long)puVar7 + uVar10);
        } while (iVar3 != iVar9);
      }
      bVar5 = true;
    }
    lVar11 = lVar11 + 1;
    param_2 = param_2 + 1;
    if ((int)param_4 <= (int)lVar11) {
      return;
    }
  } while( true );
}

