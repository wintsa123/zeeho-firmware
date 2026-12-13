// 功能：功能未能确认；函数体调用了 FUN_00317bcc。
// rea decompile_all
// name: FUN_00318090
// address: 0x318090
// body: available
// range: 0x318090-0x31831b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00318090(long param_1,int *param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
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
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  int local_188;
  int iStack_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  undefined4 local_170;
  int local_16c;
  
  local_180 = *param_3 << 2;
  local_17c = param_3[1] << 2;
  iStack_184 = param_4[1] << 2;
  lVar16 = *(long *)(param_1 + 0x28);
  local_178 = *param_2 << 2;
  local_174 = param_2[1] << 2;
  local_170 = (int)*(undefined8 *)(param_1 + 0x68);
  local_188 = *param_4 << 2;
  local_16c = (int)*(undefined8 *)(param_1 + 0x70);
  iVar4 = (param_3[1] << 2) >> 8;
  iVar2 = (param_2[1] << 2) >> 8;
  iVar3 = local_16c >> 8;
  if (((((lVar16 <= iStack_184 >> 8) && (lVar16 <= iVar4)) && (lVar16 <= iVar2)) &&
      (lVar16 <= iVar3)) ||
     (((lVar16 = *(long *)(param_1 + 0x20), iStack_184 >> 8 < lVar16 && (iVar4 < lVar16)) &&
      ((iVar2 < lVar16 && (iVar3 < lVar16)))))) {
    *(long *)(param_1 + 0x68) = (long)(*param_4 << 2);
    *(long *)(param_1 + 0x70) = (long)iStack_184;
    return;
  }
  piVar20 = &local_188;
  do {
    while( true ) {
      iVar2 = *piVar20;
      iVar5 = piVar20[1];
      iVar3 = piVar20[6];
      iVar6 = piVar20[7];
      iVar8 = piVar20[2];
      iVar10 = iVar3 - iVar2;
      iVar11 = iVar6 - iVar5;
      iVar4 = piVar20[4];
      iVar7 = piVar20[5];
      lVar17 = (long)iVar10;
      lVar18 = (long)iVar11;
      lVar16 = -lVar17;
      if (-1 < lVar17) {
        lVar16 = lVar17;
      }
      lVar19 = -lVar18;
      if (-1 < lVar18) {
        lVar19 = lVar18;
      }
      lVar1 = lVar19 + (lVar16 * 3 >> 3);
      if (lVar19 < lVar16) {
        lVar1 = lVar16 + (lVar19 * 3 >> 3);
      }
      iVar9 = piVar20[3];
      if (lVar1 < 0x8000) break;
LAB_0031827c:
      piVar20[0xc] = iVar3;
      piVar20[0xd] = iVar6;
      lVar16 = ((long)iVar8 + (long)iVar2) / 2;
      lVar17 = ((long)iVar8 + (long)iVar4) / 2;
      lVar18 = ((long)iVar4 + (long)iVar3) / 2;
      piVar20[2] = (int)lVar16;
      lVar19 = ((long)iVar7 + (long)iVar6) / 2;
      lVar16 = (lVar16 + lVar17) / 2;
      piVar20[10] = (int)lVar18;
      piVar20[0xb] = (int)lVar19;
      lVar17 = (lVar18 + lVar17) / 2;
      piVar20[4] = (int)lVar16;
      piVar20[8] = (int)lVar17;
      piVar20[6] = (int)((lVar16 + lVar17) / 2);
      lVar16 = ((long)iVar9 + (long)iVar5) / 2;
      lVar17 = ((long)iVar9 + (long)iVar7) / 2;
      piVar20[3] = (int)lVar16;
      lVar18 = (lVar19 + lVar17) / 2;
      lVar16 = (lVar16 + lVar17) / 2;
      piVar20[9] = (int)lVar18;
      piVar20[5] = (int)lVar16;
      piVar20[7] = (int)((lVar16 + lVar18) / 2);
      piVar20 = piVar20 + 6;
    }
    iVar12 = iVar8 - iVar2;
    iVar13 = iVar9 - iVar5;
    lVar19 = (long)iVar11 * (long)iVar12 - (long)iVar10 * (long)iVar13;
    lVar16 = -lVar19;
    if (-1 < lVar19) {
      lVar16 = lVar19;
    }
    if (lVar1 * 0x2a < lVar16) goto LAB_0031827c;
    iVar14 = iVar4 - iVar2;
    iVar15 = iVar7 - iVar5;
    lVar19 = (long)iVar11 * (long)iVar14 - (long)iVar10 * (long)iVar15;
    lVar16 = -lVar19;
    if (-1 < lVar19) {
      lVar16 = lVar19;
    }
    if (((lVar1 * 0x2a < lVar16) ||
        (0 < (iVar13 - lVar18) * (long)iVar13 + (iVar12 - lVar17) * (long)iVar12)) ||
       (0 < (iVar15 - lVar18) * (long)iVar15 + (iVar14 - lVar17) * (long)iVar14)) goto LAB_0031827c;
    FUN_00317bcc(param_1);
    if (piVar20 == &local_188) {
      return;
    }
    piVar20 = piVar20 + -6;
  } while( true );
}

