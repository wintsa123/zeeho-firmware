// 功能：功能未能确认；可见对 sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_00135100
// address: 0x135100
// body: available
// range: 0x135100-0x135333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00135100(long param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int extraout_w9;
  uint uVar9;
  int extraout_w9_00;
  ulong extraout_x9;
  int iVar10;
  ulong uVar11;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  ulong extraout_x10_02;
  byte *pbVar12;
  byte *extraout_x11;
  byte *extraout_x11_00;
  byte *extraout_x11_01;
  byte *extraout_x11_02;
  undefined *puVar13;
  undefined *extraout_x12;
  undefined *extraout_x12_00;
  int *extraout_x12_01;
  int *extraout_x12_02;
  undefined8 uVar14;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined *extraout_x13_01;
  undefined *extraout_x13_02;
  undefined8 uVar15;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  undefined8 extraout_x14_02;
  undefined8 uVar16;
  undefined8 extraout_x15;
  undefined8 extraout_x15_00;
  undefined8 extraout_x15_01;
  undefined8 extraout_x15_02;
  undefined8 extraout_x18;
  undefined8 extraout_x18_00;
  
  puVar13 = &DAT_001aa2e0;
  pbVar1 = param_3 + param_4;
  uVar11 = 0;
  uVar14 = 0xd800;
  uVar15 = 0xfffe;
  uVar16 = 0xfffd;
  pbVar12 = param_3;
LAB_0013513c:
  do {
    if (pbVar1 <= pbVar12) goto code_r0x00135144;
    bVar2 = *pbVar12;
    uVar9 = (uint)bVar2;
    if (0xbf < bVar2) {
      uVar9 = (uint)(byte)puVar13[bVar2 - 0xc0];
      while ((pbVar12 = pbVar12 + 1, pbVar12 != pbVar1 && ((*pbVar12 & 0xc0) == 0x80))) {
        uVar9 = (*pbVar12 & 0x3f) + uVar9 * 0x40;
      }
      if ((uVar9 < 0x80) || ((uVar9 & 0xfffff800) == (uint)uVar14)) {
        uVar9 = 0xfffd;
      }
      else if ((uVar9 & 0xfffffffe) == (uint)uVar15) {
        uVar9 = (uint)uVar16;
      }
    }
    iVar5 = FUN_00120000(uVar9);
    iVar6 = (int)extraout_x10;
    uVar11 = extraout_x10;
    pbVar12 = extraout_x11;
    puVar13 = extraout_x12;
    uVar14 = extraout_x13;
    uVar15 = extraout_x14;
    uVar16 = extraout_x15;
    if (iVar5 != param_2) {
      if (extraout_w9 - 0x300U < 0x32) {
        iVar5 = FUN_001200b0(extraout_w9);
        iVar6 = (int)extraout_x10_00;
        uVar11 = extraout_x10_00;
        pbVar12 = extraout_x11_00;
        puVar13 = extraout_x12_00;
        uVar14 = extraout_x13_00;
        uVar15 = extraout_x14_00;
        uVar16 = extraout_x15_00;
        if (iVar5 != 0) goto LAB_0013513c;
      }
      uVar11 = (ulong)(iVar6 + 1);
    }
  } while( true );
code_r0x00135184:
  *(int *)(param_1 + 0xc) = (int)uVar11;
  uVar11 = 0;
  *(int **)(param_1 + 0x10) = piVar7;
  goto LAB_00135190;
code_r0x00135144:
  if ((int)uVar11 != 0) {
    piVar7 = (int *)sqlite3_realloc(*(undefined8 *)(param_1 + 0x10),
                                    ((int)uVar11 + *(int *)(param_1 + 0xc)) * 4);
    if (piVar7 != (int *)0x0) {
      uVar11 = (ulong)*(uint *)(param_1 + 0xc);
      puVar13 = &DAT_001aa2e0;
      uVar14 = 0xd800;
      uVar15 = 0xfffe;
      uVar16 = 0xfffd;
LAB_0013517c:
      do {
        if (pbVar1 <= param_3) goto code_r0x00135184;
        bVar2 = *param_3;
        uVar9 = (uint)bVar2;
        if (0xbf < bVar2) {
          uVar9 = (uint)(byte)puVar13[bVar2 - 0xc0];
          while ((param_3 = param_3 + 1, param_3 != pbVar1 && ((*param_3 & 0xc0) == 0x80))) {
            uVar9 = (*param_3 & 0x3f) + uVar9 * 0x40;
          }
          if ((uVar9 < 0x80) || ((uVar9 & 0xfffff800) == (uint)uVar14)) {
            uVar9 = 0xfffd;
          }
          else if ((uVar9 & 0xfffffffe) == (uint)uVar15) {
            uVar9 = (uint)uVar16;
          }
        }
        iVar6 = FUN_00120000(uVar9);
        iVar5 = (int)extraout_x9;
        iVar10 = (int)extraout_x10_01;
        uVar11 = extraout_x10_01;
        param_3 = extraout_x11_01;
        piVar7 = extraout_x12_01;
        puVar13 = extraout_x13_01;
        uVar14 = extraout_x14_01;
        uVar15 = extraout_x15_01;
        uVar16 = extraout_x18;
        if (iVar6 != param_2) {
          if (iVar5 - 0x300U < 0x32) {
            iVar6 = FUN_001200b0(extraout_x9 & 0xffffffff);
            iVar10 = (int)extraout_x10_02;
            uVar11 = extraout_x10_02;
            param_3 = extraout_x11_02;
            piVar7 = extraout_x12_02;
            puVar13 = extraout_x13_02;
            uVar14 = extraout_x14_02;
            uVar15 = extraout_x15_02;
            uVar16 = extraout_x18_00;
            iVar5 = extraout_w9_00;
            if (iVar6 != 0) goto LAB_0013517c;
          }
          iVar6 = 0;
          piVar8 = piVar7;
          while( true ) {
            if (iVar10 <= iVar6) goto LAB_001352fc;
            if (iVar5 <= *piVar8) break;
            iVar6 = iVar6 + 1;
            piVar8 = piVar8 + 1;
          }
          piVar4 = piVar7 + iVar10;
          iVar3 = iVar10;
          do {
            iVar3 = iVar3 + -1;
            *piVar4 = piVar4[-1];
            piVar4 = piVar4 + -1;
          } while (iVar6 < iVar3);
LAB_001352fc:
          uVar11 = (ulong)(iVar10 + 1);
          *piVar8 = iVar5;
        }
      } while( true );
    }
    uVar11 = 7;
  }
LAB_00135190:
  return uVar11 & 0xffffffff;
}

