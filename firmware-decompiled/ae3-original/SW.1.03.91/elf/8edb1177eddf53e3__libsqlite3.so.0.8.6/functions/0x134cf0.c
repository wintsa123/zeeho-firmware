// 功能：功能未能确认；可见对 sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_00134cf0
// address: 0x134cf0
// body: available
// range: 0x134cf0-0x1350ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00134cf0(long *param_1,long *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined *puVar13;
  undefined *extraout_x9;
  byte *pbVar14;
  byte *extraout_x9_00;
  byte *extraout_x9_01;
  undefined8 uVar15;
  undefined8 extraout_x10;
  undefined8 uVar16;
  undefined8 extraout_x11;
  undefined8 uVar17;
  undefined8 extraout_x12;
  byte *pbVar18;
  char *pcVar19;
  byte *pbVar20;
  uint uVar21;
  
  puVar13 = &DAT_001aa2e0;
  uVar15 = 0xd800;
  uVar16 = 0xfffe;
  lVar3 = *param_1;
  uVar17 = 0xfffd;
  pbVar1 = (byte *)(param_1[1] + (long)(int)param_1[2]);
  pbVar18 = (byte *)(param_1[1] + (long)*(int *)((long)param_1 + 0x14));
  while( true ) {
    if (pbVar1 <= pbVar18) {
      return 0x65;
    }
    bVar4 = *pbVar18;
    uVar21 = (uint)bVar4;
    pbVar20 = pbVar18 + 1;
    if (0xbf < bVar4) {
      uVar21 = (uint)(byte)puVar13[bVar4 - 0xc0];
      for (; (pbVar20 != pbVar1 && ((*pbVar20 & 0xc0) == 0x80)); pbVar20 = pbVar20 + 1) {
        uVar21 = (*pbVar20 & 0x3f) + uVar21 * 0x40;
      }
      if ((uVar21 < 0x80) || ((uVar21 & 0xfffff800) == (uint)uVar15)) {
        uVar21 = 0xfffd;
      }
      else if ((uVar21 & 0xfffffffe) == (uint)uVar16) {
        uVar21 = (uint)uVar17;
      }
    }
    iVar7 = FUN_00120000(uVar21);
    iVar8 = FUN_00117b40(lVar3,uVar21);
    if (iVar7 != iVar8) break;
    puVar13 = extraout_x9;
    uVar15 = extraout_x10;
    uVar16 = extraout_x11;
    uVar17 = extraout_x12;
    pbVar18 = pbVar20;
  }
  pcVar19 = (char *)param_1[4];
  do {
    if ((long)((int)param_1[5] + -4) <= (long)pcVar19 - param_1[4]) {
      lVar9 = sqlite3_realloc(param_1[4],(int)param_1[5] + 0x40);
      if (lVar9 == 0) {
        return 7;
      }
      lVar11 = param_1[4];
      param_1[4] = lVar9;
      pcVar19 = pcVar19 + (lVar9 - lVar11);
      *(int *)(param_1 + 5) = (int)param_1[5] + 0x40;
    }
    uVar10 = (ulong)uVar21;
    if ((int)uVar21 < 0x80) {
      if (uVar21 - 0x41 < 0x1a) {
        uVar10 = (ulong)(uVar21 + 0x20);
        goto LAB_00134e68;
      }
      if (uVar21 != 0) {
LAB_00134e74:
        *pcVar19 = (char)uVar10;
        pcVar19 = pcVar19 + 1;
      }
    }
    else {
      if ((int)uVar21 < 0x10000) {
        uVar12 = 0xffffffff;
        iVar7 = 0;
        iVar8 = 0xa2;
        do {
          uVar2 = iVar8 + iVar7 >> 1;
          if ((int)(uVar21 - *(ushort *)
                              (&DAT_001ad694 +
                              (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2))) <
              0) {
            iVar8 = uVar2 - 1;
          }
          else {
            iVar7 = uVar2 + 1;
            uVar12 = (ulong)uVar2;
          }
        } while (iVar7 <= iVar8);
        uVar12 = -(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
        if (((int)uVar21 <
             (int)((uint)(byte)(&DAT_001ad697)[uVar12] + (uint)*(ushort *)(&DAT_001ad694 + uVar12)))
           && (((byte)(&DAT_001ad696)[uVar12] & 1 & (uVar21 ^ *(ushort *)(&DAT_001ad694 + uVar12)))
               == 0)) {
          uVar10 = (ulong)(*(ushort *)
                            (&DAT_001ad920 + (ulong)((byte)(&DAT_001ad696)[uVar12] >> 1) * 2) +
                           uVar21 & 0xffff);
          if (*(int *)(lVar3 + 8) == 0) goto LAB_00134e68;
        }
        else if (*(int *)(lVar3 + 8) == 0) goto LAB_0013503c;
        uVar10 = FUN_00117b98();
LAB_00134e68:
        if ((int)uVar10 == 0) goto LAB_00134e7c;
        if ((int)uVar10 < 0x80) goto LAB_00134e74;
      }
      else if (uVar21 - 0x10400 < 0x28) {
        uVar10 = (ulong)(uVar21 + 0x28);
      }
LAB_0013503c:
      bVar4 = (byte)(uVar10 >> 6);
      cVar6 = ((byte)uVar10 & 0x3f) + 0x80;
      if ((int)uVar10 < 0x800) {
        *pcVar19 = bVar4 - 0x40;
        pcVar19[1] = cVar6;
        pcVar19 = pcVar19 + 2;
      }
      else {
        cVar5 = (bVar4 & 0x3f) + 0x80;
        bVar4 = (byte)(uVar10 >> 0xc);
        if ((int)uVar10 < 0x10000) {
          *pcVar19 = bVar4 - 0x20;
          pcVar19[1] = cVar5;
          pcVar19[2] = cVar6;
          pcVar19 = pcVar19 + 3;
        }
        else {
          *pcVar19 = ((byte)(uVar10 >> 0x12) & 7) - 0x10;
          pcVar19[1] = (bVar4 & 0x3f) + 0x80;
          pcVar19[2] = cVar5;
          pcVar19[3] = cVar6;
          pcVar19 = pcVar19 + 4;
        }
      }
    }
LAB_00134e7c:
    if (pbVar1 <= pbVar20) {
      pbVar14 = pbVar20;
LAB_00134f20:
      iVar7 = (int)param_1[1];
      *(int *)((long)param_1 + 0x14) = (int)pbVar14 - iVar7;
      *param_2 = param_1[4];
      *param_3 = (int)pcVar19 - (int)param_1[4];
      *param_4 = (int)pbVar18 - iVar7;
      *param_5 = (int)pbVar20 - iVar7;
      lVar3 = param_1[3];
      *(int *)(param_1 + 3) = (int)lVar3 + 1;
      *param_6 = (int)lVar3;
      return 0;
    }
    uVar21 = (uint)*pbVar20;
    if (0xbf < uVar21) {
      uVar21 = (uint)(byte)(&DAT_001aa2e0)[uVar21 - 0xc0];
      pbVar14 = pbVar20;
      while ((pbVar14 = pbVar14 + 1, pbVar14 != pbVar1 && ((*pbVar14 & 0xc0) == 0x80))) {
        uVar21 = (*pbVar14 & 0x3f) + uVar21 * 0x40;
      }
      if ((uVar21 < 0x80) || ((uVar21 & 0xfffff800) == 0xd800)) {
        uVar21 = 0xfffd;
      }
      else if ((uVar21 & 0xfffffffe) == 0xfffe) {
        uVar21 = 0xfffd;
      }
    }
    iVar7 = FUN_00120000(uVar21);
    iVar8 = FUN_00117b40(lVar3,uVar21);
    pbVar14 = extraout_x9_00;
    if (iVar7 == iVar8) {
      pbVar14 = extraout_x9_00;
      if (0x31 < uVar21 - 0x300) goto LAB_00134f20;
      iVar7 = FUN_001200b0(uVar21);
      pbVar14 = extraout_x9_01;
      if (iVar7 == 0) goto LAB_00134f20;
    }
    pbVar20 = pbVar14;
  } while( true );
}

