// 功能：功能未能确认；函数体调用了 FUN_00114b68、FUN_0013a098。
// rea decompile_all
// name: FUN_0013a934
// address: 0x13a934
// body: available
// range: 0x13a934-0x13adcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a9d4 to 0x12d528 FUN_0012d528 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013a934(long *param_1)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  ushort uVar5;
  long lVar6;
  short sVar7;
  undefined4 uVar8;
  char *pcVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 uVar15;
  long extraout_x9;
  long extraout_x9_00;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  undefined8 uVar16;
  long *extraout_x11;
  long *extraout_x11_00;
  long *extraout_x11_01;
  long *plVar17;
  int extraout_w12;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 uVar18;
  long lVar19;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  undefined8 uVar20;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  undefined8 extraout_x15;
  undefined8 extraout_x15_00;
  undefined8 uVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  undefined4 *puVar25;
  
  plVar2 = (long *)*param_1;
  lVar3 = param_1[1];
  iVar11 = *(byte *)((long)param_1 + 0x42) - 1;
  lVar24 = *plVar2;
  lVar22 = plVar2[2];
  plVar17 = param_1 + (long)iVar11 * 0xb + 0x73;
  for (; iVar11 != -1; iVar11 = iVar11 + -1) {
    lVar19 = plVar17[9];
    if (*(char *)((long)plVar17 + 0x2d) == -0x55) {
      FUN_00114b68(lVar22,(int)plVar17[3]);
    }
    else {
      if ((((*(char *)((long)param_1 + 0x47) == '\x02') &&
           (*(byte *)((long)param_1 + 0x42) - 1 == iVar11)) &&
          ((*(uint *)(lVar19 + 0x28) >> 9 & 1) != 0)) &&
         (*(char *)(*(long *)(lVar19 + 0x20) + 99) < '\0')) {
        uVar5 = *(ushort *)(lVar19 + 0x1e);
        uVar14 = (ulong)uVar5;
        if (uVar5 != 0) {
          if (*(short *)(*(long *)(*(long *)(lVar19 + 0x20) + 0x10) + uVar14 * 2) < 0x24)
          goto LAB_0013abe4;
          uVar12 = 0;
          iVar13 = (int)plVar2[7] + 1;
          do {
            FUN_0013a098(lVar22,0x5a,(int)plVar17[1],uVar12,iVar13 + uVar12);
            uVar12 = uVar12 + 1;
            uVar23 = (uint)uVar5;
          } while (uVar23 != uVar12 && (int)uVar12 <= (int)(uint)uVar5);
          lVar10 = plVar17[1];
          *(uint *)(plVar2 + 7) = (int)plVar2[7] + uVar23 + 1;
          uVar8 = 0x19;
          if (*(char *)((long)plVar17 + 0x2d) == '\x04') {
            uVar8 = 0x16;
          }
          uVar14 = FUN_0013a1cc(lVar22,uVar8,(int)lVar10,0,iVar13,uVar23);
          uVar14 = uVar14 & 0xffffffff;
          FUN_0013a0f4(lVar22,0xb,1,*(undefined4 *)((long)plVar17 + 0x34));
        }
      }
      else {
LAB_0013abe4:
        uVar14 = 0;
      }
      FUN_00114b68(lVar22,(int)plVar17[3]);
      FUN_0013a098(lVar22,*(undefined1 *)((long)plVar17 + 0x2d),(int)plVar17[6],
                   *(undefined4 *)((long)plVar17 + 0x34),*(undefined1 *)((long)plVar17 + 0x2e));
      FUN_00114b84(lVar22,*(undefined1 *)((long)plVar17 + 0x2f));
      if ((int)uVar14 != 0) {
        FUN_00124204(lVar22,uVar14);
      }
    }
    if (((*(uint *)(lVar19 + 0x28) >> 0xb & 1) != 0) && (0 < (int)plVar17[7])) {
      FUN_00114b68(lVar22,(int)plVar17[2]);
      iVar13 = (int)plVar17[7];
      puVar25 = (undefined4 *)(plVar17[8] + (long)iVar13 * 0x14 + -0x14);
      for (; 0 < iVar13; iVar13 = iVar13 + -1) {
        FUN_00124204(lVar22,puVar25[1] + 1);
        if (*(char *)(puVar25 + 4) != -0x55) {
          if (puVar25[3] != 0) {
            FUN_0013a1cc(lVar22,0x1a,(int)plVar17[1],*(int *)(lVar22 + 0xb8) + 2,puVar25[2]);
          }
          FUN_0013a0f4(lVar22,*(undefined1 *)(puVar25 + 4),*puVar25,puVar25[1]);
        }
        piVar1 = puVar25 + 1;
        puVar25 = puVar25 + -5;
        FUN_00124204(lVar22,*piVar1 + -1);
      }
    }
    FUN_00114b68(lVar22,*(undefined4 *)((long)plVar17 + 0xc));
    if (*(int *)((long)plVar17 + 0x14) != 0) {
      FUN_0013a828(lVar22);
      FUN_00124204(lVar22,*(undefined4 *)((long)plVar17 + 0x14));
      FUN_00124204(lVar22,*(int *)((long)plVar17 + 0x14) + -2);
    }
    if ((int)plVar17[5] != 0) {
      FUN_0013a0f4(lVar22,0x31,*(uint *)((long)plVar17 + 0x24) >> 1);
    }
    if ((int)*plVar17 != 0) {
      uVar12 = *(uint *)(lVar19 + 0x28);
      uVar8 = FUN_0013a76c(lVar22,0x2f);
      if ((uVar12 >> 6 & 1) == 0) {
        FUN_0013a76c(lVar22,0x82,*(undefined4 *)((long)plVar17 + 4));
      }
      if (((uVar12 >> 9 & 1) != 0) || (((uVar12 >> 0xd & 1) != 0 && (plVar17[7] != 0)))) {
        FUN_0013a76c(lVar22,0x82,(int)plVar17[1]);
      }
      if (*(char *)((long)plVar17 + 0x2d) == 'B') {
        FUN_0013a0f4(lVar22,0xc,(int)plVar17[6],*(undefined4 *)((long)plVar17 + 0x1c));
      }
      else {
        FUN_0013a828(lVar22,*(undefined4 *)((long)plVar17 + 0x1c));
      }
      FUN_00124204(lVar22,uVar8);
    }
    plVar17 = plVar17 + -0xb;
  }
  FUN_00114b68(lVar22,(int)param_1[7]);
  plVar17 = param_1 + 0x73;
  iVar11 = 0;
  lVar19 = 0x70;
  uVar20 = 0x240;
  do {
    if ((int)(uint)*(byte *)((long)param_1 + 0x42) <= iVar11) {
      *(undefined4 *)((long)plVar2 + 0xb4) = *(undefined4 *)((long)param_1 + 0x3c);
      FUN_0012d528(lVar24,param_1);
      return;
    }
    lVar10 = lVar3 + (ulong)*(byte *)((long)plVar17 + 0x2c) * lVar19;
    if ((*(byte *)(lVar10 + 0x45) >> 4 & 1) == 0) {
      uVar12 = *(uint *)(plVar17[9] + 0x28);
      if ((uVar12 & (uint)uVar20) == 0) {
        if ((uVar12 >> 0xd & 1) == 0) goto LAB_0013acd4;
        lVar10 = plVar17[7];
      }
      else {
        lVar10 = *(long *)(plVar17[9] + 0x20);
      }
      if ((lVar10 != 0) &&
         (((*(char *)((long)param_1 + 0x45) == '\0' ||
           ((*(uint *)(*(long *)(lVar10 + 0x18) + 0x40) >> 5 & 1) != 0)) &&
          (*(char *)(lVar24 + 0x61) == '\0')))) {
        uVar14 = (ulong)*(uint *)(plVar17 + 4);
        pcVar9 = (char *)FUN_00114ba8(lVar22,uVar14);
        uVar15 = extraout_x8;
        lVar10 = extraout_x9;
        uVar16 = extraout_x10;
        plVar17 = extraout_x11_00;
        uVar18 = extraout_x12;
        lVar19 = extraout_x13_00;
        uVar20 = extraout_x14_00;
        uVar21 = extraout_x15;
        while( true ) {
          iVar11 = (int)uVar18;
          iVar13 = (int)uVar14;
          if ((int)uVar16 <= iVar13) break;
          if (*(int *)(pcVar9 + 4) == *(int *)((long)plVar17 + 4)) {
            cVar4 = *pcVar9;
            if (cVar4 == 'Z') {
              iVar11 = *(int *)(pcVar9 + 8);
              if ((*(uint *)(lVar10 + 0x40) >> 5 & 1) != 0) {
                lVar19 = FUN_0011ea28(*(undefined8 *)(lVar10 + 0x10));
                iVar11 = (int)*(short *)(*(long *)(lVar19 + 8) + (long)iVar11 * 2);
                uVar15 = extraout_x8_00;
              }
              sVar7 = FUN_0011590c(uVar15,iVar11);
              uVar15 = extraout_x8_01;
              lVar10 = extraout_x9_00;
              uVar16 = extraout_x10_00;
              plVar17 = extraout_x11_01;
              uVar18 = extraout_x12_00;
              lVar19 = extraout_x13_01;
              uVar20 = extraout_x14_01;
              uVar21 = extraout_x15_00;
              if (-1 < sVar7) {
                *(int *)(pcVar9 + 8) = (int)sVar7;
LAB_0013ad8c:
                *(int *)(pcVar9 + 4) = (int)plVar17[1];
              }
            }
            else if (cVar4 == -0x7f) {
              lVar6 = plVar17[1];
              *pcVar9 = (char)uVar21;
              *(int *)(pcVar9 + 4) = (int)lVar6;
            }
            else if (cVar4 == '\x15') goto LAB_0013ad8c;
          }
          uVar14 = (ulong)(iVar13 + 1);
          pcVar9 = pcVar9 + 0x18;
        }
      }
    }
    else {
      FUN_00116390(plVar2,(int)plVar17[4],*(undefined4 *)((long)plVar17 + 4),
                   *(undefined4 *)(lVar10 + 0x40),0);
      plVar17 = extraout_x11;
      lVar19 = extraout_x13;
      uVar20 = extraout_x14;
      iVar11 = extraout_w12;
    }
LAB_0013acd4:
    iVar11 = iVar11 + 1;
    plVar17 = plVar17 + 0xb;
  } while( true );
}

