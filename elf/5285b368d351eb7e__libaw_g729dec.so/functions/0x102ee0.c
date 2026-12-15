// 功能：功能未能确认；可见对 AudioG729mult、AudioG729add 的调用。
// rea decompile_all
// name: ACELP_Code_A
// address: 0x102ee0
// body: available
// range: 0x102ee0-0x103683 inclusive
// range: 0x103688-0x103a3b inclusive
// range: 0x103a40-0x103e33 inclusive
// range: 0x103e38-0x1046d3 inclusive
// range: 0x1046d8-0x104717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
ACELP_Code_A(undefined8 param_1,short *param_2,short param_3,short param_4,undefined8 *param_5,
            void *param_6,undefined2 *param_7)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  short sVar12;
  undefined2 uVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  ushort uVar17;
  undefined4 uVar18;
  undefined2 extraout_var;
  ushort extraout_var_00;
  ushort extraout_var_01;
  undefined2 extraout_var_02;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  short *psVar26;
  short *psVar25;
  ushort *puVar27;
  undefined8 uVar28;
  int iVar29;
  ushort *puVar30;
  long lVar31;
  ushort *puVar32;
  ushort *puVar33;
  undefined2 *puVar34;
  undefined2 *puVar35;
  ushort *puVar36;
  long lVar37;
  undefined2 *puVar38;
  undefined2 *puVar39;
  ulong uVar40;
  ushort *puVar41;
  undefined2 *puVar42;
  uint uVar43;
  undefined2 *puVar44;
  undefined1 *puVar45;
  uint uVar46;
  uint uVar47;
  undefined1 *puVar48;
  uint uVar49;
  uint uVar50;
  undefined1 *puVar51;
  uint local_6a4;
  int local_698;
  int local_694;
  int local_688;
  uint local_684;
  undefined2 *local_680;
  uint local_678;
  uint local_674;
  undefined1 *local_670;
  undefined1 *local_668;
  undefined2 *local_660;
  uint local_658;
  undefined2 *local_648;
  undefined2 *local_640;
  uint local_638;
  uint local_634;
  undefined2 *local_628;
  short *local_618;
  uint local_600;
  undefined2 *local_5f0;
  undefined2 *local_5e8;
  ushort *local_5e0;
  ushort *local_5d8;
  undefined2 local_5d0 [8];
  short local_5c0 [40];
  ushort local_570 [40];
  ushort local_520 [40];
  ushort local_4d0 [7];
  undefined2 local_4c2 [8];
  undefined2 local_4b2 [8];
  undefined2 local_4a2 [8];
  undefined2 local_492 [8];
  undefined2 auStack_482 [65];
  undefined2 local_400 [62];
  undefined1 local_384 [4];
  undefined1 local_380 [124];
  undefined1 local_304 [4];
  undefined1 local_300 [124];
  undefined2 uStack_284;
  undefined2 uStack_282;
  undefined2 local_280 [64];
  undefined2 local_200 [62];
  undefined1 local_184 [4];
  undefined2 local_180 [62];
  undefined1 local_104 [4];
  undefined1 local_100 [124];
  undefined2 uStack_84;
  undefined2 uStack_82;
  undefined1 local_80 [124];
  undefined1 local_4 [4];
  
  iVar5 = (int)param_3;
  if (iVar5 < 0x28) {
    iVar29 = iVar5;
    do {
      iVar23 = (int)(short)((short)iVar29 + 1);
      sVar12 = param_2[iVar29];
      uVar18 = AudioG729mult(param_2[iVar29 - iVar5],(int)(short)(param_4 << 1));
      sVar12 = AudioG729add((int)sVar12,uVar18);
      param_2[iVar29] = sVar12;
      iVar29 = iVar23;
    } while (iVar23 != 0x28);
  }
  iVar29 = 0;
  psVar25 = param_2;
  do {
    psVar26 = psVar25 + 1;
    iVar29 = iVar29 + (int)*psVar25 * (int)*psVar25;
    psVar25 = psVar26;
  } while (psVar26 != param_2 + 0x28);
  if (iVar29 * 2 >> 0x10 < 0x7d01) {
    sVar12 = AudioG729norm_l();
    lVar37 = 0;
    uVar46 = (int)sVar12 >> 1;
    do {
      sVar12 = *(short *)((long)param_2 + lVar37);
      uVar50 = (uint)sVar12;
      if ((int)uVar46 < 0) {
        if ((int)uVar50 < 0) {
          uVar17 = ~(ushort)((int)~uVar50 >> (-uVar46 & 0x1f));
        }
        else {
          uVar17 = (ushort)((int)uVar50 >> (-uVar46 & 0x1f));
        }
      }
      else {
        uVar17 = (ushort)((int)sVar12 << (ulong)(uVar46 & 0x1f));
        if (((int)sVar12 != (int)(short)uVar17 >> (uVar46 & 0x1f)) &&
           (uVar17 = 0x7fff, (int)uVar50 < 0)) {
          uVar17 = 0x8000;
        }
      }
      *(ushort *)((long)local_520 + lVar37) = uVar17;
      lVar37 = lVar37 + 2;
    } while (lVar37 != 0x50);
  }
  else {
    puVar27 = local_520;
    do {
      puVar30 = puVar27 + 1;
      *puVar27 = (short)*puVar27 >> 1;
      puVar27 = puVar30;
    } while (puVar30 != local_4d0);
  }
  local_5d8 = local_520;
  uVar28 = 0;
  puVar27 = local_5d8;
  puVar35 = auStack_482;
  do {
    uVar28 = AudioG729L_mac(uVar28,(long)(short)*puVar27,(long)(short)*puVar27 & 0xffffffff);
    uVar17 = puVar27[1];
    puVar38 = puVar35 + -1;
    *puVar35 = (short)((ulong)uVar28 >> 0x10);
    uVar28 = AudioG729L_mac(uVar28,(long)(short)uVar17,(long)(short)uVar17 & 0xffffffff);
    uVar17 = puVar27[2];
    puVar35[-8] = (short)((ulong)uVar28 >> 0x10);
    uVar28 = AudioG729L_mac(uVar28,(long)(short)uVar17,(long)(short)uVar17 & 0xffffffff);
    uVar17 = puVar27[3];
    puVar35[-0x10] = (short)((ulong)uVar28 >> 0x10);
    uVar28 = AudioG729L_mac(uVar28,(long)(short)uVar17,(long)(short)uVar17 & 0xffffffff);
    uVar17 = puVar27[4];
    puVar35[-0x18] = (short)((ulong)uVar28 >> 0x10);
    uVar28 = AudioG729L_mac(uVar28,(long)(short)uVar17,(long)(short)uVar17 & 0xffffffff);
    puVar35[-0x20] = (short)((ulong)uVar28 >> 0x10);
    puVar27 = puVar27 + 5;
    puVar35 = puVar38;
  } while (puVar38 != local_492);
  uVar46 = 6;
  puVar35 = &uStack_82;
  local_5f0 = &uStack_284;
  local_5e0 = local_520 + 1;
  do {
    local_5e8 = puVar35 + -0x1c0;
    puVar38 = puVar35 + -0xc0;
    if ((short)(7 - (ushort)uVar46) < 8) {
      uVar28 = 0;
      puVar27 = local_520 + 5;
      puVar30 = local_5e0;
      puVar34 = puVar35;
      puVar39 = puVar38;
      puVar42 = local_5e8;
      puVar44 = local_5f0;
      do {
        puVar41 = puVar27 + 5;
        uVar28 = AudioG729L_mac(uVar28,puVar27[-5],*puVar30);
        uVar28 = AudioG729L_mac(uVar28,puVar27[-4],puVar30[1]);
        uVar17 = puVar27[-3];
        uVar4 = puVar30[2];
        *puVar34 = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        uVar17 = puVar27[-2];
        uVar4 = puVar30[3];
        *puVar39 = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        uVar17 = puVar27[-1];
        uVar4 = puVar30[4];
        *puVar42 = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        *puVar44 = (short)((ulong)uVar28 >> 0x10);
        puVar27 = puVar41;
        puVar30 = puVar30 + 5;
        puVar34 = puVar34 + -9;
        puVar39 = puVar39 + -9;
        puVar42 = puVar42 + -9;
        puVar44 = puVar44 + -9;
      } while (local_5d8 + (ulong)uVar46 * 5 + 10 != puVar41);
      lVar37 = (ulong)(ushort)uVar46 + 1;
      puVar38 = puVar38 + lVar37 * -9;
      local_5e8 = local_5e8 + lVar37 * -9;
      puVar27 = local_5e0 + lVar37 * 5;
      puVar30 = local_5d8 + lVar37 * 5;
      puVar34 = puVar35 + lVar37 * -9;
    }
    else {
      uVar28 = 0;
      puVar27 = local_5e0;
      puVar30 = local_5d8;
      puVar34 = puVar35;
    }
    puVar35 = puVar35 + -8;
    local_5e0 = local_5e0 + 5;
    uVar46 = uVar46 - 1 & 0xffff;
    local_5f0 = local_5f0 + -1;
    uVar28 = AudioG729L_mac(uVar28,*puVar30,*puVar27);
    uVar28 = AudioG729L_mac(uVar28,puVar30[1],puVar27[1]);
    uVar17 = puVar27[2];
    uVar4 = puVar30[2];
    *puVar34 = (short)((ulong)uVar28 >> 0x10);
    uVar28 = AudioG729L_mac(uVar28,uVar4,uVar17);
    uVar17 = puVar30[3];
    uVar4 = puVar27[3];
    *puVar38 = (short)((ulong)uVar28 >> 0x10);
    AudioG729L_mac(uVar28,uVar17,uVar4);
    *local_5e8 = extraout_var;
  } while (uVar46 != 0xfffe);
  local_5e0 = local_520 + 2;
  iVar29 = 0;
  puVar48 = local_104;
  puVar51 = local_304;
  local_5e8 = (undefined2 *)0x6;
  puVar27 = local_4d0;
  do {
    puVar30 = puVar27 + 0x267;
    puVar41 = puVar27 + 0x1a7;
    puVar33 = puVar27 + 0xa7;
    uVar46 = iVar29 + 1;
    iVar29 = (int)(short)uVar46;
    if (iVar29 == 8) {
      uVar28 = 0;
      puVar32 = local_5e0;
      puVar36 = local_5d8;
    }
    else {
      lVar31 = 0;
      lVar37 = (long)local_5e8 + 1;
      uVar28 = 0;
      puVar32 = local_5d8;
      puVar36 = local_5e0;
      do {
        uVar28 = AudioG729L_mac(uVar28,*puVar32,*puVar36);
        uVar17 = puVar36[1];
        uVar4 = puVar32[1];
        *(short *)((long)puVar30 + lVar31) = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar4,uVar17);
        uVar17 = puVar36[2];
        uVar4 = puVar32[2];
        *(short *)((long)puVar41 + lVar31) = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar4,uVar17);
        uVar17 = puVar36[3];
        uVar4 = puVar32[3];
        *(short *)((long)puVar33 + lVar31) = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar4,uVar17);
        uVar17 = puVar32[4];
        uVar4 = puVar36[4];
        *(short *)(puVar48 + lVar31) = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        *(short *)(puVar51 + lVar31) = (short)((ulong)uVar28 >> 0x10);
        lVar31 = lVar31 + -0x12;
        puVar32 = puVar32 + 5;
        puVar36 = puVar36 + 5;
      } while (lVar37 * -0x12 != lVar31);
      puVar30 = puVar30 + lVar37 * -9;
      puVar41 = puVar41 + lVar37 * -9;
      puVar33 = puVar33 + lVar37 * -9;
      puVar32 = local_5e0 + lVar37 * 5;
      puVar36 = local_5d8 + lVar37 * 5;
    }
    puVar27 = puVar27 + -8;
    puVar48 = puVar48 + -2;
    local_5e0 = local_5e0 + 5;
    puVar51 = puVar51 + -2;
    uVar28 = AudioG729L_mac(uVar28,*puVar36,*puVar32);
    uVar17 = puVar32[1];
    uVar4 = puVar36[1];
    *puVar30 = (ushort)((ulong)uVar28 >> 0x10);
    uVar28 = AudioG729L_mac(uVar28,uVar4,uVar17);
    uVar17 = puVar36[2];
    uVar4 = puVar32[2];
    *puVar41 = (ushort)((ulong)uVar28 >> 0x10);
    AudioG729L_mac(uVar28,uVar17,uVar4);
    *puVar33 = extraout_var_00;
    local_5e8 = (undefined2 *)((ulong)((int)local_5e8 - 1) & 0xffffffff0000ffff);
  } while ((uVar46 & 0xffff) != 8);
  puVar48 = local_4;
  puVar51 = local_184;
  puVar45 = local_384;
  local_5f0._0_4_ = 0;
  local_5e0 = local_520 + 3;
  local_5e8 = (undefined2 *)0x6;
  puVar27 = local_4d0;
  do {
    puVar30 = puVar27 + 0x1e7;
    puVar41 = puVar27 + 0xe7;
    uVar46 = (int)local_5f0 + 1;
    local_5f0._0_4_ = (int)(short)uVar46;
    if ((int)local_5f0 == 8) {
      uVar28 = 0;
      puVar33 = local_5e0;
      puVar32 = local_5d8;
    }
    else {
      lVar37 = 0;
      uVar28 = 0;
      puVar33 = local_520 + 5;
      puVar32 = local_5e0;
      do {
        puVar36 = puVar33 + 5;
        uVar28 = AudioG729L_mac(uVar28,puVar33[-5],*puVar32);
        uVar17 = puVar33[-4];
        uVar4 = puVar32[1];
        *(short *)((long)puVar30 + lVar37) = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        uVar17 = puVar33[-3];
        uVar4 = puVar32[2];
        *(short *)((long)puVar41 + lVar37) = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        uVar17 = puVar33[-2];
        uVar4 = puVar32[3];
        *(short *)(puVar48 + lVar37) = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        uVar17 = puVar33[-1];
        uVar4 = puVar32[4];
        *(short *)(puVar51 + lVar37) = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        *(short *)(puVar45 + lVar37) = (short)((ulong)uVar28 >> 0x10);
        lVar37 = lVar37 + -0x12;
        puVar33 = puVar36;
        puVar32 = puVar32 + 5;
      } while (local_5d8 + (long)local_5e8 * 5 + 10 != puVar36);
      lVar37 = (long)local_5e8 + 1;
      puVar30 = puVar30 + lVar37 * -9;
      puVar41 = puVar41 + lVar37 * -9;
      puVar33 = local_5e0 + lVar37 * 5;
      puVar32 = local_5d8 + lVar37 * 5;
    }
    puVar27 = puVar27 + -8;
    puVar48 = puVar48 + -2;
    local_5e0 = local_5e0 + 5;
    puVar51 = puVar51 + -2;
    puVar45 = puVar45 + -2;
    uVar28 = AudioG729L_mac(uVar28,*puVar32,*puVar33);
    uVar17 = puVar32[1];
    uVar4 = puVar33[1];
    *puVar30 = (ushort)((ulong)uVar28 >> 0x10);
    AudioG729L_mac(uVar28,uVar17,uVar4);
    *puVar41 = extraout_var_01;
    local_5e8 = (undefined2 *)((ulong)((int)local_5e8 - 1) & 0xffffffff0000ffff);
  } while ((uVar46 & 0xffff) != 8);
  uVar46 = 6;
  puVar38 = &uStack_282;
  puVar35 = &uStack_84;
  local_5e0 = local_520 + 4;
  do {
    if ((short)(7 - (ushort)uVar46) < 8) {
      uVar28 = 0;
      puVar27 = local_520 + 5;
      puVar30 = local_5e0;
      puVar34 = puVar35;
      puVar39 = puVar35 + -0xc0;
      puVar42 = puVar38;
      puVar44 = puVar35 + -0x1c0;
      do {
        puVar41 = puVar27 + 5;
        uVar28 = AudioG729L_mac(uVar28,puVar27[-5],*puVar30);
        uVar17 = puVar27[-4];
        uVar4 = puVar30[1];
        *puVar42 = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        uVar28 = AudioG729L_mac(uVar28,puVar27[-3],puVar30[2]);
        uVar17 = puVar27[-2];
        uVar4 = puVar30[3];
        *puVar34 = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        uVar17 = puVar27[-1];
        uVar4 = puVar30[4];
        *puVar39 = (short)((ulong)uVar28 >> 0x10);
        uVar28 = AudioG729L_mac(uVar28,uVar17,uVar4);
        *puVar44 = (short)((ulong)uVar28 >> 0x10);
        puVar27 = puVar41;
        puVar30 = puVar30 + 5;
        puVar34 = puVar34 + -9;
        puVar39 = puVar39 + -9;
        puVar42 = puVar42 + -9;
        puVar44 = puVar44 + -9;
      } while (puVar41 != local_5d8 + (ulong)uVar46 * 5 + 10);
      lVar37 = (ulong)(ushort)uVar46 + 1;
      puVar27 = local_5e0 + lVar37 * 5;
      puVar30 = local_5d8 + lVar37 * 5;
      puVar34 = puVar38 + lVar37 * -9;
    }
    else {
      uVar28 = 0;
      puVar27 = local_5e0;
      puVar30 = local_5d8;
      puVar34 = puVar38;
    }
    puVar38 = puVar38 + -8;
    uVar46 = uVar46 - 1 & 0xffff;
    puVar35 = puVar35 + -1;
    local_5e0 = local_5e0 + 5;
    AudioG729L_mac(uVar28,*puVar30,*puVar27);
    *puVar34 = extraout_var_02;
  } while (uVar46 != 0xfffe);
  Cor_h_X(param_2,param_1,local_5c0);
  lVar37 = 0;
  do {
    while (sVar12 = *(short *)((long)local_5c0 + lVar37), -1 < sVar12) {
      *(undefined2 *)((long)local_570 + lVar37) = 0x7fff;
      *(undefined2 *)((long)local_5d8 + lVar37) = 0x8000;
      lVar37 = lVar37 + 2;
      if (lVar37 == 0x50) goto LAB_001036cc;
    }
    *(undefined2 *)((long)local_570 + lVar37) = 0x8000;
    *(undefined2 *)((long)local_5d8 + lVar37) = 0x7fff;
    if (sVar12 == -0x8000) {
      *(undefined2 *)((long)local_5c0 + lVar37) = 0x7fff;
    }
    else {
      *(short *)((long)local_5c0 + lVar37) = -sVar12;
    }
    lVar37 = lVar37 + 2;
  } while (lVar37 != 0x50);
LAB_001036cc:
  lVar37 = 0;
  puVar35 = auStack_482 + 1;
  do {
    puVar38 = puVar35 + 8;
    puVar27 = local_5d8;
    if (-1 < *(short *)((long)local_570 + lVar37)) {
      puVar27 = local_570;
    }
    puVar27 = puVar27 + 1;
    puVar34 = puVar35 + 0x40;
    puVar39 = puVar35 + 0x80;
    puVar42 = puVar35 + 0xc0;
    puVar44 = puVar35;
    do {
      uVar13 = AudioG729mult(*puVar44,*puVar27);
      puVar35 = puVar44 + 1;
      *puVar44 = uVar13;
      uVar13 = AudioG729mult(*puVar34,puVar27[1]);
      *puVar34 = uVar13;
      uVar13 = AudioG729mult(*puVar39,puVar27[2]);
      *puVar39 = uVar13;
      uVar13 = AudioG729mult(*puVar42,puVar27[3]);
      *puVar42 = uVar13;
      puVar27 = puVar27 + 5;
      puVar34 = puVar34 + 1;
      puVar39 = puVar39 + 1;
      puVar42 = puVar42 + 1;
      puVar44 = puVar35;
    } while (puVar35 != puVar38);
    lVar37 = lVar37 + 10;
  } while (lVar37 != 0x50);
  puVar27 = local_570 + 1;
  puVar35 = local_280;
  do {
    puVar38 = puVar35 + 8;
    puVar30 = local_5d8;
    if (-1 < (short)*puVar27) {
      puVar30 = local_570;
    }
    puVar30 = puVar30 + 2;
    puVar34 = puVar35 + 0x40;
    puVar39 = puVar35 + 0x80;
    puVar42 = puVar35;
    do {
      uVar13 = AudioG729mult(*puVar42,*puVar30);
      puVar35 = puVar42 + 1;
      *puVar42 = uVar13;
      uVar13 = AudioG729mult(*puVar34,puVar30[1]);
      *puVar34 = uVar13;
      uVar13 = AudioG729mult(*puVar39,puVar30[2]);
      *puVar39 = uVar13;
      puVar30 = puVar30 + 5;
      puVar34 = puVar34 + 1;
      puVar39 = puVar39 + 1;
      puVar42 = puVar35;
    } while (puVar35 != puVar38);
    puVar27 = puVar27 + 5;
  } while (puVar35 != local_200);
  puVar27 = local_570 + 2;
  puVar48 = local_100;
  do {
    lVar37 = 0;
    puVar30 = local_5d8;
    if (-1 < (short)*puVar27) {
      puVar30 = local_570;
    }
    puVar30 = puVar30 + 3;
    do {
      uVar13 = AudioG729mult(*(undefined2 *)(puVar48 + lVar37),*puVar30);
      *(undefined2 *)(puVar48 + lVar37) = uVar13;
      uVar13 = AudioG729mult(*(undefined2 *)(puVar48 + lVar37 + 0x80),puVar30[1]);
      *(undefined2 *)(puVar48 + lVar37 + 0x80) = uVar13;
      lVar37 = lVar37 + 2;
      puVar30 = puVar30 + 5;
    } while (lVar37 != 0x10);
    puVar48 = puVar48 + 0x10;
    puVar27 = puVar27 + 5;
  } while (puVar48 != local_80);
  local_638 = 0;
  local_678 = 2;
  local_674 = 3;
  local_658 = 3;
  local_694 = 1;
  local_684 = 1;
  local_670 = local_380;
  local_660 = local_4a2;
  local_680 = local_200;
  local_668 = local_100;
  uVar46 = 0x28;
  uVar7 = 0;
  uVar50 = 0;
  local_688 = -1;
  local_634 = 0;
  do {
    local_660 = local_660 + 1;
    iVar23 = -1;
    iVar29 = 1;
    sVar12 = 2;
    uVar43 = 0xffffffff;
    while( true ) {
      uVar49 = 2;
      psVar25 = local_5c0 + 2;
      uVar47 = uVar46;
      iVar20 = -1;
      do {
        uVar1 = uVar49 + 5;
        bVar9 = false;
        bVar10 = true;
        bVar11 = false;
        if (uVar49 != uVar43) {
          iVar24 = (int)*psVar25;
          bVar11 = SBORROW4(iVar24,iVar20);
          bVar9 = iVar24 - iVar20 < 0;
          bVar10 = iVar24 == iVar20;
        }
        uVar46 = uVar49;
        iVar24 = (int)*psVar25;
        if (bVar10 || bVar9 != bVar11) {
          uVar46 = uVar47;
          iVar24 = iVar20;
        }
        uVar49 = (uint)(short)uVar1;
        psVar25 = psVar25 + 5;
        uVar47 = uVar46;
        iVar20 = iVar24;
      } while ((uVar1 & 0xffff) != 0x2a);
      sVar14 = AudioG729mult(uVar46,0x199a);
      iVar20 = (int)sVar14;
      sVar14 = local_5c0[(int)uVar46];
      uVar18 = AudioG729L_mult(local_4b2[(long)iVar20 + 1],0x2000);
      uVar43 = (uint)(short)(iVar20 << 3);
      if (iVar20 == (int)uVar43 >> 3) {
        uVar40 = -(ulong)(uVar43 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar43 << 1;
      }
      else {
        uVar40 = 0xfffe;
        if (iVar20 < 0) {
          uVar40 = 0xffffffffffff0000;
        }
      }
      puVar35 = (undefined2 *)(local_668 + uVar40);
      puVar38 = local_660;
      uVar43 = local_658;
      do {
        sVar15 = AudioG729add(sVar14,local_5c0[(int)uVar43]);
        uVar49 = (uint)sVar15;
        uVar28 = AudioG729L_mac(uVar18,*puVar35,0x4000);
        uVar19 = AudioG729L_mac(uVar28,*puVar38,0x2000);
        sVar15 = AudioG729mult(uVar49,uVar49);
        uVar19 = AudioG729g_round(uVar19);
        uVar28 = AudioG729L_mult(iVar29,(int)sVar15);
        iVar20 = AudioG729L_msu(uVar28,iVar23,uVar19);
        if (0 < iVar20) {
          local_634 = uVar43;
          iVar29 = (int)(short)uVar19;
          iVar23 = (int)sVar15;
          uVar7 = uVar49;
          uVar50 = uVar46;
        }
        uVar43 = (uint)(short)((short)uVar43 + 5);
        puVar35 = puVar35 + 1;
        puVar38 = puVar38 + 1;
      } while ((int)uVar43 < 0x28);
      sVar12 = sVar12 + -1;
      if (sVar12 == 0) break;
      uVar43 = uVar46;
    }
    lVar31 = 0;
    AudioG729mult(local_634,0x199a);
    uVar18 = AudioG729L_mult(iVar29,0x2000);
    sVar12 = AudioG729mult(uVar50 & 0xffff,0x199a);
    puVar35 = local_4c2;
    lVar37 = 0;
    sVar14 = AudioG729mult(local_634,0x199a);
    do {
      puVar35 = puVar35 + 1;
      uVar28 = AudioG729L_mult(*(undefined2 *)((long)local_280 + lVar37 + (long)sVar12 * 2),0x2000);
      lVar8 = lVar37 + (long)sVar14 * 2;
      lVar37 = lVar37 + 0x10;
      uVar28 = AudioG729L_mac(uVar28,*(undefined2 *)((long)local_680 + lVar8),0x2000);
      AudioG729L_mac(uVar28,*puVar35,0x1000);
      uVar13 = AudioG729g_round();
      *(undefined2 *)((long)local_5d0 + lVar31) = uVar13;
      lVar31 = lVar31 + 2;
    } while (lVar31 != 0x10);
    sVar12 = AudioG729mult(uVar50,0x199a);
    puVar35 = auStack_482 + 1;
    sVar14 = AudioG729mult(local_634,0x199a);
    local_628 = (undefined2 *)0x0;
    uVar43 = 0;
    local_600 = local_634;
    local_698 = -1;
    iVar29 = 1;
    local_648 = (undefined2 *)(local_670 + (long)sVar14 * 2);
    local_640 = local_400 + sVar12;
    uVar46 = uVar50;
    do {
      sVar12 = AudioG729add(uVar7 & 0xffff,*(undefined2 *)((long)local_5c0 + (long)local_628 * 5));
      uVar28 = AudioG729L_mac(uVar18,*local_640,0x1000);
      local_618 = local_5c0 + 1;
      uVar28 = AudioG729L_mac(uVar28,*local_648,0x1000);
      lVar37 = 0;
      uVar19 = AudioG729L_mac(uVar28,*(undefined2 *)((long)local_4d0 + (long)local_628),0x800);
      uVar49 = 1;
      psVar25 = local_618;
      do {
        sVar14 = *psVar25;
        psVar25 = psVar25 + 5;
        uVar21 = AudioG729add((int)sVar12,sVar14);
        uVar28 = AudioG729L_mac(uVar19,*(undefined2 *)((long)puVar35 + lVar37),0x1000);
        puVar38 = (undefined2 *)((long)local_5d0 + lVar37);
        lVar37 = lVar37 + 2;
        uVar22 = AudioG729L_mac(uVar28,*puVar38,0x4000);
        uVar21 = AudioG729mult(uVar21,uVar21);
        uVar22 = AudioG729g_round(uVar22);
        uVar28 = AudioG729L_mult(iVar29,uVar21);
        iVar23 = AudioG729L_msu(uVar28,local_698,uVar22);
        uVar47 = uVar49 + 5;
        if (0 < iVar23) {
          local_698 = (int)(short)uVar21;
          iVar29 = (int)(short)uVar22;
          local_600 = uVar49;
          uVar46 = uVar43;
        }
        uVar49 = (uint)(short)uVar47;
      } while ((uVar47 & 0xffff) != 0x29);
      puVar35 = puVar35 + 8;
      local_628 = (undefined2 *)((long)local_628 + 2);
      uVar43 = (uint)(short)((short)uVar43 + 5);
      local_648 = local_648 + 8;
      local_640 = local_640 + 8;
    } while (local_628 != (undefined2 *)0x10);
    uVar28 = AudioG729L_mult((undefined2)local_694,local_698);
    iVar23 = AudioG729L_msu(uVar28,(undefined2)local_688,iVar29);
    if (iVar23 < 1) {
      local_698 = local_688;
      local_634 = local_674;
      local_6a4 = local_638;
    }
    else {
      local_684 = local_600;
      local_694 = iVar29;
      local_6a4 = uVar46;
      local_678 = uVar50;
    }
    iVar23 = -1;
    local_638 = local_600;
    iVar29 = 1;
    sVar12 = 2;
    uVar43 = 0xffffffff;
    while( true ) {
      sVar14 = -1;
      uVar47 = uVar50;
      uVar49 = local_658;
      do {
        uVar50 = uVar49;
        sVar15 = local_5c0[(int)uVar49];
        if (local_5c0[(int)uVar49] <= sVar14 || uVar49 == uVar43) {
          uVar50 = uVar47;
          sVar15 = sVar14;
        }
        sVar14 = sVar15;
        uVar49 = (uint)(short)((short)uVar49 + 5);
        uVar47 = uVar50;
      } while ((int)uVar49 < 0x28);
      lVar37 = 0;
      uVar43 = 0;
      sVar15 = AudioG729mult(uVar50,0x199a);
      sVar14 = local_5c0[(int)uVar50];
      uVar18 = AudioG729L_mult(local_660[sVar15],0x2000);
      puVar35 = (undefined2 *)(local_670 + (long)sVar15 * 2);
      do {
        sVar15 = AudioG729add(sVar14,*(undefined2 *)((long)local_5c0 + lVar37 * 5));
        uVar47 = (uint)sVar15;
        uVar28 = AudioG729L_mac(uVar18,*puVar35,0x4000);
        puVar38 = (undefined2 *)((long)local_4d0 + lVar37);
        lVar37 = lVar37 + 2;
        uVar19 = AudioG729L_mac(uVar28,*puVar38,0x2000);
        sVar15 = AudioG729mult(uVar47,uVar47);
        uVar19 = AudioG729g_round(uVar19);
        uVar28 = AudioG729L_mult(iVar29,(int)sVar15);
        iVar20 = AudioG729L_msu(uVar28,iVar23,uVar19);
        uVar49 = uVar43 + 5;
        if (0 < iVar20) {
          local_638 = uVar43;
          iVar29 = (int)(short)uVar19;
          iVar23 = (int)sVar15;
          uVar46 = uVar50;
          uVar7 = uVar47;
        }
        uVar43 = (uint)(short)uVar49;
        puVar35 = puVar35 + 8;
      } while ((uVar49 & 0xffff) != 0x28);
      sVar12 = sVar12 + -1;
      if (sVar12 == 0) break;
      uVar43 = uVar50;
    }
    sVar12 = AudioG729mult((undefined2)local_638,0x199a);
    iVar23 = (int)sVar12;
    uVar50 = (uint)(short)(iVar23 << 3);
    if (iVar23 == (int)uVar50 >> 3) {
      uVar40 = -(ulong)(uVar50 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar50 << 1;
    }
    else {
      uVar40 = 0xfffe;
      if (iVar23 < 0) {
        uVar40 = 0xffffffffffff0000;
      }
    }
    lVar37 = 0;
    uVar18 = AudioG729L_mult(iVar29,0x2000);
    sVar12 = AudioG729mult(uVar46 & 0xffff,0x199a);
    puVar35 = local_4b2;
    do {
      puVar35 = puVar35 + 1;
      uVar28 = AudioG729L_mult(*(undefined2 *)(local_668 + lVar37 * 8 + (long)sVar12 * 2),0x2000);
      uVar28 = AudioG729L_mac(uVar28,*(undefined2 *)((long)local_400 + lVar37 + uVar40),0x2000);
      AudioG729L_mac(uVar28,*puVar35,0x1000);
      uVar13 = AudioG729g_round();
      *(undefined2 *)((long)local_5d0 + lVar37) = uVar13;
      lVar37 = lVar37 + 2;
    } while (lVar37 != 0x10);
    sVar12 = AudioG729mult(uVar46,0x199a);
    puVar35 = local_280;
    iVar29 = 1;
    uVar43 = 1;
    local_648 = local_4c2;
    local_688 = -1;
    local_640 = (undefined2 *)((long)auStack_482 + uVar40 + 2);
    local_628 = local_680 + sVar12;
    uVar49 = local_638;
    uVar50 = uVar46;
    do {
      local_648 = local_648 + 1;
      lVar37 = 0;
      uVar47 = 2;
      sVar12 = AudioG729add(uVar7 & 0xffff,*local_618);
      uVar28 = AudioG729L_mac(uVar18,*local_628,0x1000);
      uVar28 = AudioG729L_mac(uVar28,*local_640,0x1000);
      uVar19 = AudioG729L_mac(uVar28,*local_648,0x800);
      psVar25 = local_5c0 + 2;
      do {
        sVar14 = *psVar25;
        psVar25 = psVar25 + 5;
        uVar21 = AudioG729add((int)sVar12,sVar14);
        uVar28 = AudioG729L_mac(uVar19,*(undefined2 *)((long)puVar35 + lVar37),0x1000);
        puVar38 = (undefined2 *)((long)local_5d0 + lVar37);
        lVar37 = lVar37 + 2;
        uVar22 = AudioG729L_mac(uVar28,*puVar38,0x4000);
        uVar21 = AudioG729mult(uVar21,uVar21);
        uVar22 = AudioG729g_round(uVar22);
        uVar28 = AudioG729L_mult(iVar29,uVar21);
        iVar23 = AudioG729L_msu(uVar28,local_688,uVar22);
        uVar1 = uVar47 + 5;
        if (0 < iVar23) {
          iVar29 = (int)(short)uVar22;
          local_688 = (int)(short)uVar21;
          uVar49 = uVar47;
          uVar50 = uVar43;
        }
        uVar47 = (uint)(short)uVar1;
      } while ((uVar1 & 0xffff) != 0x2a);
      puVar35 = puVar35 + 8;
      uVar47 = uVar43 + 5;
      local_618 = local_618 + 5;
      uVar43 = (uint)(short)uVar47;
      local_640 = local_640 + 1;
      local_628 = local_628 + 8;
    } while ((uVar47 & 0xffff) != 0x29);
    uVar28 = AudioG729L_mult(local_694,local_688);
    iVar23 = AudioG729L_msu(uVar28,(undefined2)local_698,iVar29);
    if (iVar23 < 1) {
      local_688 = local_698;
      local_674 = local_634;
      local_638 = local_6a4;
    }
    else {
      local_694 = iVar29;
      local_684 = uVar50;
      local_678 = uVar49;
      local_674 = uVar46;
    }
    uVar43 = local_658 + 1;
    local_658 = (uint)(short)uVar43;
    local_668 = local_80;
    local_680 = local_180;
    local_670 = local_300;
    local_660 = local_492;
    local_634 = uVar49;
  } while ((uVar43 & 0xffff) != 5);
  lVar37 = (long)(int)local_638;
  uVar17 = local_570[(int)local_684];
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  param_5[4] = 0;
  param_5[5] = 0;
  param_5[6] = 0;
  param_5[7] = 0;
  uVar4 = local_570[lVar37];
  param_5[8] = 0;
  param_5[9] = 0;
  uVar2 = local_570[(int)local_678];
  uVar3 = local_570[(int)local_674];
  *(short *)((long)param_5 + lVar37 * 2) = (short)uVar4 >> 2;
  *(short *)((long)param_5 + (long)(int)local_684 * 2) = (short)uVar17 >> 2;
  *(short *)((long)param_5 + (long)(int)local_678 * 2) = (short)uVar2 >> 2;
  *(short *)((long)param_5 + (long)(int)local_674 * 2) = (short)uVar3 >> 2;
  memset(param_6,0,lVar37 * 2);
  sVar12 = (short)local_638;
  if ((short)uVar4 < 1) {
    if ((int)local_638 < 0x28) {
      do {
        sVar14 = -param_2[(short)((short)local_638 - sVar12)];
        if (param_2[(short)((short)local_638 - sVar12)] == -0x8000) {
          sVar14 = 0x7fff;
        }
        *(short *)((long)param_6 + (long)(int)local_638 * 2) = sVar14;
        local_638 = (uint)(short)((short)local_638 + 1);
      } while (local_638 != 0x28);
    }
  }
  else if ((int)local_638 < 0x28) {
    do {
      *(short *)((long)param_6 + (long)(int)local_638 * 2) =
           param_2[(short)((short)local_638 - sVar12)];
      local_638 = (uint)(short)((short)local_638 + 1);
    } while (local_638 != 0x28);
  }
  sVar14 = (short)local_684;
  if ((short)uVar17 < 1) {
    if ((int)local_684 < 0x28) {
      do {
        uVar13 = AudioG729sub(*(undefined2 *)((long)param_6 + (long)(int)local_684 * 2),
                              param_2[(short)((short)local_684 - sVar14)]);
        *(undefined2 *)((long)param_6 + (long)(int)local_684 * 2) = uVar13;
        local_684 = (uint)(short)((short)local_684 + 1);
      } while (local_684 != 0x28);
    }
  }
  else if ((int)local_684 < 0x28) {
    do {
      uVar13 = AudioG729add(*(undefined2 *)((long)param_6 + (long)(int)local_684 * 2),
                            param_2[(short)((short)local_684 - sVar14)]);
      *(undefined2 *)((long)param_6 + (long)(int)local_684 * 2) = uVar13;
      local_684 = (uint)(short)((short)local_684 + 1);
    } while (local_684 != 0x28);
  }
  sVar15 = (short)local_678;
  if ((short)uVar2 < 1) {
    if ((int)local_678 < 0x28) {
      do {
        uVar13 = AudioG729sub(*(undefined2 *)((long)param_6 + (long)(int)local_678 * 2),
                              param_2[(short)((short)local_678 - sVar15)]);
        *(undefined2 *)((long)param_6 + (long)(int)local_678 * 2) = uVar13;
        local_678 = (uint)(short)((short)local_678 + 1);
      } while (local_678 != 0x28);
    }
  }
  else if ((int)local_678 < 0x28) {
    do {
      uVar13 = AudioG729add(*(undefined2 *)((long)param_6 + (long)(int)local_678 * 2),
                            param_2[(short)((short)local_678 - sVar15)]);
      *(undefined2 *)((long)param_6 + (long)(int)local_678 * 2) = uVar13;
      local_678 = (uint)(short)((short)local_678 + 1);
    } while (local_678 != 0x28);
  }
  sVar6 = (short)local_674;
  if ((short)uVar3 < 1) {
    if ((int)local_674 < 0x28) {
      do {
        uVar13 = AudioG729sub(*(undefined2 *)((long)param_6 + (long)(int)local_674 * 2),
                              param_2[(short)((short)local_674 - sVar6)]);
        *(undefined2 *)((long)param_6 + (long)(int)local_674 * 2) = uVar13;
        local_674 = (uint)(short)((short)local_674 + 1);
      } while (local_674 != 0x28);
    }
  }
  else if ((int)local_674 < 0x28) {
    do {
      uVar13 = AudioG729add(*(undefined2 *)((long)param_6 + (long)(int)local_674 * 2),
                            param_2[(short)((short)local_674 - sVar6)]);
      *(undefined2 *)((long)param_6 + (long)(int)local_674 * 2) = uVar13;
      local_674 = (uint)(short)((short)local_674 + 1);
    } while (local_674 != 0x28);
  }
  iVar29 = 0;
  if (0 < (short)uVar4) {
    sVar16 = AudioG729add(0,1);
    iVar29 = (int)sVar16;
  }
  if (0 < (short)uVar17) {
    sVar16 = AudioG729add(iVar29,2);
    iVar29 = (int)sVar16;
  }
  if (0 < (short)uVar2) {
    sVar16 = AudioG729add(iVar29,4);
    iVar29 = (int)sVar16;
  }
  if (0 < (short)uVar3) {
    sVar16 = AudioG729add(iVar29,8);
    iVar29 = (int)sVar16;
  }
  *param_7 = (short)iVar29;
  uVar18 = AudioG729mult(sVar12,0x199a);
  sVar12 = AudioG729mult(sVar14,0x199a);
  iVar29 = (int)sVar12;
  sVar12 = AudioG729mult(sVar15,0x199a);
  iVar23 = (int)sVar12;
  uVar28 = AudioG729mult(sVar6,0x199a);
  iVar20 = (int)(short)uVar28;
  iVar24 = (int)(short)(iVar20 << 2);
  if ((iVar20 != iVar24 >> 2) && (iVar24 = 0x7fff, iVar20 < 0)) {
    iVar24 = -0x8000;
  }
  uVar28 = AudioG729add(uVar28,iVar24);
  uVar19 = AudioG729add(uVar28,3);
  uVar19 = AudioG729sub(sVar6,uVar19);
  iVar24 = (int)(short)(iVar20 << 1);
  if ((iVar20 != iVar24 >> 1) && (iVar24 = 0x7fff, iVar20 < 0)) {
    iVar24 = -0x8000;
  }
  sVar12 = AudioG729add(iVar24,uVar19);
  iVar20 = (int)sVar12;
  iVar24 = (int)(short)(iVar29 << 3);
  if ((iVar29 != iVar24 >> 3) && (iVar24 = 0x7fff, iVar29 < 0)) {
    iVar24 = -0x8000;
  }
  uVar28 = AudioG729add(uVar18,iVar24);
  iVar29 = (int)(short)(iVar23 << 6);
  if ((iVar23 != iVar29 >> 6) && (iVar29 = 0x7fff, iVar23 < 0)) {
    iVar29 = -0x8000;
  }
  uVar28 = AudioG729add(uVar28,iVar29);
  iVar29 = (int)(short)(iVar20 << 9);
  if ((iVar20 != iVar29 >> 9) && (iVar29 = 0x7fff, iVar20 < 0)) {
    iVar29 = -0x8000;
  }
  uVar18 = AudioG729add(uVar28,iVar29);
  iVar29 = iVar5;
  if (iVar5 < 0x28) {
    do {
      iVar23 = (int)(short)((short)iVar29 + 1);
      sVar12 = *(short *)((long)param_5 + (long)iVar29 * 2);
      uVar19 = AudioG729mult(*(undefined2 *)((long)param_5 + (long)(iVar29 - iVar5) * 2),
                             (int)(short)(param_4 << 1));
      uVar13 = AudioG729add((int)sVar12,uVar19);
      *(undefined2 *)((long)param_5 + (long)iVar29 * 2) = uVar13;
      iVar29 = iVar23;
    } while (iVar23 != 0x28);
  }
  return uVar18;
}

