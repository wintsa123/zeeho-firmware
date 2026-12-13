// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: AudioAMRSpeech_Decode_Frame
// address: 0x106f18
// body: available
// range: 0x106f18-0x107253 inclusive
// range: 0x107258-0x107ddb inclusive
// range: 0x107de0-0x1083a3 inclusive
// range: 0x1083a8-0x1088d3 inclusive
// range: 0x1088d8-0x108f1b inclusive
// range: 0x108f20-0x10937b inclusive
// range: 0x109380-0x1096d3 inclusive
// range: 0x1096d8-0x109b0b inclusive
// range: 0x109b10-0x10a113 inclusive
// range: 0x10a118-0x10a153 inclusive
// range: 0x10a158-0x10a193 inclusive
// range: 0x10a198-0x10a1d3 inclusive
// range: 0x10a1d8-0x10a213 inclusive
// range: 0x10a218-0x10a253 inclusive
// range: 0x10a258-0x10a27b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void AudioAMRSpeech_Decode_Frame
               (undefined8 *param_1,uint param_2,short *param_3,uint param_4,long param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  undefined4 *puVar25;
  uint *puVar26;
  ulong uVar27;
  undefined1 *puVar28;
  int iVar29;
  uint uVar30;
  int *piVar31;
  ushort uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  long lVar36;
  int *piVar38;
  int *piVar37;
  void *__src;
  short sVar39;
  undefined4 uVar40;
  int *piVar41;
  short *psVar42;
  long lVar43;
  int iVar44;
  long lVar45;
  long extraout_x8;
  int *piVar46;
  int *piVar47;
  undefined4 *extraout_x10;
  ulong extraout_x10_00;
  int *extraout_x10_01;
  int *extraout_x10_02;
  ulong extraout_x10_03;
  undefined4 *extraout_x10_04;
  int extraout_w11;
  int extraout_w11_00;
  short *extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  short sVar48;
  uint uVar49;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  uint extraout_w12_02;
  uint uVar50;
  undefined4 *extraout_x12;
  int *extraout_x12_00;
  int *extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  undefined8 *extraout_x12_04;
  undefined8 *puVar51;
  undefined4 *extraout_x12_05;
  long extraout_x12_06;
  undefined8 *extraout_x12_07;
  int extraout_w13;
  uint uVar52;
  int extraout_w13_00;
  int extraout_w13_01;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  undefined8 extraout_x13_02;
  int *extraout_x13_03;
  int *extraout_x13_04;
  int *extraout_x13_05;
  undefined8 extraout_x13_06;
  long extraout_x13_07;
  undefined8 extraout_x13_08;
  int extraout_w14;
  int extraout_w14_00;
  uint uVar53;
  ulong extraout_x14;
  long extraout_x14_00;
  undefined8 extraout_x14_01;
  long extraout_x14_02;
  uint extraout_w15;
  uint extraout_w18;
  short *extraout_x18;
  short *extraout_x18_00;
  short *extraout_x18_01;
  short *psVar54;
  short *extraout_x18_02;
  int iVar55;
  uint *puVar56;
  int *piVar57;
  undefined1 uStack0000000000000000;
  undefined1 auStack_1000 [1952];
  short *local_860;
  undefined8 *puStack_858;
  undefined8 *local_850;
  int *local_7e0;
  uint local_7b4;
  int local_7a4;
  uint local_768;
  int local_760;
  uint local_75c;
  undefined8 *local_758;
  uint local_750;
  int local_74c;
  int *local_738;
  long local_728;
  int *local_720;
  undefined8 *local_718;
  int *local_710;
  undefined1 *local_708;
  uint local_6f8;
  uint local_6f4;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined1 auStack_6c8 [40];
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 local_680;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  int aiStack_5b0 [40];
  int local_510 [40];
  int local_470 [40];
  int local_3d0 [11];
  undefined8 local_3a4;
  undefined8 uStack_39c;
  undefined8 local_394;
  undefined8 uStack_38c;
  undefined8 local_384;
  undefined4 local_37c;
  int aiStack_378 [18];
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined1 auStack_304 [44];
  undefined1 auStack_2d8 [44];
  undefined1 auStack_2ac [44];
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined1 auStack_254 [596];
  
  piVar57 = (int *)*param_1;
  piVar23 = *(int **)(piVar57 + 0x102);
  local_6f4 = 0;
  if ((*piVar23 != 0 & (&DAT_001196e0)[param_4]) == 0 && (&DAT_001196f0)[param_4] == '\0') {
    *(undefined2 *)(piVar23 + 0xc1) = 0;
    local_760 = 0;
  }
  else {
    bVar5 = (&DAT_00119700)[param_4];
    sVar48 = (short)piVar23[0xc1] + 1;
    *(short *)(piVar23 + 0xc1) = sVar48;
    local_760 = 2;
    if (param_4 == 5 || sVar48 < 0x33) {
      local_760 = (*piVar23 == 2 & bVar5) + 1;
    }
  }
  sVar48 = 1;
  if ((short)piVar23[0xc6] != 0 || param_4 != 5) {
    sVar48 = (short)piVar23[0xc4] + 1;
  }
  *(short *)(piVar23 + 0xc4) = sVar48;
  *(undefined2 *)((long)piVar23 + 0x316) = 0;
  if (((&DAT_00119710)[param_4] == '\0') || (param_4 == 7 && local_760 == 0)) {
    *(undefined2 *)((long)piVar23 + 0x30e) = 7;
  }
  else if (sVar48 < 0x1f) {
    if (*(short *)((long)piVar23 + 0x30e) == 0) {
      *(undefined2 *)(piVar23 + 0xc4) = 0;
    }
    else {
      *(short *)((long)piVar23 + 0x30e) = *(short *)((long)piVar23 + 0x30e) + -1;
    }
  }
  else {
    *(undefined2 *)(piVar23 + 0xc4) = 0;
    *(undefined2 *)((long)piVar23 + 0x30e) = 0;
    *(undefined2 *)((long)piVar23 + 0x316) = 1;
  }
  if (local_760 == 0) {
    if ((&DAT_001196e0)[param_4] == '\0') {
      local_750 = (uint)(param_4 == 1);
      uVar9 = (ushort)(param_4 == 1);
      if ((short)piVar57[0xf0] == 6) {
        *(undefined2 *)(piVar57 + 0xf0) = 5;
      }
      else {
        *(undefined2 *)(piVar57 + 0xf0) = 0;
      }
      local_768 = 0;
      local_75c = 0;
      uVar10 = 0;
      uVar14 = (uint)(param_2 < 3);
    }
    else {
      if (param_4 != 3) {
        uVar9 = *(short *)((long)piVar57 + 0x3c2) * 0x7c4d + 0x3619;
        *(ushort *)((long)piVar57 + 0x3c2) = uVar9;
        uVar27 = (ulong)uVar9 & 0x7f;
        lVar36 = 0;
        switch(param_2) {
        case 0:
          uVar14 = 8;
          while( true ) {
            param_3[lVar36] =
                 (ushort)*(undefined4 *)(&DAT_00119720 + lVar36 * 4 + uVar27 * 4) &
                 ((ushort)(0xffff << (ulong)(uVar14 & 0x1f)) ^ 0xffff);
            lVar36 = lVar36 + 1;
            if (lVar36 == 0x11) break;
            uVar14 = (uint)*(short *)(&UNK_00119c78 + lVar36 * 2);
          }
          break;
        case 1:
          uVar14 = 8;
          while( true ) {
            param_3[lVar36] =
                 (ushort)*(undefined4 *)(&DAT_00119720 + lVar36 * 4 + uVar27 * 4) &
                 ((ushort)(0xffff << (ulong)(uVar14 & 0x1f)) ^ 0xffff);
            lVar36 = lVar36 + 1;
            if (lVar36 == 0x13) break;
            uVar14 = (uint)*(short *)(&UNK_00119c50 + lVar36 * 2);
          }
          break;
        case 2:
          uVar14 = 8;
          while( true ) {
            param_3[lVar36] =
                 (ushort)*(undefined4 *)(&DAT_00119720 + lVar36 * 4 + uVar27 * 4) &
                 ((ushort)(0xffff << (ulong)(uVar14 & 0x1f)) ^ 0xffff);
            lVar36 = lVar36 + 1;
            if (lVar36 == 0x13) break;
            uVar14 = (uint)*(short *)(&UNK_00119c28 + lVar36 * 2);
          }
          break;
        case 3:
          uVar14 = 8;
          while( true ) {
            param_3[lVar36] =
                 (ushort)*(undefined4 *)(&DAT_00119720 + lVar36 * 4 + uVar27 * 4) &
                 ((ushort)(0xffff << (ulong)(uVar14 & 0x1f)) ^ 0xffff);
            lVar36 = lVar36 + 1;
            if (lVar36 == 0x13) break;
            uVar14 = (uint)*(short *)(&UNK_00119c00 + lVar36 * 2);
          }
          break;
        case 4:
          uVar14 = 8;
          while( true ) {
            param_3[lVar36] =
                 (ushort)*(undefined4 *)(&DAT_00119720 + lVar36 * 4 + uVar27 * 4) &
                 ((ushort)(0xffff << (ulong)(uVar14 & 0x1f)) ^ 0xffff);
            lVar36 = lVar36 + 1;
            if (lVar36 == 0x13) break;
            uVar14 = (uint)*(short *)(&UNK_00119bd8 + lVar36 * 2);
          }
          break;
        case 5:
          uVar14 = 9;
          while( true ) {
            param_3[lVar36] =
                 (ushort)*(undefined4 *)(&DAT_00119720 + lVar36 * 4 + uVar27 * 4) &
                 ((ushort)(0xffff << (ulong)(uVar14 & 0x1f)) ^ 0xffff);
            lVar36 = lVar36 + 1;
            if (lVar36 == 0x17) break;
            uVar14 = (uint)*(short *)(&UNK_00119ba8 + lVar36 * 2);
          }
          break;
        case 6:
          uVar14 = 8;
          while( true ) {
            param_3[lVar36] =
                 (ushort)*(undefined4 *)(&DAT_00119720 + lVar36 * 4 + uVar27 * 4) &
                 ((ushort)(0xffff << (ulong)(uVar14 & 0x1f)) ^ 0xffff);
            lVar36 = lVar36 + 1;
            if (lVar36 == 0x27) break;
            uVar14 = (uint)*(short *)(&UNK_00119b58 + lVar36 * 2);
          }
          break;
        case 7:
          uVar14 = 7;
          while( true ) {
            param_3[lVar36] =
                 (ushort)*(undefined4 *)(&DAT_00119720 + lVar36 * 4 + uVar27 * 4) &
                 ((ushort)(0xffff << (ulong)(uVar14 & 0x1f)) ^ 0xffff);
            lVar36 = lVar36 + 1;
            if (lVar36 == 0x39) break;
            uVar14 = (uint)*(short *)(&UNK_00119ae0 + lVar36 * 2);
          }
        }
      }
      sVar48 = (short)piVar57[0xf0] + 1;
      if (6 < sVar48) {
        iVar13 = *piVar23;
        local_750 = 0;
        *(undefined2 *)(piVar57 + 0xf0) = 6;
        local_768 = (uint)(param_2 < 3);
        uVar9 = 0;
        local_75c = 1;
        uVar10 = 1;
        uVar14 = local_768;
        goto joined_r0x001093e4;
      }
      *(short *)(piVar57 + 0xf0) = sVar48;
      local_750 = 0;
      local_768 = (uint)(param_2 < 3);
      uVar9 = 0;
      local_75c = 1;
      uVar10 = 1;
      uVar14 = local_768;
    }
    iVar13 = *piVar23;
joined_r0x001093e4:
    if (iVar13 == 1) {
      *(undefined2 *)(piVar57 + 0xef) = 0;
      *(undefined2 *)(piVar57 + 0xf0) = 5;
    }
    else if (iVar13 == 2) {
      *(undefined2 *)(piVar57 + 0xf0) = 5;
      *(undefined2 *)(piVar57 + 0xef) = 1;
    }
    piVar23 = *(int **)(piVar57 + 0xf8);
    local_680 = *(undefined8 *)(piVar23 + 0x12);
    local_6a0 = *(undefined8 *)(piVar23 + 10);
    uStack_698 = *(undefined8 *)(piVar23 + 0xc);
    local_690 = *(undefined8 *)(piVar23 + 0xe);
    uStack_688 = *(undefined8 *)(piVar23 + 0x10);
    if (param_2 == 7) {
      if (uVar10 == 0) {
        lVar36 = (long)((int)param_3[1] << 2) * 4;
        lVar43 = (long)((int)*param_3 << 2) * 4;
        iVar15 = *(int *)(&DAT_00119cc8 + (long)((int)*param_3 << 2) * 4);
        local_470[2] = *(undefined4 *)(&DAT_0011a4c8 + (long)((int)param_3[1] << 2) * 4);
        iVar13 = *(int *)(&DAT_00119cd0 + lVar43);
        local_470[1] = *(undefined4 *)(&DAT_00119ccc + lVar43);
        lVar45 = (long)(((int)param_3[2] >> 1) << 2);
        local_470[0] = iVar15;
        local_3d0[1] = *(int *)(&DAT_00119cd4 + lVar43);
        local_3d0[0] = iVar13;
        local_470[3] = *(undefined4 *)(&DAT_0011a4cc + lVar36);
        local_3d0[2] = *(int *)(&DAT_0011a4d0 + lVar36);
        local_3d0[3] = *(int *)(&DAT_0011a4d4 + lVar36);
        lVar36 = lVar45 * 4;
        if (((int)param_3[2] & 1U) == 0) {
          local_470[4] = *(int *)(&DAT_0011b4c8 + lVar45 * 4);
          local_470[5] = *(int *)(&DAT_0011b4cc + lVar36);
          local_3d0[4] = *(int *)(&DAT_0011b4d0 + lVar36);
          local_3d0[5] = *(int *)(&DAT_0011b4d4 + lVar36);
        }
        else {
          local_470[4] = (int)(short)-(short)*(int *)(&DAT_0011b4c8 + lVar45 * 4);
          local_3d0[4] = (int)(short)-(short)*(undefined4 *)(&DAT_0011b4d0 + lVar36);
          local_470[5] = (int)(short)-(short)*(undefined4 *)(&DAT_0011b4cc + lVar36);
          local_3d0[5] = (int)(short)-(short)*(undefined4 *)(&DAT_0011b4d4 + lVar36);
        }
        lVar36 = (long)((int)param_3[3] << 2) * 4;
        local_470[6] = *(undefined4 *)(&DAT_0011c4c8 + (long)((int)param_3[3] << 2) * 4);
        lVar43 = (long)((int)param_3[4] << 2) * 4;
        local_470[8] = *(undefined4 *)(&DAT_0011d4c8 + (long)((int)param_3[4] << 2) * 4);
        local_470[7] = *(undefined4 *)(&DAT_0011c4cc + lVar36);
        local_3d0[6] = *(int *)(&DAT_0011c4d0 + lVar36);
        local_3d0[7] = *(int *)(&DAT_0011c4d4 + lVar36);
        local_470[9] = *(undefined4 *)(&DAT_0011d4cc + lVar43);
        local_3d0[9] = *(int *)(&DAT_0011d4d4 + lVar43);
        local_3d0[8] = *(int *)(&DAT_0011d4d0 + lVar43);
        iVar21 = 0x568;
        lVar36 = 0;
        while( true ) {
          iVar21 = iVar21 + (*(int *)((long)piVar23 + lVar36) * 0x5333 >> 0xf);
          *(int *)(auStack_2ac + lVar36 + 0x2c) = iVar21 + iVar13;
          *(int *)((long)aiStack_378 + lVar36 + 0x48) = iVar21 + iVar15;
          *(int *)((long)piVar23 + lVar36) = iVar13;
          if (lVar36 + 4 == 0x28) break;
          iVar21 = *(int *)((long)&DAT_00119ca4 + lVar36);
          iVar13 = *(int *)((long)local_3d0 + lVar36 + 4);
          iVar15 = *(int *)((long)local_470 + lVar36 + 4);
          lVar36 = lVar36 + 4;
        }
      }
      else {
        lVar36 = 0;
        iVar13 = 0x568;
        iVar15 = 0x81d;
        piVar46 = piVar23;
        piVar31 = (int *)&UNK_00119ca0;
        piVar24 = (int *)((long)&local_330 + 4);
        while( true ) {
          *(int *)((long)aiStack_378 + lVar36 + 0x48) =
               (iVar13 * 0x667 >> 0xf) + (piVar46[10] * 0x7998 >> 0xf);
          lVar36 = lVar36 + 8;
          *piVar24 = (iVar15 * 0x667 >> 0xf) + (piVar46[0xb] * 0x7998 >> 0xf);
          if (lVar36 == 0x28) break;
          iVar13 = piVar31[2];
          iVar15 = piVar31[3];
          piVar46 = piVar46 + 2;
          piVar31 = piVar31 + 2;
          piVar24 = piVar24 + 2;
        }
        lVar36 = 0;
        iVar13 = 0x568;
        local_260 = local_310;
        local_280 = local_330;
        uStack_278 = uStack_328;
        iVar15 = 0x81d;
        local_270 = local_320;
        uStack_268 = uStack_318;
        piVar46 = piVar23;
        piVar31 = (int *)&UNK_00119ca0;
        piVar24 = (int *)((long)&local_280 + 4);
        while( true ) {
          lVar43 = lVar36 + 0x2c;
          lVar36 = lVar36 + 8;
          *piVar46 = *(int *)(auStack_2ac + lVar43) - (iVar13 + (*piVar46 * 0x5333 >> 0xf));
          piVar46[1] = *piVar24 - (iVar15 + (piVar46[1] * 0x5333 >> 0xf));
          if (lVar36 == 0x28) break;
          iVar13 = piVar31[2];
          iVar15 = piVar31[3];
          piVar46 = piVar46 + 2;
          piVar31 = piVar31 + 2;
          piVar24 = piVar24 + 2;
        }
      }
      lVar36 = 0;
      iVar13 = 0xcd;
      do {
        iVar15 = *(int *)((long)aiStack_378 + lVar36 + 0x48);
        if (iVar15 < iVar13) {
          *(int *)((long)aiStack_378 + lVar36 + 0x48) = iVar13;
          iVar15 = iVar13;
        }
        lVar36 = lVar36 + 4;
        iVar13 = iVar15 + 0xcd;
      } while (lVar36 != 0x28);
      lVar36 = 0;
      iVar13 = 0xcd;
      do {
        local_718 = &local_330;
        iVar15 = *(int *)((long)&local_280 + lVar36);
        if (iVar15 < iVar13) {
          *(int *)((long)&local_280 + lVar36) = iVar13;
          iVar15 = iVar13;
        }
        lVar36 = lVar36 + 4;
        iVar13 = iVar15 + 0xcd;
      } while (lVar36 != 0x28);
      psVar54 = param_3 + 5;
      *(undefined8 *)(piVar23 + 10) = local_280;
      *(undefined8 *)(piVar23 + 0xc) = uStack_278;
      *(undefined8 *)(piVar23 + 0xe) = local_270;
      *(undefined8 *)(piVar23 + 0x10) = uStack_268;
      *(undefined8 *)(piVar23 + 0x12) = local_260;
      FUN_00104aa0(local_718,auStack_6c8);
      FUN_00104aa0(&local_280,extraout_x13_06);
      lVar36 = 0;
      do {
        local_718 = &local_330;
        *(int *)((long)&local_280 + lVar36) =
             (*(int *)(extraout_x12_06 + lVar36) >> 1) + (*(int *)(extraout_x14_00 + lVar36) >> 1);
        lVar36 = lVar36 + 4;
      } while (lVar36 != 0x28);
      FUN_00104d90(&local_280,local_718);
      FUN_00104d90(extraout_x14_01,auStack_304);
      lVar36 = 0;
      do {
        *(int *)((long)&local_280 + lVar36) =
             (*(int *)(extraout_x13_07 + lVar36) >> 1) + (*(int *)(extraout_x14_02 + lVar36) >> 1);
        lVar36 = lVar36 + 4;
      } while (lVar36 != 0x28);
      FUN_00104d90(&local_280,auStack_2d8);
      FUN_00104d90(extraout_x13_08,auStack_2ac);
      puVar51 = extraout_x12_07;
    }
    else {
      psVar54 = param_3 + 3;
      FUN_001058c8(piVar23,param_2,uVar10,param_3,&local_6f0);
      lVar36 = 0;
      do {
        iVar13 = *(int *)((long)piVar57 + lVar36 + 0x310);
        *(int *)((long)&local_280 + lVar36) =
             (iVar13 - (iVar13 >> 2)) + (*(int *)(extraout_x13 + lVar36) >> 2);
        lVar36 = lVar36 + 4;
      } while (lVar36 != 0x28);
      FUN_00104d90(&local_280);
      lVar36 = 0;
      do {
        *(int *)((long)&local_280 + lVar36) =
             (*(int *)(extraout_x13_00 + lVar36) >> 1) + (*(int *)(extraout_x12_02 + lVar36) >> 1);
        lVar36 = lVar36 + 4;
      } while (lVar36 != 0x28);
      FUN_00104d90(&local_280,auStack_304);
      lVar36 = 0;
      do {
        *(int *)((long)&local_280 + lVar36) =
             (*(int *)(extraout_x13_01 + lVar36) - (*(int *)(extraout_x13_01 + lVar36) >> 2)) +
             (*(int *)(extraout_x12_03 + lVar36) >> 2);
        lVar36 = lVar36 + 4;
      } while (lVar36 != 0x28);
      FUN_00104d90(&local_280,auStack_2d8);
      FUN_00104d90(extraout_x13_02,auStack_2ac);
      puVar51 = extraout_x12_04;
    }
    local_718 = &local_330;
    local_7a4 = 0;
    bVar11 = param_2 == 6;
    uVar50 = 2;
    if (param_2 < 7) {
      uVar50 = 1;
    }
    piVar23 = piVar57 + 0xce;
    local_758 = local_718;
    local_74c = -1;
    iVar13 = 0;
    iVar15 = 0;
    local_728 = 0;
    *puVar51 = local_6f0;
    puVar51[1] = uStack_6e8;
    puVar51[2] = local_6e0;
    puVar51[3] = uStack_6d8;
    puVar51[4] = local_6d0;
    local_738 = (int *)&local_280;
LAB_00107930:
    local_74c = local_74c + 1;
    iVar15 = 1 - iVar15;
    iVar21 = (int)local_728;
    iVar17 = iVar21;
    if (local_728 == 0x50) {
      if (1 < param_2) {
        sVar48 = *psVar54;
        iVar16 = (int)sVar48;
        iVar17 = 0;
        if (param_2 == 7) goto LAB_001093fc;
        goto LAB_0010796c;
      }
      iVar29 = (int)*psVar54;
      iVar13 = 5;
      iVar16 = 9;
LAB_00107998:
      iVar44 = piVar57[0xd9];
      iVar13 = iVar44 - iVar13;
      if (iVar13 < 0x14) {
        iVar33 = iVar16 + 0x14;
        iVar13 = 0x14;
      }
      else {
        iVar33 = iVar13 + iVar16;
        if (0x8f < iVar33) {
          iVar33 = 0x8f;
          iVar13 = 0x8f - iVar16;
        }
      }
      if (iVar17 == 0) {
        if (iVar29 < 0xc5) {
          iVar13 = ((iVar29 + 2) * 0x2aab >> 0xf) + 0x13;
          iVar17 = iVar29 + iVar13 * -3 + 0x3a;
        }
        else {
          iVar13 = iVar29 + -0x70;
          iVar17 = 0;
        }
      }
      else if (param_2 < 4) {
        iVar17 = iVar13 + 5;
        if (iVar44 - iVar13 < 6) {
          iVar17 = iVar44;
        }
        iVar13 = iVar33 + -4;
        if (iVar33 - iVar17 < 5) {
          iVar13 = iVar17;
        }
        if (iVar29 < 4) {
          iVar17 = 0;
          iVar13 = iVar13 + -5 + iVar29;
        }
        else {
          if (iVar29 < 0xc) {
            iVar17 = iVar29 + -5;
            iVar29 = iVar29 + -9;
            goto LAB_001092d0;
          }
          iVar17 = 0;
          iVar13 = iVar29 + iVar13 + -0xb;
        }
      }
      else {
        iVar17 = iVar29 + 2;
        iVar29 = iVar29 + -2;
LAB_001092d0:
        iVar17 = (iVar17 * 0x2aab >> 0xf) + -1;
        iVar13 = iVar13 + iVar17;
        iVar17 = iVar29 + iVar17 * -3;
      }
      piVar57[0xda] = iVar13;
      if (uVar10 != 0) {
        if (iVar44 < 0x8f) {
          iVar44 = iVar44 + 1;
          piVar57[0xd9] = iVar44;
        }
        iVar17 = 0;
        if ((uVar14 & ((piVar57[0xdb] != 0 && piVar57[0xdc] != 4) &&
                      (piVar57[0xdb] == 0 || 3 < piVar57[0xdc]))) == 0) {
          iVar13 = iVar44;
        }
      }
      FUN_00104f78(*(undefined8 *)(piVar57 + 0xc2),iVar13,iVar17,1);
      if (param_2 < 2) {
        sVar48 = psVar54[1];
        local_650 = 0;
        uStack_648 = 0;
        local_640 = 0;
        uStack_638 = 0;
        local_630 = 0;
        uStack_628 = 0;
        local_620 = 0;
        uStack_618 = 0;
        psVar42 = psVar54 + 3;
        iVar17 = local_74c * 2 + ((uint)((ulong)(long)sVar48 >> 6) & 1) * 8;
        local_610 = 0;
        uStack_608 = 0;
        local_600 = 0;
        uStack_5f8 = 0;
        local_5f0 = 0;
        uStack_5e8 = 0;
        cVar6 = (&DAT_0011d8c8)[iVar17 + 1];
        uVar32 = psVar54[2];
        local_5e0 = 0;
        uStack_5d8 = 0;
        local_5d0 = 0;
        uStack_5c8 = 0;
        local_5c0 = 0;
        uStack_5b8 = 0;
        lVar36 = (long)(int)(((int)sVar48 & 7U) * 5 + (int)(char)(&DAT_0011d8c8)[iVar17]) * 4;
        if ((uVar32 & 1) == 0) {
          *(undefined4 *)((long)&local_650 + lVar36) = 0xffffe000;
        }
        else {
          *(undefined4 *)((long)&local_650 + lVar36) = 0x1fff;
        }
        lVar36 = (long)(int)(short)(((ushort)((ulong)(long)sVar48 >> 3) & 7) * 5 + (short)cVar6) * 4
        ;
        if (((uint)(int)(short)uVar32 >> 1 & 1) == 0) {
          *(undefined4 *)((long)&local_650 + lVar36) = 0xffffe000;
          iVar17 = piVar57[0xd8] << 1;
        }
        else {
          *(undefined4 *)((long)&local_650 + lVar36) = 0x1fff;
          iVar17 = piVar57[0xd8] << 1;
        }
        goto LAB_00107b88;
      }
      if (param_2 == 2) {
        uVar27 = (ulong)psVar54[1];
        psVar42 = psVar54 + 3;
        uVar32 = psVar54[2];
        uVar20 = (uint)(uVar27 >> 4) & 3;
        iVar17 = ((uint)(uVar27 >> 6) & 7) * 5;
        if (uVar20 == 3) {
          iVar17 = iVar17 + 4;
        }
        else {
          iVar17 = iVar17 + uVar20;
        }
        local_650 = 0;
        uStack_648 = 0;
        local_640 = 0;
        uStack_638 = 0;
        local_630 = 0;
        uStack_628 = 0;
        lVar36 = (long)(int)(((uint)(uVar27 >> 1) & 7) * 5 + 1 + ((int)psVar54[1] & 1U) * 2) * 4;
        local_620 = 0;
        uStack_618 = 0;
        local_610 = 0;
        uStack_608 = 0;
        local_600 = 0;
        uStack_5f8 = 0;
        local_5f0 = 0;
        uStack_5e8 = 0;
        local_5e0 = 0;
        uStack_5d8 = 0;
        local_5d0 = 0;
        uStack_5c8 = 0;
        local_5c0 = 0;
        uStack_5b8 = 0;
        if ((uVar32 & 1) == 0) {
          *(undefined4 *)((long)&local_650 + lVar36) = 0xffffe000;
        }
        else {
          *(undefined4 *)((long)&local_650 + lVar36) = 0x1fff;
        }
        if (((uint)(int)(short)uVar32 >> 1 & 1) == 0) {
          *(undefined4 *)((long)&local_650 + (long)iVar17 * 4) = 0xffffe000;
        }
        else {
          *(undefined4 *)((long)&local_650 + (long)iVar17 * 4) = 0x1fff;
        }
        iVar17 = piVar57[0xd8] << 1;
      }
      else {
        if (param_2 == 3) {
          sVar48 = psVar54[1];
          uVar27 = (ulong)sVar48;
          psVar42 = psVar54 + 3;
          uVar32 = psVar54[2];
          lVar36 = 0;
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_3d0[1] = ((uint)(uVar27 >> 4) & 7) * 5 + 1 + ((uint)(uVar27 >> 3) & 1) * 2;
          local_3d0[0] = ((int)sVar48 & 7U) * 5;
          local_3d0[2] = ((int)(char)((ushort)sVar48 >> 8) & 7U) * 5 + 2 +
                         ((uint)(uVar27 >> 7) & 1) * 2;
          local_620 = 0;
          uStack_618 = 0;
          local_610 = 0;
          uStack_608 = 0;
          puVar28 = auStack_1000 + (long)local_3d0[0] * 4;
          local_600 = 0;
          uStack_5f8 = 0;
          local_5f0 = 0;
          uStack_5e8 = 0;
          local_5e0 = 0;
          uStack_5d8 = 0;
          local_5d0 = 0;
          uStack_5c8 = 0;
          local_5c0 = 0;
          uStack_5b8 = 0;
          if ((uVar32 & 1) == 0) goto LAB_00109600;
          do {
            *(undefined4 *)(puVar28 + 0x9b0) = 0x1fff;
            while( true ) {
              lVar36 = lVar36 + 4;
              if (lVar36 == 0xc) {
                iVar17 = piVar57[0xd8] << 1;
                goto LAB_001096c8;
              }
              uVar32 = (short)uVar32 >> 1;
              puVar28 = auStack_1000 + (long)*(int *)((long)local_3d0 + lVar36) * 4;
              if ((uVar32 & 1) != 0) break;
LAB_00109600:
              *(undefined4 *)(puVar28 + 0x9b0) = 0xffffe000;
            }
          } while( true );
        }
        if (param_2 < 6) {
          uVar27 = (ulong)psVar54[1];
          local_650 = 0;
          uStack_648 = 0;
          psVar42 = psVar54 + 3;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          local_610 = 0;
          uStack_608 = 0;
          local_600 = 0;
          uStack_5f8 = 0;
          local_5f0 = 0;
          uStack_5e8 = 0;
          local_5e0 = 0;
          uStack_5d8 = 0;
          local_5d0 = 0;
          uStack_5c8 = 0;
          local_5c0 = 0;
          uStack_5b8 = 0;
          local_3d0[1] = *(int *)(&DAT_0011d8d8 + (uVar27 >> 3 & 7) * 4) * 5 + 1;
          local_3d0[2] = *(int *)(&DAT_0011d8d8 + (uVar27 >> 6 & 7) * 4) * 5 + 2;
          uVar32 = psVar54[2];
          local_3d0[3] = ((uint)(uVar27 >> 9) & 1) +
                         *(int *)(&DAT_0011d8d8 + (uVar27 >> 10 & 7) * 4) * 5 + 3;
          lVar36 = 0;
          local_3d0[0] = *(int *)(&DAT_0011d8d8 + (uVar27 & 7) * 4) * 5;
          puVar28 = auStack_1000 + (long)(*(int *)(&DAT_0011d8d8 + (uVar27 & 7) * 4) * 5) * 4;
          if ((uVar32 & 1) == 0) goto LAB_001091ec;
          do {
            *(undefined4 *)(puVar28 + 0x9b0) = 0x1fff;
            while( true ) {
              lVar36 = lVar36 + 4;
              if (lVar36 == 0x10) {
                iVar17 = piVar57[0xd8] << 1;
                goto LAB_00107b88;
              }
              uVar32 = (short)uVar32 >> 1;
              puVar28 = auStack_1000 + (long)*(int *)((long)local_3d0 + lVar36) * 4;
              if ((uVar32 & 1) != 0) break;
LAB_001091ec:
              *(undefined4 *)(puVar28 + 0x9b0) = 0xffffe000;
            }
          } while( true );
        }
        if (param_2 != 6) goto LAB_00107a54;
        uVar32 = psVar54[5];
        uVar7 = psVar54[6];
        uVar8 = psVar54[7];
        sVar48 = (short)uVar32 >> 3;
        sVar39 = (short)uVar7 >> 3;
        if (0x7c < sVar48) {
          sVar48 = 0x7c;
        }
        if (0x7c < sVar39) {
          sVar39 = 0x7c;
        }
        local_650 = 0;
        uStack_648 = 0;
        local_640 = 0;
        uStack_638 = 0;
        local_630 = 0;
        uStack_628 = 0;
        local_620 = 0;
        uStack_618 = 0;
        local_610 = 0;
        uStack_608 = 0;
        local_600 = 0;
        uStack_5f8 = 0;
        local_5f0 = 0;
        uStack_5e8 = 0;
        local_5e0 = 0;
        uStack_5d8 = 0;
        iVar16 = (int)sVar48 % 0x19;
        local_5d0 = 0;
        uStack_5c8 = 0;
        iVar44 = (int)sVar39 % 0x19;
        local_5c0 = 0;
        uStack_5b8 = 0;
        iVar29 = ((int)(short)uVar8 >> 2) * 0x19 + 0xc >> 5;
        uVar20 = iVar29 * 0x199a >> 0xf;
        iVar17 = (uVar32 & 1) + (iVar16 % 5) * 2;
        local_3d0[0] = iVar17;
        iVar16 = (uVar32 >> 1 & 1) + (iVar16 / 5) * 2;
        local_3d0[4] = iVar16;
        local_3d0[1] = (uVar32 >> 2 & 1) + ((int)sVar48 / 0x19) * 2;
        local_3d0[2] = (uVar7 & 1) + (iVar44 % 5) * 2;
        local_3d0[6] = (uVar7 >> 1 & 1) + (iVar44 / 5) * 2;
        local_3d0[5] = (uVar7 >> 2 & 1) + ((int)sVar39 / 0x19) * 2;
        iVar29 = iVar29 + uVar20 * -5;
        if ((uVar20 & 1) != 0) {
          iVar29 = 4 - iVar29;
        }
        piVar46 = local_3d0;
        local_3d0[7] = ((int)(uVar8 & 3) >> 1) + uVar20 * 2;
        local_3d0[3] = (uVar8 & 1) + iVar29 * 2;
        iVar29 = 0;
        psVar42 = psVar54;
        while( true ) {
          piVar46 = piVar46 + 1;
          psVar42 = psVar42 + 1;
          iVar17 = iVar29 + iVar17 * 4;
          iVar16 = iVar29 + iVar16 * 4;
          iVar29 = iVar29 + 1;
          iVar44 = -0x1fff;
          if (*psVar42 == 0) {
            iVar44 = 0x1fff;
          }
          *(int *)((long)&local_650 + (long)iVar17 * 4) = iVar44;
          iVar33 = -iVar44;
          if (iVar17 <= iVar16) {
            iVar33 = iVar44;
          }
          *(int *)((long)&local_650 + (long)iVar16 * 4) =
               *(int *)((long)&local_650 + (long)iVar16 * 4) + iVar33;
          if (iVar29 == 4) break;
          iVar17 = *piVar46;
          iVar16 = piVar46[4];
        }
        psVar42 = psVar54 + 8;
        iVar17 = piVar57[0xd8] << 1;
      }
LAB_001096c8:
      if (iVar13 < 0x28) goto LAB_00107b90;
LAB_00108c5c:
      psVar54 = psVar42 + 1;
      if (uVar10 == 0) {
        FUN_00105388(*(undefined8 *)(piVar57 + 0xfe),param_2,(long)*psVar42,&local_650,iVar15,
                     &local_6f4,&local_6f8);
        sVar48 = (short)piVar57[0xef];
        puVar25 = *(undefined4 **)(piVar57 + 0xfa);
        if (sVar48 != 0) {
          if ((int)puVar25[6] < (int)local_6f4) {
            local_6f4 = puVar25[6];
          }
        }
        puVar25[6] = local_6f4;
      }
      else {
        iVar17 = FUN_001050c0(*(undefined8 *)(piVar57 + 0xfa),5);
        if (*(int *)(extraout_x11_01 + 0x14) < iVar17) {
          iVar17 = *(int *)(extraout_x11_01 + 0x14);
        }
        local_6f4 = iVar17 * *(int *)(&DAT_0011d8f8 + (long)(int)extraout_x10_03 * 4) >> 0xf;
        FUN_00105590(*(undefined8 *)(piVar57 + 0xfc),*(undefined8 *)(piVar57 + 0xfe),
                     extraout_x10_03 & 0xffffffff,&local_6f8);
        sVar48 = (short)piVar57[0xef];
        puVar25 = *(undefined4 **)(piVar57 + 0xfa);
      }
      if ((int)local_6f4 < 0x4001) {
        puVar25[5] = local_6f4;
        uVar20 = local_6f4;
      }
      else {
        uVar20 = 0x4000;
        puVar25[5] = 0x4000;
      }
      *puVar25 = puVar25[1];
      puVar25[1] = puVar25[2];
      puVar25[2] = puVar25[3];
      puVar25[3] = puVar25[4];
      puVar25[4] = uVar20;
      puVar25 = *(undefined4 **)(piVar57 + 0xfc);
      if (uVar10 == 0) {
        if (sVar48 != 0) {
          if ((int)puVar25[6] < (int)local_6f8) {
            local_6f8 = puVar25[6];
          }
        }
        puVar25[6] = local_6f8;
      }
      puVar25[5] = local_6f8;
      *puVar25 = puVar25[1];
      uVar20 = local_6f4;
      if (0x32d9 < (int)local_6f4) {
        uVar20 = 0x32d9;
      }
      puVar25[1] = puVar25[2];
      puVar25[2] = puVar25[3];
      puVar25[3] = puVar25[4];
      puVar25[4] = local_6f8;
      if (param_2 == 6) {
        uVar53 = (int)uVar20 >> 2;
        if (piVar57[0xd9] < 0x2e) {
          uVar53 = uVar20;
        }
        uVar20 = uVar53;
      }
LAB_00108d80:
      piVar57[0xd8] = local_6f4;
      if (0x32d9 < (int)local_6f4) {
        piVar57[0xd8] = 0x32d9;
      }
      iVar17 = 0x7fff;
      if ((int)uVar20 < 0x4000) goto LAB_00107cd8;
LAB_00108da4:
      __src = *(void **)(piVar57 + 0xc2);
      lVar36 = 0;
      do {
        iVar29 = (iVar17 * *(int *)((long)__src + lVar36) >> 0xf) * local_6f4 * 2;
        iVar16 = iVar29 >> 1;
        if (param_2 != 7) {
          iVar16 = iVar29;
        }
        *(int *)((long)aiStack_5b0 + lVar36) = (int)((ulong)((long)iVar16 + 0x8000) >> 0x10);
        lVar36 = lVar36 + 4;
      } while (lVar36 != 0xa0);
    }
    else {
      sVar48 = *psVar54;
      iVar16 = (int)sVar48;
      if (param_2 != 7) {
LAB_0010796c:
        iVar29 = (int)sVar48;
        if (param_2 < 4) {
          iVar13 = 5;
          iVar16 = 9;
        }
        else {
          iVar13 = 10;
          if (param_2 != 5) {
            iVar13 = 5;
          }
          iVar16 = 0x13;
          if (param_2 != 5) {
            iVar16 = 9;
          }
        }
        goto LAB_00107998;
      }
      if (iVar21 == 0) {
LAB_001093fc:
        if (iVar16 < 0x1cf) {
          iVar13 = (iVar16 + 5) / 6 + 0x11;
          iVar17 = iVar16 + iVar13 * -6 + 0x69;
        }
        else {
          iVar13 = iVar16 + -0x170;
          iVar17 = 0;
        }
        if (uVar10 != 0) goto LAB_00109434;
      }
      else {
        iVar13 = iVar13 + -5;
        if (iVar13 < 0x12) {
          iVar13 = 0x12;
        }
        else if (0x86 < iVar13) {
          iVar13 = 0x86;
        }
        iVar17 = (sVar48 + 5) / 6 + -1;
        iVar13 = iVar17 + iVar13;
        if ((uVar10 == 0) && (iVar16 < 0x3d)) {
          iVar17 = iVar16 + -3 + iVar17 * -6;
        }
        else {
LAB_00109434:
          piVar57[0xda] = iVar13;
          iVar17 = 0;
          iVar13 = piVar57[0xd9];
        }
      }
      FUN_00104f78(*(undefined8 *)(piVar57 + 0xc2),iVar13,iVar17,0);
LAB_00107a54:
      psVar42 = psVar54 + 2;
      if (uVar10 == 0) {
        uVar20 = *(uint *)(&DAT_0011d918 + (long)(int)psVar54[1] * 4);
        if (param_2 == 7) {
          uVar20 = uVar20 & 0xfffffffc;
        }
        puVar25 = *(undefined4 **)(piVar57 + 0xfa);
        local_6f4 = uVar20;
        if (((short)piVar57[0xef] == 0) || (local_6f4 = puVar25[6], (int)local_6f4 < (int)uVar20)) {
          puVar25[6] = local_6f4;
        }
        else {
          puVar25[6] = uVar20;
          local_6f4 = uVar20;
        }
      }
      else {
        iVar17 = FUN_001050c0(*(undefined8 *)(piVar57 + 0xfa),5);
        if ((int)extraout_x10[5] < iVar17) {
          iVar17 = extraout_x10[5];
        }
        puVar25 = extraout_x10;
        psVar42 = extraout_x11;
        local_6f4 = iVar17 * *(int *)(&DAT_0011d8f8 + (long)(short)piVar57[0xf0] * 4) >> 0xf;
      }
      if ((int)local_6f4 < 0x4001) {
        puVar25[5] = local_6f4;
        uVar20 = local_6f4;
      }
      else {
        uVar20 = 0x4000;
        puVar25[5] = 0x4000;
      }
      iVar17 = 0;
      *puVar25 = puVar25[1];
      puVar25[1] = puVar25[2];
      puVar25[2] = puVar25[3];
      puVar25[3] = puVar25[4];
      puVar25[4] = uVar20;
      local_650 = 0;
      uStack_648 = 0;
      local_640 = 0;
      uStack_638 = 0;
      local_630 = 0;
      uStack_628 = 0;
      local_620 = 0;
      uStack_618 = 0;
      local_610 = 0;
      uStack_608 = 0;
      local_600 = 0;
      uStack_5f8 = 0;
      local_5f0 = 0;
      uStack_5e8 = 0;
      local_5e0 = 0;
      uStack_5d8 = 0;
      local_5d0 = 0;
      uStack_5c8 = 0;
      local_5c0 = 0;
      uStack_5b8 = 0;
      do {
        iVar16 = -0x1000;
        if (((long)*psVar42 & 8U) == 0) {
          iVar16 = 0x1000;
        }
        iVar29 = *(int *)(&DAT_0011d8d8 + ((long)*psVar42 & 7U) * 4) * 5 + iVar17;
        iVar44 = *(int *)(&DAT_0011d8d8 + ((ulong)(ushort)psVar42[5] & 7) * 4);
        *(int *)((long)&local_650 + (long)iVar29 * 4) = iVar16;
        iVar44 = iVar44 * 5 + iVar17;
        iVar17 = iVar17 + 1;
        iVar33 = -iVar16;
        if (iVar29 <= iVar44) {
          iVar33 = iVar16;
        }
        *(int *)((long)&local_650 + (long)iVar44 * 4) =
             *(int *)((long)&local_650 + (long)iVar44 * 4) + iVar33;
        psVar42 = psVar42 + 1;
      } while (iVar17 != 5);
      iVar17 = local_6f4 << 1;
      psVar42 = psVar54 + 0xc;
      if (0x3fff < (int)local_6f4) {
        iVar17 = 0x7fff;
      }
LAB_00107b88:
      if (iVar13 < 0x28) {
LAB_00107b90:
        piVar46 = (int *)&local_650;
        iVar16 = iVar13;
        do {
          iVar29 = iVar16 + 1;
          *(int *)((long)&local_650 + (long)iVar16 * 4) =
               *(int *)((long)&local_650 + (long)iVar16 * 4) + (iVar17 * *piVar46 >> 0xf);
          piVar46 = piVar46 + 1;
          iVar16 = iVar29;
        } while (iVar29 != 0x28);
      }
      if (param_2 != 0) {
        if (bVar11 || param_2 < 5) goto LAB_00108c5c;
        if (param_2 == 5) {
          if (uVar10 == 0) {
            puVar25 = *(undefined4 **)(piVar57 + 0xfa);
            uVar20 = *(uint *)(&DAT_0011d918 + (long)(int)*psVar42 * 4);
            local_6f4 = uVar20;
            if (((short)piVar57[0xef] == 0) ||
               (local_6f4 = puVar25[6], (int)local_6f4 < (int)uVar20)) {
              puVar25[6] = local_6f4;
            }
            else {
              puVar25[6] = uVar20;
              local_6f4 = uVar20;
            }
          }
          else {
            iVar17 = FUN_001050c0(*(undefined8 *)(piVar57 + 0xfa),5);
            if ((int)extraout_x10_04[5] < iVar17) {
              iVar17 = extraout_x10_04[5];
            }
            puVar25 = extraout_x10_04;
            local_6f4 = iVar17 * *(int *)(&DAT_0011d8f8 + (long)(short)piVar57[0xf0] * 4) >> 0xf;
          }
          uVar20 = local_6f4;
          if (0x4000 < (int)local_6f4) {
            uVar20 = 0x4000;
          }
          puVar25[5] = uVar20;
          *puVar25 = puVar25[1];
          puVar25[1] = puVar25[2];
          puVar25[2] = puVar25[3];
          puVar25[3] = puVar25[4];
          puVar25[4] = uVar20;
          if (uVar10 == 0) {
            FUN_00105670(*(undefined8 *)(piVar57 + 0xfe),5,(long)psVar42[1],&local_650,&local_6f8);
            sVar48 = (short)piVar57[0xef];
            puVar25 = *(undefined4 **)(piVar57 + 0xfc);
            if (sVar48 != 0) {
              if ((int)puVar25[6] < (int)local_6f8) {
                local_6f8 = puVar25[6];
              }
            }
            puVar25[6] = local_6f8;
            psVar54 = extraout_x18_01;
          }
          else {
            FUN_00105590(*(undefined8 *)(piVar57 + 0xfc),*(undefined8 *)(piVar57 + 0xfe),
                         (short)piVar57[0xf0],&local_6f8);
            sVar48 = (short)piVar57[0xef];
            puVar25 = *(undefined4 **)(piVar57 + 0xfc);
            psVar54 = extraout_x18_02;
          }
          *puVar25 = puVar25[1];
          puVar25[5] = local_6f8;
          puVar25[1] = puVar25[2];
          puVar25[2] = puVar25[3];
          puVar25[3] = puVar25[4];
          puVar25[4] = local_6f8;
          uVar20 = local_6f4;
          if (0x32d9 < (int)local_6f4) {
            uVar20 = 0x32d9;
          }
        }
        else {
          if (uVar10 == 0) {
            FUN_00105670(*(undefined8 *)(piVar57 + 0xfe),param_2,(long)*psVar42,&local_650,
                         &local_6f8);
            sVar48 = (short)piVar57[0xef];
            puVar25 = *(undefined4 **)(piVar57 + 0xfc);
            if (sVar48 != 0) {
              if ((int)puVar25[6] < (int)local_6f8) {
                local_6f8 = puVar25[6];
              }
            }
            puVar25[6] = local_6f8;
            psVar54 = extraout_x18;
          }
          else {
            FUN_00105590(*(undefined8 *)(piVar57 + 0xfc),*(undefined8 *)(piVar57 + 0xfe),
                         (short)piVar57[0xf0],&local_6f8);
            sVar48 = (short)piVar57[0xef];
            puVar25 = *(undefined4 **)(piVar57 + 0xfc);
            psVar54 = extraout_x18_00;
          }
          *puVar25 = puVar25[1];
          puVar25[5] = local_6f8;
          puVar25[1] = puVar25[2];
          puVar25[2] = puVar25[3];
          puVar25[3] = puVar25[4];
          puVar25[4] = local_6f8;
          uVar20 = local_6f4;
        }
        goto LAB_00108d80;
      }
      psVar54 = psVar42;
      if (iVar15 != 0) {
        psVar54 = psVar42 + 1;
        local_7a4 = (int)*psVar42;
      }
      if (uVar10 == 0) {
        FUN_00105388(*(undefined8 *)(piVar57 + 0xfe),0,local_7a4,&local_650,iVar15,&local_6f4,
                     &local_6f8);
        sVar48 = (short)piVar57[0xef];
        puVar25 = *(undefined4 **)(piVar57 + 0xfa);
        if (sVar48 != 0) {
          if ((int)puVar25[6] < (int)local_6f4) {
            local_6f4 = puVar25[6];
          }
        }
        puVar25[6] = local_6f4;
      }
      else {
        iVar17 = FUN_001050c0(*(undefined8 *)(piVar57 + 0xfa),5);
        if (*(int *)(extraout_x11_00 + 0x14) < iVar17) {
          iVar17 = *(int *)(extraout_x11_00 + 0x14);
        }
        local_6f4 = iVar17 * *(int *)(&DAT_0011d8f8 + (long)(int)extraout_x10_00 * 4) >> 0xf;
        FUN_00105590(*(undefined8 *)(piVar57 + 0xfc),*(undefined8 *)(piVar57 + 0xfe),
                     extraout_x10_00 & 0xffffffff,&local_6f8);
        sVar48 = (short)piVar57[0xef];
        puVar25 = *(undefined4 **)(piVar57 + 0xfa);
      }
      if ((int)local_6f4 < 0x4001) {
        puVar25[5] = local_6f4;
        uVar20 = local_6f4;
      }
      else {
        puVar25[5] = 0x4000;
        uVar20 = 0x4000;
      }
      *puVar25 = puVar25[1];
      puVar25[1] = puVar25[2];
      puVar25[2] = puVar25[3];
      puVar25[3] = puVar25[4];
      puVar25[4] = uVar20;
      puVar25 = *(undefined4 **)(piVar57 + 0xfc);
      if (uVar10 == 0) {
        if (sVar48 != 0) {
          if ((int)puVar25[6] < (int)local_6f8) {
            local_6f8 = puVar25[6];
          }
        }
        puVar25[6] = local_6f8;
      }
      puVar25[5] = local_6f8;
      uVar20 = local_6f4;
      if (0x32d9 < (int)local_6f4) {
        uVar20 = 0x32d9;
      }
      *puVar25 = puVar25[1];
      puVar25[1] = puVar25[2];
      puVar25[2] = puVar25[3];
      puVar25[3] = puVar25[4];
      puVar25[4] = local_6f8;
      if (iVar15 != 1) {
        goto LAB_00108d80;
      }
LAB_00107cd8:
      iVar17 = uVar20 * 2;
      if (0x4000 < iVar17) goto LAB_00108da4;
      __src = *(void **)(piVar57 + 0xc2);
    }
    if (uVar10 == 0) {
      piVar46 = piVar57 + 0xdd;
      do {
        piVar31 = piVar46 + 1;
        *piVar46 = piVar46[1];
        piVar46 = piVar31;
      } while (piVar31 != piVar57 + 0xe5);
      piVar57[0xe5] = local_6f4;
    }
    iVar16 = piVar57[0xdb];
    uVar20 = (uint)(sVar48 != 0 || uVar10 != 0) & iVar16 != 0 & uVar14;
    if (((uVar20 != 0) && (0x3000 < (int)local_6f4)) &&
       (local_6f4 = ((int)(local_6f4 - 0x3000) >> 1) + 0x3000, 0x3999 < (int)local_6f4)) {
      local_6f4 = 0x3999;
    }
    lVar36 = *(long *)(piVar57 + 0xf8);
    puVar51 = (undefined8 *)(lVar36 + 0x28);
    if (iVar21 == 0x28) {
      lVar36 = 0;
      do {
        *(int *)((long)&local_678 + lVar36) =
             (*(int *)((long)puVar51 + lVar36) >> 1) + (*(int *)(auStack_6c8 + lVar36 + 0x28) >> 1);
        lVar36 = lVar36 + 4;
      } while (lVar36 != 0x28);
    }
    else if (iVar21 < 0x28) {
      if (iVar21 == 0) {
        lVar36 = 0;
        do {
          *(int *)((long)&local_678 + lVar36) =
               (*(int *)(auStack_6c8 + lVar36 + 0x28) - (*(int *)(auStack_6c8 + lVar36 + 0x28) >> 2)
               ) + (*(int *)((long)puVar51 + lVar36) >> 2);
          lVar36 = lVar36 + 4;
        } while (lVar36 != 0x28);
      }
    }
    else if (iVar21 == 0x50) {
      lVar36 = 0;
      do {
        *(int *)((long)&local_678 + lVar36) =
             ((*(int *)(auStack_6c8 + lVar36 + 0x28) >> 2) - (*(int *)((long)puVar51 + lVar36) >> 2)
             ) + *(int *)((long)puVar51 + lVar36);
        lVar36 = lVar36 + 4;
      } while (lVar36 != 0x28);
    }
    else if (iVar21 == 0x78) {
      local_658 = *(undefined8 *)(lVar36 + 0x48);
      local_678 = *puVar51;
      uStack_670 = *(undefined8 *)(lVar36 + 0x30);
      local_668 = *(undefined8 *)(lVar36 + 0x38);
      uStack_660 = *(undefined8 *)(lVar36 + 0x40);
    }
    piVar46 = *(int **)(piVar57 + 0xf4);
    lVar36 = 0;
    iVar34 = piVar57[0xdc];
    sVar39 = *(short *)((long)piVar57 + 0x3be);
    lVar43 = *(long *)(piVar57 + 0xf6);
    iVar21 = piVar46[2];
    iVar33 = piVar46[3];
    iVar29 = piVar46[4];
    iVar2 = piVar46[5];
    piVar46[1] = iVar21;
    piVar46[2] = iVar33;
    iVar44 = piVar46[6];
    iVar3 = piVar46[7];
    piVar46[3] = iVar29;
    piVar46[4] = iVar2;
    piVar46[5] = iVar44;
    piVar46[6] = iVar3;
    piVar46[7] = local_6f8;
    do {
      uVar22 = *(uint *)(lVar43 + lVar36);
      uVar49 = uVar22 - *(int *)((long)&local_678 + lVar36);
      uVar53 = -uVar49;
      if (-1 < (int)uVar49) {
        uVar53 = uVar49;
      }
      if (uVar53 == 0) {
        iVar18 = 0;
        uVar53 = 2;
      }
      else {
        iVar18 = 0;
        if ((uVar53 >> 0xd & 1) == 0) {
          do {
            iVar19 = iVar18;
            uVar49 = uVar53;
            uVar53 = uVar49 << 1;
            iVar18 = iVar19 + 1;
          } while (((uVar49 & 0x7fffffff) >> 0xc & 1) == 0);
          uVar53 = iVar19 + 3;
          iVar18 = uVar49 << 0x10;
        }
        else {
          iVar18 = uVar53 << 0xf;
          uVar53 = 2;
        }
      }
      if ((uVar22 == 0) || ((uVar22 >> 0xe & 1) != 0)) {
        iVar19 = 0;
        if (uVar22 != 0) {
          iVar19 = iVar18 / (int)uVar22;
        }
LAB_0010838c:
        *(int *)((long)local_3d0 + lVar36) = iVar19 >> (uVar53 & 0x1f);
      }
      else {
        iVar55 = 0;
        do {
          uVar49 = uVar22 << 1;
          iVar55 = iVar55 + 1;
          uVar52 = uVar22 & 0x7fffffff;
          uVar22 = uVar49;
        } while ((uVar52 >> 0xd & 1) == 0);
        iVar19 = 0;
        if (uVar49 != 0) {
          iVar19 = iVar18 / (int)uVar49;
        }
        uVar53 = uVar53 - iVar55;
        if (-1 < (int)uVar53) goto LAB_0010838c;
        *(int *)((long)local_3d0 + lVar36) = iVar19 << (ulong)(-uVar53 & 0x1f);
      }
      local_710 = local_470;
      lVar36 = lVar36 + 4;
    } while (lVar36 != 0x28);
    iVar18 = local_3d0[0] + local_3d0[1] + local_3d0[2] + local_3d0[3] + local_3d0[4] + local_3d0[5]
             + local_3d0[6] + local_3d0[7] + local_3d0[8] + local_3d0[9];
    uVar53 = local_6f8;
    if ((iVar18 < 0x8000) && (iVar18 < 0x14ce)) {
      *(undefined2 *)(piVar46 + 8) = 0;
      if (bVar11 || param_2 < 4) {
        iVar19 = *piVar46;
        if (iVar19 < 0x28 || 0x14cd < iVar18) goto LAB_0010a0a4;
        uVar22 = local_750 & sVar39 != 0;
        uVar52 = (uint)(sVar48 != 0);
        uVar49 = sVar48 != 0 | local_75c;
        if ((uVar14 & (uVar22 | uVar49) & (uint)(iVar16 != 0 && 1 < iVar34)) == 0) {
          iVar18 = iVar18 + -0xccd;
          iVar19 = iVar19 + 1;
          if (iVar18 < 0) {
            iVar18 = 0;
          }
          iVar18 = iVar18 << 2;
        }
        else {
          iVar19 = iVar19 + 1;
          iVar18 = iVar18 + -0x119a;
          if (iVar18 < 0) {
            iVar18 = 0;
          }
          iVar18 = iVar18 << 2;
        }
        goto LAB_00107f1c;
      }
LAB_001090f0:
      uVar52 = (uint)(sVar48 != 0);
      uVar22 = local_750 & sVar39 != 0;
      iVar19 = *piVar46 + 1;
      uVar49 = sVar48 != 0 | local_75c;
LAB_00107f9c:
      if (iVar19 < 0) {
        iVar19 = 0x28;
      }
    }
    else {
      sVar1 = (short)piVar46[8] + 1;
      *(short *)(piVar46 + 8) = sVar1;
      if (sVar1 < 0xb) {
        if (!(bVar11 || param_2 < 4)) goto LAB_001090f0;
        iVar19 = *piVar46;
LAB_0010a0a4:
        iVar19 = iVar19 + 1;
LAB_00108fe0:
        uVar52 = (uint)(sVar48 != 0);
        uVar22 = local_750 & sVar39 != 0;
        uVar49 = sVar48 != 0 | local_75c;
        iVar18 = 0x2000;
LAB_00107f1c:
        iVar16 = iVar29 + iVar2 + iVar44 + iVar3 + local_6f8;
        iVar34 = 0x7fff;
        if (iVar16 < 0x27fef) {
          iVar34 = (int)((long)(iVar16 * 0xccd) + 0x2000 >> 0xe);
        }
        if (uVar20 != 0) {
          iVar34 = (int)((ulong)((long)(int)((iVar21 + iVar33 + iVar29 + iVar2 + iVar44 + iVar3 +
                                             local_6f8) * 0x2492) + 0x8000) >> 0x10);
        }
        uVar53 = (uint)((long)(int)((iVar34 * 0x2000 + iVar18 * local_6f8) - iVar18 * iVar34) +
                        0x1000U >> 0xd);
        goto LAB_00107f9c;
      }
      *piVar46 = 0;
      if (bVar11 || param_2 < 4) {
        iVar19 = 1;
        goto LAB_00108fe0;
      }
      uVar22 = local_750 & sVar39 != 0;
      iVar19 = 1;
      uVar52 = (uint)(sVar48 != 0);
      uVar49 = uVar52 | local_75c;
    }
    *piVar46 = iVar19;
    uVar20 = local_6f8;
    if (param_2 < 4 || param_2 == 6) {
      uVar20 = uVar53;
    }
    uVar53 = (int)local_6f4 >> 1;
    if (param_2 < 7) {
      uVar53 = local_6f4;
    }
    memcpy(local_510,__src,0xa0);
    lVar36 = 0;
    do {
      while( true ) {
        uVar35 = uVar53 * *(int *)((long)__src + lVar36) +
                 *(int *)((long)&local_650 + lVar36) * local_6f8;
        uVar30 = uVar35 << (ulong)uVar50;
        if (((uVar30 ^ (int)uVar30 >> 1) >> 0x1e & 1) != 0) break;
        uVar40 = (undefined4)((long)(int)uVar30 + 0x4000U >> 0xf);
LAB_0010800c:
        *(undefined4 *)((long)__src + lVar36) = uVar40;
        lVar36 = lVar36 + 4;
        if (lVar36 == 0xa0) goto LAB_0010805c;
      }
      if ((int)(uVar35 ^ uVar30) < 0) {
        uVar40 = 0x7fff;
        if ((int)uVar35 < 0) {
          uVar40 = 0xffff8000;
        }
        goto LAB_0010800c;
      }
      uVar40 = 0x7fff;
      if ((int)uVar30 < 0) {
        uVar40 = 0xffff8000;
      }
      *(undefined4 *)((long)__src + lVar36) = uVar40;
      lVar36 = lVar36 + 4;
    } while (lVar36 != 0xa0);
LAB_0010805c:
    puVar26 = *(uint **)(piVar57 + 0x100);
    bVar12 = (local_768 & (3 < piVar57[0xdc] && piVar57[0xdb] != 0)) != 0;
    *(undefined2 *)(puVar26 + 7) = 0;
    if (bVar12) {
      *(undefined2 *)(puVar26 + 7) = 1;
    }
    uVar30 = 2;
    puVar26[4] = puVar26[3];
    puVar26[3] = puVar26[2];
    puVar26[2] = puVar26[1];
    uVar35 = *puVar26;
    *puVar26 = local_6f4;
    puVar26[1] = uVar35;
    if ((int)local_6f4 < 0x399a) {
      uVar30 = (uint)(0x2666 < (int)local_6f4);
    }
    if ((int)(puVar26[5] << 0xe) >> 0xd < (int)uVar20) {
      uVar35 = 1;
      *(undefined2 *)((long)puVar26 + 0x1e) = 2;
LAB_001080f0:
      uVar30 = uVar30 + (uVar35 & uVar30 < 2);
      if ((int)uVar20 < 10) {
        uVar30 = 2;
      }
      if (!bVar12) goto LAB_00108110;
LAB_00108c1c:
      uVar30 = 0;
    }
    else {
      sVar48 = *(short *)((long)puVar26 + 0x1e);
      if (0 < sVar48) {
        sVar48 = sVar48 + -1;
        *(short *)((long)puVar26 + 0x1e) = sVar48;
      }
      if (sVar48 != 0) {
        uVar35 = (uint)(0 < sVar48);
        goto LAB_001080f0;
      }
      uVar35 = (uint)((int)local_6f4 < 0x2666);
      puVar56 = puVar26;
      while (puVar56 = puVar56 + 1, puVar26 + 5 != puVar56) {
        if ((int)*puVar56 < 0x2666) {
          uVar35 = uVar35 + 1;
        }
      }
      if (2 < (int)uVar35) {
        uVar30 = 0;
      }
      uVar30 = uVar30 - ((int)(puVar26[6] + 1) < (int)uVar30);
      if ((int)uVar20 < 10) {
        uVar30 = 2;
      }
      if (bVar12) goto LAB_00108c1c;
LAB_00108110:
      bVar12 = (int)uVar30 < 2;
    }
    puVar26[5] = uVar20;
    puVar26[6] = uVar30;
    if ((bool)((1 < param_2 - 6 && param_2 != 4) & bVar12)) {
      lVar36 = 0;
      iVar21 = 0;
      do {
        if (*(int *)((long)&local_650 + lVar36 * 4) != 0) {
          lVar43 = (long)iVar21;
          iVar21 = iVar21 + 1;
          local_3d0[lVar43] = (int)lVar36;
        }
        lVar36 = lVar36 + 1;
      } while (lVar36 != 0x28);
      memcpy(local_710,&local_650,0xa0);
      local_650 = 0;
      uStack_648 = 0;
      local_640 = 0;
      uStack_638 = 0;
      local_630 = 0;
      uStack_628 = 0;
      local_620 = 0;
      uStack_618 = 0;
      local_610 = 0;
      uStack_608 = 0;
      local_600 = 0;
      uStack_5f8 = 0;
      local_5f0 = 0;
      uStack_5e8 = 0;
      local_5e0 = 0;
      uStack_5d8 = 0;
      local_5d0 = 0;
      uStack_5c8 = 0;
      local_5c0 = 0;
      uStack_5b8 = 0;
      if (uVar30 == 0) {
        puVar25 = (undefined4 *)&UNK_00119488;
      }
      else {
        puVar25 = &DAT_001193e8;
      }
      if (param_2 == 5) {
        if (uVar30 == 0) {
          puVar25 = (undefined4 *)&UNK_001195c8;
        }
        else {
          puVar25 = (undefined4 *)&UNK_00119528;
        }
      }
      if (iVar21 == 0) {
        local_650._0_4_ = 0;
        goto LAB_00108294;
      }
      lVar36 = 0;
      do {
        iVar16 = *(int *)((long)local_3d0 + lVar36);
        if (iVar16 < 0x28) {
          lVar43 = 0;
          iVar29 = local_470[iVar16];
          do {
            *(int *)((long)&local_650 + (iVar16 + lVar43) * 4) =
                 *(int *)((long)&local_650 + (iVar16 + lVar43) * 4) +
                 (iVar29 * puVar25[lVar43] >> 0xf);
            lVar43 = lVar43 + 1;
          } while (lVar43 != (ulong)(0x27 - iVar16) + 1);
          iVar29 = 0x28 - iVar16;
          if (0 < iVar16) goto LAB_0010824c;
        }
        else {
          iVar29 = 0;
LAB_0010824c:
          lVar43 = 0;
          iVar44 = local_470[iVar16];
          do {
            *(int *)((long)&local_650 + lVar43 * 4) =
                 *(int *)((long)&local_650 + lVar43 * 4) +
                 (iVar44 * puVar25[iVar29 + lVar43] >> 0xf);
            lVar43 = lVar43 + 1;
          } while ((int)lVar43 < iVar16);
        }
        lVar36 = lVar36 + 4;
      } while (((ulong)(iVar21 - 1) + 1) * 4 != lVar36);
    }
LAB_00108294:
    lVar36 = 0;
    iVar21 = (int)local_650;
    do {
      uVar35 = uVar20 * iVar21 + uVar53 * *(int *)((long)local_510 + lVar36);
      uVar30 = uVar35 << (ulong)uVar50;
      iVar21 = (int)(uVar30 + 0x4000) >> 0xf;
      iVar16 = -iVar21;
      if (-1 < iVar21) {
        iVar16 = iVar21;
      }
      if (iVar16 < 0x8000) {
LAB_001082d8:
        *(int *)((long)local_510 + lVar36) = iVar21;
      }
      else {
        if (-1 < (int)(uVar35 ^ uVar30)) {
          iVar21 = 0x7fff;
          if ((int)uVar30 < 0) {
            iVar21 = -0x8000;
          }
          goto LAB_001082d8;
        }
        uVar40 = 0x7fff;
        if ((int)uVar35 < 0) {
          uVar40 = 0xffff8000;
        }
        *(undefined4 *)((long)local_510 + lVar36) = uVar40;
      }
      if (lVar36 == 0x9c) goto LAB_001083e8;
      lVar36 = lVar36 + 4;
      iVar21 = *(int *)((long)&local_650 + lVar36);
    } while( true );
  }
  *(undefined2 *)((long)piVar23 + 0x312) = 0;
  *(undefined2 *)(piVar23 + 0xc5) = 0;
  if (param_4 == 4) {
    *(undefined2 *)((long)piVar23 + 0x312) = 1;
  }
  else if (param_4 == 5) {
    *(undefined2 *)((long)piVar23 + 0x312) = 1;
    *(undefined2 *)(piVar23 + 0xc5) = 1;
  }
  else if (param_4 == 6) {
    *(undefined2 *)((long)piVar23 + 0x316) = 0;
    *(undefined2 *)((long)piVar23 + 0x312) = 1;
  }
  FUN_00105d48(piVar57,8);
  local_850 = &local_330;
  local_860 = param_3;
  puStack_858 = &local_280;
  FUN_001061e0(*(undefined8 *)(piVar57 + 0x102),piVar57 + 0xce,*(undefined8 *)(piVar57 + 0xf8),
               *(undefined8 *)(piVar57 + 0xfe),*(long *)(piVar57 + 0xf4),
               *(long *)(piVar57 + 0xf4) + 0x20,local_760,param_2);
  FUN_00104aa0(*(long *)(piVar57 + 0xf8) + 0x28,piVar57 + 0xc4);
  lVar43 = *(long *)(piVar57 + 0xf8);
  lVar36 = 0;
  lVar45 = *(long *)(piVar57 + 0xf6);
  do {
    *(int *)(lVar45 + lVar36) =
         *(int *)(lVar45 + lVar36) * 0xd70a + *(int *)(lVar43 + 0x28 + lVar36) * 0x28f6 + 0x8000 >>
         0x10;
    lVar36 = lVar36 + 4;
  } while (lVar36 != 0x28);
  goto LAB_0010710c;
LAB_001083e8:
  uVar20 = 0;
  piVar46 = local_510;
  do {
    piVar31 = piVar46 + 1;
    uVar20 = uVar20 + *piVar46 * *piVar46;
    piVar46 = piVar31;
  } while (piVar31 != local_470);
  uVar53 = 0x2d40;
  if ((int)uVar20 < 0x40000000) {
    if (uVar20 == 0) {
      uVar53 = 0;
    }
    else {
      uVar53 = 0;
      uVar30 = uVar20;
      do {
        uVar53 = uVar53 + 1;
        uVar35 = uVar30 & 0x7fffffff;
        uVar30 = uVar30 << 1;
      } while ((uVar35 >> 0x1d & 1) == 0);
      uVar20 = uVar20 << (ulong)(uVar53 & 0x1e);
      iVar21 = (int)uVar20 >> 0x19;
      uVar53 = ((int)(*(int *)(&DAT_0011d958 + (long)(iVar21 + -0x10) * 4) * 0x10000 +
                     (*(int *)(&DAT_0011d958 + (long)(iVar21 + -0x10) * 4) -
                     *(int *)(&DAT_0011d958 + (long)(iVar21 + -0xf) * 4)) * (uVar20 >> 10 & 0x7fff)
                     * -2) >>
               ((int)((long)((ulong)(uVar53 & 0xfffe) << 0x30) >> 0x31) + 0xfU & 0x1f)) >> 2;
    }
  }
  uVar20 = (uint)(piVar57[0xdb] != 0);
  bVar12 = (short)piVar57[0xf0] < 4;
  uVar30 = (uint)bVar12;
  if (uVar22 != 0 || uVar49 != 0) {
    if (((uint)(piVar57[0xdb] != 0 && 5 < piVar57[0xdc]) & bVar12 & uVar14) != 0) {
      iVar21 = FUN_001050c0(piVar57 + 0xe6,9);
      uVar53 = (uint)extraout_x14;
      uVar49 = extraout_w12_02;
      uVar20 = extraout_w15;
      uVar30 = extraout_w18;
      if ((int)uVar53 < iVar21 && 5 < (int)uVar53) {
        iVar29 = piVar57[0xee];
        iVar16 = iVar29 + piVar57[0xed] >> 1;
        if (iVar16 < iVar29) {
          iVar29 = iVar16;
        }
        iVar16 = iVar29 * 4 - (uVar52 | extraout_w11_00 < 7) * iVar29;
        if (iVar16 < iVar21) {
          iVar21 = iVar16;
        }
        uVar27 = extraout_x14 & 0xffffffff;
        if ((uVar53 >> 0xe & 1) == 0) {
          iVar16 = 0;
          do {
            uVar22 = (uint)uVar27;
            uVar20 = uVar22 << 1;
            uVar27 = (ulong)uVar20;
            iVar16 = iVar16 + 1;
          } while (((uVar22 & 0x7fffffff) >> 0xd & 1) == 0);
          uVar22 = 0x14 - iVar16;
        }
        else {
          uVar22 = 0x14;
          uVar20 = uVar53;
        }
        iVar16 = 0;
        if (uVar20 != 0) {
          iVar16 = 0x1fff8000 / (int)uVar20;
        }
        iVar21 = iVar16 * iVar21 * 2 >> (uVar22 & 0x1f);
        if (0x7fff < iVar21) {
          iVar21 = 0x7fff;
        }
        piVar46 = local_510;
        if ((ushort)((ushort)(0xc00 < iVar21) & uVar9 & (uVar10 ^ 1)) != 0) {
          iVar21 = 0xc00;
        }
        do {
          piVar31 = piVar46 + 1;
          *piVar46 = (int)((long)((ulong)(uint)(iVar21 * *piVar46) << 0x21) >> 0x2b);
          piVar46 = piVar31;
        } while (local_470 != piVar31);
        uVar20 = (uint)(piVar57[0xdb] != 0);
      }
    }
    if ((uVar49 != 0) && ((uVar30 & uVar20) != 0)) goto joined_r0x001089cc;
  }
  piVar46 = piVar57 + 0xe6;
  do {
    piVar31 = piVar46 + 1;
    *piVar46 = piVar46[1];
    piVar46 = piVar31;
  } while (piVar31 != piVar57 + 0xee);
  piVar57[0xee] = uVar53;
joined_r0x001089cc:
  if (iVar17 < 0x4001) {
    iVar21 = FUN_00105bb8(local_758,local_510,local_738,0x28,piVar23,0);
  }
  else {
    lVar36 = 0;
    do {
      iVar21 = *(int *)(lVar36 + (long)aiStack_5b0) + *(int *)((long)local_510 + lVar36);
      iVar17 = -iVar21;
      if (-1 < iVar21) {
        iVar17 = iVar21;
      }
      if ((0x7fff < iVar17) && (bVar12 = iVar21 < 0, iVar21 = 0x7fff, bVar12)) {
        iVar21 = -0x8000;
      }
      *(int *)(lVar36 + (long)aiStack_5b0) = iVar21;
      lVar36 = lVar36 + 4;
    } while (lVar36 != 0xa0);
    uVar20 = FUN_00105810(aiStack_5b0);
    piVar46 = extraout_x13_03;
    if (uVar20 != 0) {
      uVar53 = uVar20 >> 0x1d;
      while ((uVar53 & 1) == 0) {
        uVar53 = (uVar20 & 0x7fffffff) >> 0x1c;
        uVar20 = uVar20 << 1;
      }
      uVar20 = FUN_00105810(local_510);
      iVar21 = 0;
      piVar46 = extraout_x13_04;
      if (uVar20 != 0) {
        iVar21 = 0;
        uVar53 = uVar20 >> 0x1e;
        while ((uVar53 & 1) == 0) {
          iVar21 = iVar21 + 1;
          uVar53 = (uVar20 & 0x7fffffff) >> 0x1d;
          uVar20 = uVar20 << 1;
        }
        iVar17 = 0x7fff;
        if ((int)uVar20 < 0x7fff7fff) {
          iVar17 = (int)((ulong)((long)(int)uVar20 + 0x8000) >> 0x10);
        }
        uVar20 = extraout_w14_00 - iVar21;
        iVar21 = 0;
        if (iVar17 != 0) {
          iVar21 = ((extraout_w12 + 0x8000 >> 0x10) << 0xf) / iVar17;
        }
        if ((int)uVar20 < 1) {
          iVar21 = (iVar21 << 7) << (ulong)(-uVar20 & 0x1f);
        }
        else {
          iVar21 = (iVar21 << 7) >> (uVar20 & 0x1f);
        }
        if (iVar21 < 1) {
          iVar21 = 0;
        }
        else {
          iVar21 = FUN_00106158();
          iVar21 = iVar21 * 0x200 + 0x8000 >> 0x10;
          piVar46 = extraout_x13_05;
        }
      }
      piVar31 = piVar46;
      do {
        piVar24 = piVar31 + 1;
        *piVar31 = iVar21 * *piVar31 >> 0xc;
        piVar31 = piVar24;
      } while (piVar46 + 0x28 != piVar24);
    }
    iVar21 = FUN_00105bb8(local_758,piVar46,local_738,0x28,piVar23,0);
  }
  if (iVar21 == 0) {
    uVar4 = *(undefined8 *)(local_738 + 0x20);
    *(undefined8 *)piVar23 = *(undefined8 *)(local_738 + 0x1e);
    *(undefined8 *)(piVar57 + 0xd0) = uVar4;
    uVar4 = *(undefined8 *)(local_738 + 0x24);
    *(undefined8 *)(piVar57 + 0xd2) = *(undefined8 *)(local_738 + 0x22);
    *(undefined8 *)(piVar57 + 0xd4) = uVar4;
    *(undefined8 *)(piVar57 + 0xd6) = *(undefined8 *)(local_738 + 0x26);
  }
  else {
    piVar46 = piVar57;
    do {
      piVar24 = piVar46 + 1;
      *piVar46 = *piVar46 >> 2;
      piVar46 = piVar24;
      piVar31 = local_510;
    } while (piVar24 != piVar57 + 0xc2);
    do {
      piVar46 = piVar31 + 1;
      *piVar31 = *piVar31 >> 2;
      piVar31 = piVar46;
    } while (local_470 != piVar46);
    FUN_00106e08(local_758,local_510,local_738,piVar23);
  }
  local_710 = local_470;
  local_7e0 = (int *)&local_280;
  local_758 = (undefined8 *)((long)local_758 + 0x2c);
  local_738 = local_738 + 0x28;
  local_728 = local_728 + 0x28;
  memcpy(piVar57,piVar57 + 0x28,0x268);
  piVar57[0xd9] = iVar13;
  if (local_74c == 3) goto code_r0x0010864c;
  goto LAB_00107930;
code_r0x0010864c:
  iVar13 = 0;
  piVar23 = *(int **)(piVar57 + 0xf2);
  do {
    piVar46 = local_7e0 + 1;
    iVar13 = iVar13 + *local_7e0 * *local_7e0;
    local_7e0 = piVar46;
  } while (piVar46 != (int *)&uStack0000000000000000);
  if (iVar13 < 0xfffffff) {
    iVar13 = iVar13 >> 0xd;
    bVar11 = iVar13 - 0x15U < 0x4495;
  }
  else {
    bVar11 = false;
    iVar13 = 0x7fff;
  }
  iVar15 = 0x7fff;
  piVar46 = piVar23;
  do {
    piVar31 = piVar46 + 1;
    if (*piVar46 < iVar15) {
      iVar15 = *piVar46;
    }
    piVar46 = piVar31;
  } while (piVar31 != piVar23 + 0x3c);
  iVar21 = *piVar23;
  piVar46 = piVar23 + 1;
  do {
    piVar31 = piVar46 + 1;
    if (iVar21 < *piVar46) {
      iVar21 = *piVar46;
    }
    piVar46 = piVar31;
  } while (piVar23 + 0x38 != piVar31);
  iVar17 = piVar23[0x28];
  piVar46 = piVar23 + 0x29;
  do {
    piVar31 = piVar46 + 1;
    if (iVar17 < *piVar46) {
      iVar17 = *piVar46;
    }
    piVar46 = piVar31;
  } while (piVar31 != piVar23 + 0x3c);
  if ((bool)((iVar13 < iVar15 * 0x10 || iVar17 < 0x7a1) & bVar11 & 0x14 < iVar21)) {
    if ((short)piVar23[0x3c] < 0x1e) {
      *(short *)(piVar23 + 0x3c) = (short)piVar23[0x3c] + 1;
    }
    else {
      *(undefined2 *)(piVar23 + 0x3c) = 0x1e;
    }
  }
  else {
    *(undefined2 *)(piVar23 + 0x3c) = 0;
  }
  piVar46 = piVar23;
  do {
    piVar31 = piVar46 + 1;
    *piVar46 = piVar46[1];
    piVar46 = piVar31;
  } while (piVar31 != piVar23 + 0x3b);
  piVar23[0x3b] = iVar13;
  iVar15 = FUN_001050c0(piVar57 + 0xe1,5);
  piVar23 = extraout_x10_01;
  iVar13 = extraout_w13_00;
  if (extraout_w12_00 < iVar15) {
    if (0x14 < extraout_w11) goto LAB_0010878c;
LAB_001088cc:
    piVar57[0xdc] = 0;
  }
  else {
    if (extraout_w11 < 0x15) {
      iVar15 = piVar57[0xdc] + 1;
      if (iVar15 < 0xb) {
LAB_001087b0:
        piVar57[0xdc] = iVar15;
        goto LAB_001087b4;
      }
    }
    else {
LAB_0010878c:
      iVar15 = FUN_001050c0(piVar57 + 0xdd,9);
      piVar23 = extraout_x10_02;
      iVar13 = extraout_w13_01;
      if (extraout_w12_01 < iVar15) goto LAB_001088cc;
      iVar15 = piVar57[0xdc] + 1;
      if (iVar15 < 0xb) goto LAB_001087b0;
    }
    piVar57[0xdc] = 10;
  }
LAB_001087b4:
  lVar45 = *(long *)(piVar57 + 0x102);
  lVar43 = *(long *)(piVar57 + 0xf8);
  sVar48 = *(short *)(lVar45 + 0x306);
  piVar57[0xdb] = iVar13;
  sVar48 = sVar48 + 10;
  lVar36 = (long)sVar48;
  if (sVar48 == 0x50) {
    *(undefined2 *)(lVar45 + 0x306) = 0;
    lVar36 = 0;
  }
  else {
    *(short *)(lVar45 + 0x306) = sVar48;
  }
  uVar14 = 0;
  uVar4 = *(undefined8 *)(lVar43 + 0x30);
  puVar51 = (undefined8 *)(lVar45 + (lVar36 + 0x18) * 4);
  *puVar51 = *(undefined8 *)(lVar43 + 0x28);
  puVar51[1] = uVar4;
  uVar4 = *(undefined8 *)(lVar43 + 0x40);
  puVar51[2] = *(undefined8 *)(lVar43 + 0x38);
  puVar51[3] = uVar4;
  puVar51[4] = *(undefined8 *)(lVar43 + 0x48);
  piVar46 = (int *)&local_280;
  do {
    piVar31 = piVar46 + 1;
    uVar14 = uVar14 + *piVar46 * *piVar46;
    piVar46 = piVar31;
  } while (piVar31 != piVar23);
  iVar13 = uVar14 * 2;
  if ((uVar14 & 0xc0000000) != 0) {
    iVar13 = 0x7ffffffe;
  }
  FUN_00104e68(iVar13,local_710,local_3d0);
  sVar48 = *(short *)(extraout_x8 + 0x30a) + 1;
  iVar13 = (int)sVar48;
  if (iVar13 == 8) {
    *(undefined2 *)(extraout_x8 + 0x30a) = 0;
    iVar13 = 0;
  }
  else {
    *(short *)(extraout_x8 + 0x30a) = sVar48;
  }
  lVar45 = *(long *)(piVar57 + 0xf8);
  lVar43 = *(long *)(piVar57 + 0xf6);
  lVar36 = 0;
  *(int *)(extraout_x8 + (long)iVar13 * 4 + 0x2e0) =
       (local_3d0[0] >> 5) + local_470[0] * 0x400 + -0x2149;
  *(ushort *)(piVar57 + 0xef) = uVar10;
  *(ushort *)((long)piVar57 + 0x3be) = uVar9;
  do {
    *(int *)(lVar43 + lVar36) =
         *(int *)(lVar43 + lVar36) * 0xd70a + *(int *)(lVar45 + 0x28 + lVar36) * 0x28f6 + 0x8000 >>
         0x10;
    lVar36 = lVar36 + 4;
  } while (lVar36 != 0x28);
LAB_0010710c:
  local_710 = local_470;
  local_7b4 = param_2 - 6;
  **(int **)(piVar57 + 0x102) = local_760;
  piVar23 = (int *)param_1[1];
  local_720 = memcpy(piVar23 + 0x3c,&local_280,0x280);
  if (local_7b4 < 2) {
    piVar46 = (int *)&UNK_001196b8;
    iVar15 = 0x6000;
    piVar57 = &DAT_00119668;
    iVar13 = 0x599a;
  }
  else {
    piVar46 = &DAT_00119668;
    piVar57 = &DAT_00119690;
    iVar15 = 0x599a;
    iVar13 = 0x4666;
  }
  piVar31 = piVar23 + 0x28;
  local_708 = auStack_304;
  puVar26 = (uint *)&local_280;
  do {
    local_510[0] = *(int *)(local_708 + -0x2c);
    local_470[0] = local_510[0];
    lVar36 = 0;
    piVar41 = local_510 + 1;
    piVar37 = (int *)(local_708 + -0x28);
    piVar24 = local_710;
    while( true ) {
      piVar24 = piVar24 + 1;
      iVar21 = *piVar37;
      lVar36 = lVar36 + 4;
      *piVar41 = iVar21 * iVar13 + 0x4000 >> 0xf;
      *piVar24 = iVar21 * iVar15 + 0x4000 >> 0xf;
      if (lVar36 == 0x28) break;
      iVar13 = *(int *)((long)piVar57 + lVar36);
      iVar15 = *(int *)((long)piVar46 + lVar36);
      piVar41 = piVar41 + 1;
      piVar37 = piVar37 + 1;
    }
    piVar24 = local_720;
    piVar41 = piVar23;
    while( true ) {
      iVar13 = local_510[9] * piVar24[-9] + local_510[8] * piVar24[-8] +
               local_510[10] * piVar24[-10] +
               local_510[5] * piVar24[-5] + local_510[4] * piVar24[-4] + local_510[6] * piVar24[-6]
               + local_510[7] * piVar24[-7] +
               local_510[1] * piVar24[-1] + local_510[0] * *piVar24 + local_510[2] * piVar24[-2] +
               local_510[3] * piVar24[-3] + 0x800 >> 0xc;
      *piVar41 = iVar13;
      iVar15 = -iVar13;
      if (-1 < iVar13) {
        iVar15 = iVar13;
      }
      if (0x7fff < iVar15) break;
      piVar24 = piVar24 + 1;
      piVar41 = piVar41 + 1;
      if (local_720 + 0x28 == piVar24) goto LAB_00107358;
    }
    piVar41 = local_720 + -1;
    piVar24 = piVar23;
    do {
      iVar13 = local_510[0] * piVar41[1];
      piVar37 = local_510 + 1;
      piVar47 = piVar41;
      do {
        piVar38 = piVar37 + 1;
        iVar13 = iVar13 + *piVar37 * *piVar47;
        if (iVar13 < -0x40000000) {
          iVar13 = -0x40000000;
        }
        if (0x3fffffff < iVar13) {
          iVar13 = 0x3fffffff;
        }
        piVar37 = piVar38;
        piVar47 = piVar47 + -1;
      } while (local_510 + 0xb != piVar38);
      iVar13 = iVar13 + 0x800 >> 0xc;
      iVar15 = -iVar13;
      if (-1 < iVar13) {
        iVar15 = iVar13;
      }
      if ((0x7fff < iVar15) && (bVar11 = iVar13 < 0, iVar13 = 0x7fff, bVar11)) {
        iVar13 = -0x8000;
      }
      *piVar24 = iVar13;
      piVar24 = piVar24 + 1;
      piVar41 = piVar41 + 1;
    } while (piVar24 != piVar31);
LAB_00107358:
    local_3d0[1] = local_510[1];
    local_3d0[10] = local_510[10];
    local_3a4 = 0;
    uStack_39c = 0;
    local_394 = 0;
    uStack_38c = 0;
    local_384 = 0;
    local_37c = 0;
    local_3d0[0] = local_510[0];
    FUN_00105bb8(local_710,local_3d0,local_3d0,0x16,&local_3a4,0);
    iVar13 = local_3d0[1] * local_3d0[1] + 0x1000000;
    piVar24 = local_3d0 + 2;
    do {
      iVar13 = iVar13 + *piVar24 * *piVar24;
      if (0x3fff8000 < iVar13) break;
      piVar24 = piVar24 + 1;
    } while (aiStack_378 != piVar24);
    uVar14 = iVar13 >> 0xf;
    if ((uVar14 & 0xffff8000) != 0) {
      uVar14 = 0x7fff;
    }
    iVar13 = local_3d0[1] * local_3d0[0];
    piVar24 = local_3d0 + 2;
    do {
      piVar41 = piVar24 + 1;
      iVar21 = *piVar24;
      iVar13 = iVar13 + iVar21 * local_3d0[1];
      iVar15 = -iVar13;
      if (-1 < iVar13) {
        iVar15 = iVar13;
      }
      if (0x3fffffff < iVar15) {
        iVar13 = 0x3fffffff;
      }
      piVar24 = piVar41;
      local_3d0[1] = iVar21;
    } while (piVar41 != aiStack_378);
    if (iVar13 >> 0xf < 1) {
      uVar50 = 0;
    }
    else {
      uVar50 = 0;
      if (uVar14 != 0) {
        uVar50 = ((iVar13 >> 0xf) * 0x6666 & 0xffff8000U) / uVar14;
      }
    }
    iVar15 = piVar23[0x27];
    piVar24 = piVar23 + 0x27;
    piVar41 = piVar23 + 0x26;
    iVar13 = iVar15;
    while( true ) {
      iVar13 = iVar13 - ((int)(uVar50 * *piVar41) >> 0xf);
      iVar21 = -iVar13;
      if (-1 < iVar13) {
        iVar21 = iVar13;
      }
      if ((0x7fff < iVar21) && (bVar11 = iVar13 < 0, iVar13 = 0x7fff, bVar11)) {
        iVar13 = -0x8000;
      }
      *piVar24 = iVar13;
      iVar21 = piVar24[-1] - ((int)(uVar50 * piVar41[-1]) >> 0xf);
      iVar13 = -iVar21;
      if (-1 < iVar21) {
        iVar13 = iVar21;
      }
      if ((0x7fff < iVar13) && (bVar11 = iVar21 < 0, iVar21 = 0x7fff, bVar11)) {
        iVar21 = -0x8000;
      }
      piVar24[-1] = iVar21;
      iVar21 = piVar24[-2] - ((int)(uVar50 * piVar41[-2]) >> 0xf);
      iVar13 = -iVar21;
      if (-1 < iVar21) {
        iVar13 = iVar21;
      }
      if ((0x7fff < iVar13) && (bVar11 = iVar21 < 0, iVar21 = 0x7fff, bVar11)) {
        iVar21 = -0x8000;
      }
      piVar24[-2] = iVar21;
      if (piVar24 + -3 <= piVar23) break;
      iVar13 = piVar24[-3];
      piVar24 = piVar24 + -3;
      piVar41 = piVar41 + -3;
    }
    iVar21 = piVar24[-3] - ((int)(uVar50 * piVar23[0xdc]) >> 0xf);
    iVar13 = -iVar21;
    if (-1 < iVar21) {
      iVar13 = iVar21;
    }
    if ((0x7fff < iVar13) && (bVar11 = iVar21 < 0, iVar21 = 0x7fff, bVar11)) {
      iVar21 = -0x8000;
    }
    piVar24[-3] = iVar21;
    piVar23[0xdc] = iVar15;
    iVar13 = FUN_00105bb8(local_710,piVar23,puVar26,0x28,piVar31,0);
    if (iVar13 == 0) {
      uVar4 = *(undefined8 *)(puVar26 + 0x20);
      *(undefined8 *)piVar31 = *(undefined8 *)(puVar26 + 0x1e);
      *(undefined8 *)(piVar23 + 0x2a) = uVar4;
      uVar4 = *(undefined8 *)(puVar26 + 0x24);
      *(undefined8 *)(piVar23 + 0x2c) = *(undefined8 *)(puVar26 + 0x22);
      *(undefined8 *)(piVar23 + 0x2e) = uVar4;
      *(undefined8 *)(piVar23 + 0x30) = *(undefined8 *)(puVar26 + 0x26);
      uVar14 = FUN_00105810(puVar26);
      puVar25 = extraout_x12_05;
      if (uVar14 != 0) goto LAB_00107560;
LAB_00108a54:
      *puVar25 = 0;
    }
    else {
      FUN_00106e08(local_710,piVar23,puVar26,piVar31);
      uVar14 = FUN_00105810(puVar26);
      puVar25 = extraout_x12;
      if (uVar14 == 0) goto LAB_00108a54;
LAB_00107560:
      uVar50 = uVar14 >> 0x1e;
      while ((uVar50 & 1) == 0) {
        uVar50 = (uVar14 & 0x7fffffff) >> 0x1d;
        uVar14 = uVar14 << 1;
      }
      uVar14 = FUN_00105810(local_720);
      iVar13 = 0;
      piVar24 = extraout_x12_00;
      if (uVar14 != 0) {
        iVar13 = 0;
        uVar50 = uVar14 >> 0x1e;
        while ((uVar50 & 1) == 0) {
          iVar13 = iVar13 + 1;
          uVar50 = (uVar14 & 0x7fffffff) >> 0x1d;
          uVar14 = uVar14 << 1;
        }
        uVar50 = (iVar13 - extraout_w13) + 7;
        iVar13 = (int)(uVar14 + 0x8000) >> 0x10;
        if ((int)(uVar14 + 0x8000) < 0) {
          iVar13 = 0x7fff;
        }
        iVar15 = 0;
        if (iVar13 != 0) {
          iVar15 = ((int)((ulong)((long)extraout_w14 + 0x8000) >> 0x10) << 0xf) / iVar13;
        }
        if ((int)uVar50 < 1) {
          iVar15 = iVar15 >> (-uVar50 & 0x1f);
LAB_00108350:
          if (iVar15 < 0) {
LAB_001075f0:
            iVar15 = 0x7fffffff;
          }
          else if (iVar15 == 0) goto LAB_0010835c;
          iVar15 = FUN_00106158(iVar15);
          iVar13 = 0xccb;
          lVar36 = (long)(iVar15 << 9) + 0x8000;
          piVar24 = extraout_x12_01;
          if ((lVar36 >> 0x10 & 0xffff8000U) == 0) {
            iVar13 = (int)((ulong)lVar36 >> 0x10) * 0xccc >> 0xf;
          }
        }
        else {
          if ((int)uVar50 < 0x20) {
            iVar15 = iVar15 << (ulong)(uVar50 & 0x1f);
            goto LAB_00108350;
          }
          if (iVar15 != 0) goto LAB_001075f0;
LAB_0010835c:
          iVar13 = 0;
        }
      }
      iVar15 = *piVar24;
      puVar56 = puVar26;
      do {
        iVar15 = iVar13 + (iVar15 * 0x7333 >> 0xf);
        uVar14 = (int)(iVar15 * *puVar56) >> 0xc;
        uVar50 = -uVar14;
        if (-1 < (int)uVar14) {
          uVar50 = uVar14;
        }
        if ((0x7fff < (int)uVar50) && (uVar50 = uVar14 & 0x8000000, uVar14 = 0x7fff, uVar50 != 0)) {
          uVar14 = 0xffff8000;
        }
        *puVar56 = uVar14;
        puVar56 = puVar56 + 1;
      } while (puVar56 != puVar26 + 0x28);
      *piVar24 = iVar15;
    }
    if (local_708 + 0x2c == auStack_254) {
      iVar13 = 1;
      *(undefined8 *)(piVar23 + 0x32) = *(undefined8 *)(piVar23 + 0xd2);
      *(undefined8 *)(piVar23 + 0x34) = *(undefined8 *)(piVar23 + 0xd4);
      *(undefined8 *)(piVar23 + 0x36) = *(undefined8 *)(piVar23 + 0xd6);
      *(undefined8 *)(piVar23 + 0x38) = *(undefined8 *)(piVar23 + 0xd8);
      *(undefined8 *)(piVar23 + 0x3a) = *(undefined8 *)(piVar23 + 0xda);
      piVar23 = (int *)param_1[2];
      iVar21 = *piVar23;
      iVar17 = piVar23[1];
      iVar15 = piVar23[2];
      uVar14 = piVar23[3];
      puVar26 = (uint *)&local_280;
      do {
        iVar16 = piVar23[4];
        iVar29 = piVar23[5];
        piVar23[5] = iVar16;
        uVar50 = *puVar26;
        piVar23[4] = uVar50;
        uVar50 = iVar21 * -0x1df3 + (iVar17 * -0x1df3 >> 0xf) +
                 iVar15 * 0x3ddc + ((int)(uVar14 * 0x3ddc) >> 0xf) + uVar50 * 0x1e13 +
                 iVar16 * -0x3c26;
        if ((((uVar50 ^ (int)uVar50 >> 1) >> 0x1e & 1) != 0) &&
           (bVar11 = (int)uVar50 < 0, uVar50 = 0x3fffffff, bVar11)) {
          uVar50 = 0xc0000000;
        }
        uVar50 = uVar50 + iVar29 * 0x1e13;
        uVar20 = uVar50 ^ (int)uVar50 >> 1;
        uVar14 = uVar20 & 0x40000000;
        if ((uVar20 >> 0x1e & 1) == 0) {
          uVar20 = uVar50 * 2;
          if ((((uVar20 ^ (int)uVar20 >> 1) >> 0x1e & 1) == 0) &&
             (uVar20 = uVar50 * 4, ((uVar20 ^ (int)uVar20 >> 1) >> 0x1e & 1) == 0)) {
            uVar14 = uVar50 * -4;
            if (-1 < (int)uVar20) {
              uVar14 = uVar20;
            }
            iVar15 = (int)uVar20 >> 0xf;
            if ((int)uVar14 < 0x1fffe000) {
              uVar14 = (int)(uVar50 * 8 + iVar15 * -0x10000) >> 1;
              *puVar26 = (uint)((long)(int)uVar20 + 0x2000 >> 0xe);
            }
            else {
              uVar14 = (int)(uVar50 * 8 + iVar15 * -0x10000) >> 1;
              if (0 < (int)uVar20) goto LAB_00108b38;
              *puVar26 = 0xffff8000;
            }
          }
          else {
            iVar15 = -0x8000;
            if (-1 < (int)uVar20) goto LAB_00108b30;
            *puVar26 = 0xffff8000;
          }
        }
        else if ((int)uVar50 < 0) {
          uVar14 = 0;
          iVar15 = -0x8000;
          *puVar26 = 0xffff8000;
        }
        else {
LAB_00108b30:
          uVar14 = 0x7fff;
          iVar15 = 0x7fff;
LAB_00108b38:
          *puVar26 = 0x7fff;
        }
        iVar21 = piVar23[2];
        iVar17 = piVar23[3];
        iVar13 = iVar13 + 1;
        *piVar23 = iVar21;
        piVar23[1] = iVar17;
        piVar23[2] = iVar15;
        piVar23[3] = uVar14;
        puVar26 = puVar26 + 1;
        if (iVar13 == 0xa1) {
          lVar36 = 0;
          do {
            *(ushort *)(param_5 + lVar36 * 2) =
                 (ushort)*(uint *)((long)&local_280 + lVar36 * 4) & 0xfff8;
            lVar36 = lVar36 + 1;
          } while (lVar36 != 0xa0);
          return;
        }
      } while( true );
    }
    local_708 = local_708 + 0x2c;
    puVar26 = puVar26 + 0x28;
    iVar13 = *piVar57;
    iVar15 = *piVar46;
    local_720 = local_720 + 0x28;
  } while( true );
}

