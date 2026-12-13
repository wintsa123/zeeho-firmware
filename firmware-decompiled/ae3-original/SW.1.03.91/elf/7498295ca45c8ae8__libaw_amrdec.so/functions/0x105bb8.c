// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00105bb8
// address: 0x105bb8
// body: available
// range: 0x105bb8-0x105d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00105bb8(int *param_1,int *param_2,void *param_3,uint param_4,undefined8 *param_5,int param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  void *pvVar17;
  int *piVar18;
  undefined8 uVar19;
  ulong uVar20;
  int local_c8 [50];
  
  uVar20 = -(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2;
  piVar18 = local_c8 + 10;
  piVar1 = (int *)((long)piVar18 + uVar20);
  iVar15 = *param_1;
  if (piVar18 < piVar1) {
    uVar19 = 0;
    iVar4 = param_1[1];
    iVar9 = param_1[2];
    iVar5 = param_1[3];
    iVar10 = param_1[4];
    iVar6 = param_1[5];
    iVar11 = param_1[6];
    iVar7 = param_1[7];
    iVar12 = param_1[8];
    iVar8 = param_1[9];
    iVar13 = param_1[10];
LAB_00105c50:
    do {
      iVar16 = (((((((((iVar15 * *param_2 - iVar4 * piVar18[-1]) - iVar9 * piVar18[-2]) -
                     iVar5 * piVar18[-3]) - iVar10 * piVar18[-4]) - iVar6 * piVar18[-5]) -
                  iVar11 * piVar18[-6]) - iVar7 * piVar18[-7]) - iVar12 * piVar18[-8]) -
               iVar8 * piVar18[-9]) - iVar13 * piVar18[-10];
      iVar3 = -iVar16;
      if (-1 < iVar16) {
        iVar3 = iVar16;
      }
      if (iVar3 < 0x7ffffff) {
        *piVar18 = (int)((long)iVar16 + 0x800 >> 0xc);
      }
      else {
        uVar19 = 1;
        if (0 < iVar16) {
          *piVar18 = 0x7fff;
          piVar18 = piVar18 + 1;
          param_2 = param_2 + 1;
          if (piVar1 <= piVar18) break;
          goto LAB_00105c50;
        }
        uVar19 = 1;
        *piVar18 = -0x8000;
      }
      piVar18 = piVar18 + 1;
      param_2 = param_2 + 1;
    } while (piVar18 < piVar1);
  }
  else {
    uVar19 = 0;
  }
  pvVar17 = memcpy(param_3,local_c8 + 10,(long)(int)(param_4 << 2));
  if (param_6 != 0) {
    puVar2 = (undefined8 *)((long)pvVar17 + (uVar20 - 0x28));
    uVar14 = puVar2[1];
    *param_5 = *puVar2;
    param_5[1] = uVar14;
    uVar14 = puVar2[3];
    param_5[2] = puVar2[2];
    param_5[3] = uVar14;
    param_5[4] = puVar2[4];
  }
  return uVar19;
}

