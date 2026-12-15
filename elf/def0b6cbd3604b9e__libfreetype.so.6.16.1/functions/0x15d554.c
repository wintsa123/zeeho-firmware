// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_0015d554
// address: 0x15d554
// body: available
// range: 0x15d554-0x15f60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015d554(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                 char param_5,uint param_6,uint param_7,int *param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int extraout_var;
  int extraout_var_00;
  undefined8 *puVar27;
  undefined8 uVar28;
  undefined8 *puVar29;
  int *piVar30;
  long lVar31;
  uint extraout_w1;
  uint extraout_w1_00;
  long *plVar32;
  ulong uVar33;
  undefined8 *puVar34;
  uint uVar35;
  long lVar36;
  uint *puVar37;
  undefined *puVar38;
  uint uVar39;
  ulong uVar40;
  undefined4 uVar41;
  long lVar42;
  undefined1 *puVar43;
  ulong uVar44;
  ulong uVar45;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w8_01;
  int extraout_w8_02;
  int extraout_w8_03;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  ulong extraout_x8_03;
  ulong extraout_x8_04;
  ulong extraout_x8_05;
  ulong extraout_x8_06;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w9_01;
  uint uVar46;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ulong extraout_x9_02;
  ulong extraout_x9_03;
  ulong extraout_x9_04;
  int extraout_w10;
  int extraout_w10_00;
  ulong extraout_x11;
  ulong extraout_x11_00;
  long lVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  int local_6444;
  uint local_63c8;
  uint local_63c4 [3];
  uint uStack_63b8;
  char local_63b1;
  uint local_63b0 [4];
  undefined8 local_63a0;
  undefined8 local_6398;
  undefined8 local_6390;
  undefined1 auStack_6388 [8];
  undefined2 local_6380;
  undefined1 auStack_6358 [48];
  undefined8 local_6328;
  undefined8 *puStack_6320;
  undefined8 local_6318;
  ulong local_6310;
  undefined8 uStack_6308;
  undefined8 local_6300;
  undefined8 uStack_62f8;
  undefined8 *local_62f0;
  undefined8 uStack_62e8;
  undefined8 *local_62e0;
  undefined8 local_62d8;
  undefined8 local_62d0;
  undefined8 uStack_62c8;
  long local_62c0;
  undefined8 uStack_62b8;
  undefined8 local_62b0;
  undefined8 local_62a8;
  undefined8 *local_62a0;
  undefined8 local_6298;
  undefined8 local_6290;
  undefined8 uStack_6288;
  long local_6280;
  undefined8 uStack_6278;
  undefined8 local_6270;
  uint auStack_6268 [32];
  undefined8 local_61e8;
  undefined8 **local_61e0;
  undefined8 *local_61d8;
  undefined1 local_61cf;
  undefined4 local_61cc;
  undefined8 *local_49c0;
  undefined8 local_49b8;
  undefined8 *local_49b0;
  undefined8 **local_49a8;
  undefined8 *local_49a0;
  undefined1 local_4997;
  undefined4 local_4994;
  undefined8 *local_3188;
  undefined8 **local_3180;
  undefined8 *local_3178;
  undefined1 local_316f;
  undefined4 local_316c;
  undefined8 *local_1960;
  undefined8 **local_1958;
  undefined8 *local_1950;
  undefined1 local_1947;
  undefined4 local_1944;
  undefined8 local_138;
  undefined8 *local_130;
  undefined8 local_128;
  undefined8 local_118;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  char local_d8;
  undefined1 local_d6;
  undefined1 local_d5;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined1 *local_c0;
  uint local_b8;
  undefined8 *local_b0;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  
  puVar1 = param_1 + 1;
  lVar47 = param_1[0x1e];
  uVar22 = *(undefined4 *)(param_1 + 7);
  uVar48 = *param_1;
  uVar49 = *(undefined8 *)(*(long *)(lVar47 + 0x420) + 0x408);
  local_63c8 = param_7;
  local_63c4[0] = param_6;
  memset(auStack_6268,0,0x80);
  local_63b0[0] = 0;
  local_63b0[1] = 0;
  puStack_6320 = param_1 + 1;
  local_63b0[2] = 0;
  local_62a0 = param_1 + 1;
  local_63a0 = 0;
  local_6398 = 0;
  local_6390 = 0;
  local_6310 = 0;
  uStack_6308 = 10;
  local_6300 = 0;
  uStack_62f8 = 0;
  local_62f0 = (undefined8 *)0x0;
  local_62d0 = 0;
  uStack_62c8 = 10;
  local_62c0 = 0;
  uStack_62b8 = 0;
  local_62b0 = 0;
  local_6290 = 0;
  uStack_6288 = 10;
  local_6280 = 0;
  uStack_6278 = 0;
  local_6318 = 0x20;
  local_62e0 = param_1 + 1;
  local_62d8 = 0x14;
  local_6298 = 0x14;
  local_6270 = 0;
  local_6328 = uVar48;
  uStack_62e8 = uVar48;
  local_62a8 = uVar48;
  FUN_00158fc0(auStack_6388);
  memset(&local_49c0,0,0x49c0);
  local_138 = *param_1;
  local_130 = param_1 + 1;
  local_128 = 0x10;
  local_118 = 10;
  local_49c0 = param_1;
  local_49b8 = param_3;
  memset(&local_1960,0,0x1828);
  uVar5 = *(undefined1 *)(param_1 + 0x20);
  local_1958 = &local_1960;
  local_1960 = param_1;
  local_1950 = &local_138;
  local_1947 = uVar5;
  local_1944 = uVar22;
  memset(&local_3188,0,0x1828);
  local_3180 = &local_1960;
  local_3178 = &local_138;
  local_3188 = param_1;
  local_316f = uVar5;
  local_316c = uVar22;
  memset(&local_49b0,0,0x1828);
  local_f8 = *(undefined4 *)((long)param_1 + 0x2c);
  local_f4 = *(undefined4 *)((long)param_1 + 0x34);
  local_f0 = *(undefined4 *)(param_1 + 7);
  local_e8 = *param_4;
  uStack_e0 = param_4[1];
  local_b0 = param_1 + 0x27;
  local_d6 = *(undefined1 *)((long)param_1 + 0x101);
  local_a8 = *(int *)((long)param_1 + 300);
  local_a4 = *(int *)(param_1 + 0x26);
  local_a0 = -local_a4;
  if (-1 < local_a4) {
    local_a0 = local_a4;
  }
  iVar23 = -local_a8;
  if (-1 < local_a8) {
    iVar23 = local_a8;
  }
  if (local_a0 < iVar23) {
    local_a0 = iVar23;
  }
  local_a0 = local_a0 << 1;
  local_9c = 0x199a;
  local_d5 = 1;
  local_63b1 = *(char *)((long)param_1 + 0xd) != '\0';
  *param_8 = (int)*(undefined8 *)(*(long *)(lVar47 + 0x420) + 0x400) << 0x10;
  if (*(char *)((long)param_1 + 0xd) == '\0') {
    uVar12 = 0x30;
  }
  else {
    uVar12 = *(uint *)(*(long *)(lVar47 + 0x418) + 0x7a8);
  }
  local_61e8 = (undefined8 *)((ulong)local_61e8._4_4_ << 0x20);
  local_49b0 = param_1;
  local_49a8 = &local_1960;
  local_49a0 = &local_138;
  local_4997 = uVar5;
  local_4994 = uVar22;
  local_d0 = &uStack_62e8;
  local_c8 = &local_62a8;
  local_c0 = auStack_6388;
  local_b8 = param_7;
  puVar27 = (undefined8 *)FUN_001122ac(uVar48,0x28,&local_61e8);
  if ((int)local_61e8 == 0) {
    *puVar27 = uVar48;
    puVar27[1] = param_1 + 1;
  }
  uVar28 = FUN_00113dec(uVar48,8,0,uVar12,0,&local_61e8);
  puVar27[2] = uVar28;
  if ((int)local_61e8 != 0) {
    FUN_0011266c(uVar48,puVar27);
    puVar27 = (undefined8 *)0x0;
    iVar23 = 0x40;
LAB_0015d8c4:
    FUN_0015845c(puVar1,iVar23);
    FUN_0015852c(&local_138);
    FUN_0015852c(&local_62a8);
    FUN_0015852c(&uStack_62e8);
    FUN_0015852c(&local_6328);
    if (puVar27 != (undefined8 *)0x0) {
      uVar48 = *puVar27;
      FUN_0011266c(uVar48,puVar27[2]);
      puVar27[2] = 0;
      FUN_0011266c(uVar48,puVar27);
    }
    return;
  }
  puVar27[3] = uVar28;
  *(uint *)(puVar27 + 4) = uVar12;
  if ((0x10 < local_6310) || (cVar9 = FUN_001587ac(&local_6328,0x11), cVar9 != '\0')) {
    local_6300 = 0x11;
  }
  uVar48 = param_2[1];
  *local_62f0 = *param_2;
  local_62f0[1] = uVar48;
  uVar48 = param_2[3];
  local_62f0[2] = param_2[2];
  local_62f0[3] = uVar48;
  if (*(int *)(param_1 + 1) != 0) {
LAB_0015dc70:
    iVar23 = 0;
    goto LAB_0015d8c4;
  }
  iVar17 = (int)uVar49 * 0x10000;
  local_6444 = 20000000;
  iVar18 = 0;
  iVar16 = 0;
  bVar7 = false;
  bVar6 = false;
  iVar15 = 0;
  puVar29 = local_62f0;
switchD_0015f5fc_caseD_10:
  if ((ulong)puVar29[3] < (ulong)puVar29[2]) {
    uVar26 = FUN_0015a63c(puVar29);
    uVar26 = uVar26 & 0xff;
    if ((uVar26 == 0xb || uVar26 == 0xe) && (*(char *)((long)param_1 + 0xd) != '\0')) {
      uVar26 = 0;
    }
  }
  else {
    uVar26 = 0xe;
    if (iVar15 != 0) {
      uVar26 = 0xb;
    }
  }
  cVar9 = *(char *)((long)param_1 + 0xc);
  if (cVar9 != '\0') {
    if ((((bVar6) || ((uVar26 & 0xfffffffd) == 1)) || ((uVar26 - 10 & 0xff) < 5)) || (0x1f < uVar26)
       ) {
      if ((iVar18 != 0) && (2 < (uVar26 - 10 & 0xff) && uVar26 < 0x20)) {
        iVar18 = 0;
      }
      if (bVar7) {
        bVar7 = 0x1f < uVar26 || uVar26 == 0xc;
      }
      goto LAB_0015da90;
    }
    goto switchD_0015dac4_caseD_0;
  }
LAB_0015da90:
  if (*(int *)(param_1 + 1) != 0) goto LAB_0015dc70;
  local_6444 = local_6444 + -1;
  if (local_6444 == 0) goto LAB_0015e264;
  puVar34 = &uStack_62e8;
  switch(uVar26) {
  case 0:
  case 2:
  case 0x11:
    break;
  case 1:
  case 0x12:
    if (cVar9 == '\0') {
      if ((char)local_6380 != '\0') break;
      uVar21 = 0;
    }
    else {
      uVar21 = *(undefined4 *)(*(long *)(lVar47 + 0x40) + 8);
    }
    goto LAB_0015dc5c;
  case 3:
  case 0x17:
    if (cVar9 == '\0') {
      if ((char)local_6380 != '\0') break;
      uVar21 = 0;
    }
    else {
      uVar21 = **(undefined4 **)(lVar47 + 0x40);
    }
    puVar34 = &local_62a8;
LAB_0015dc5c:
    FUN_0015a79c(param_1,puVar27,puVar34,param_8,&local_63b1,uVar21);
    if (*(char *)(lVar47 + 0x438) != '\0') goto LAB_0015dc70;
    break;
  case 4:
    if ((1 < (uint)((long)(puVar27[3] - puVar27[2]) >> 3)) && (local_63b1 == '\0')) {
      iVar23 = FUN_0015a71c(puVar27,0);
      *param_8 = iVar23 + iVar17;
    }
    local_63b1 = '\x01';
    if (*(char *)(lVar47 + 0x438) == '\0') {
      iVar23 = FUN_0015a6a8(puVar27);
      local_63c8 = iVar23 + local_63c8;
      if (*(int *)(lVar47 + 0x3a0) != 0) break;
      goto LAB_0015dd14;
    }
    goto LAB_0015dc70;
  case 5:
    lVar31 = puVar27[2];
    lVar36 = puVar27[3];
    for (uVar26 = 0; uVar26 < (uint)((ulong)(lVar36 - lVar31) >> 3); uVar26 = uVar26 + 2) {
      iVar23 = FUN_0015a71c(puVar27,uVar26);
      local_63c4[0] = local_63c4[0] + iVar23;
      iVar23 = FUN_0015a71c(puVar27,uVar26 + 1);
      local_63c8 = iVar23 + local_63c8;
      FUN_0015cfe8(&local_49c0,local_63c4[0]);
    }
    break;
  case 6:
  case 7:
    lVar31 = puVar27[2];
    lVar36 = puVar27[3];
    bVar8 = uVar26 == 6;
    for (uVar26 = 0; uVar26 < (uint)((ulong)(lVar36 - lVar31) >> 3); uVar26 = uVar26 + 1) {
      iVar23 = FUN_0015a71c(puVar27,uVar26);
      if (bVar8) {
        local_63c4[0] = local_63c4[0] + iVar23;
      }
      else {
        local_63c8 = local_63c8 + iVar23;
      }
      bVar8 = (bool)(bVar8 ^ 1);
      FUN_0015cfe8(&local_49c0,local_63c4[0],local_63c8);
    }
    break;
  case 8:
  case 0x18:
    lVar31 = puVar27[2];
    lVar36 = puVar27[3];
    uVar20 = 0;
    while (uVar35 = uVar20 + 6, uVar35 <= (uint)((ulong)(lVar36 - lVar31) >> 3)) {
      iVar23 = FUN_0015a71c(puVar27,uVar20);
      uVar33 = (ulong)(iVar23 + local_63c4[0]);
      iVar23 = FUN_0015a71c(puVar27,uVar20 + 1);
      FUN_0015a71c(iVar23 + local_63c8,puVar27,uVar20 + 2);
      iVar23 = FUN_0015a71c(puVar27,uVar20 + 3);
      iVar23 = iVar23 + extraout_w8;
      iVar24 = FUN_0015a71c(puVar27,uVar20 + 4);
      iVar25 = FUN_0015a71c(puVar27,uVar20 + 5);
      FUN_0015d1dc(&local_49c0,uVar33 & 0xffffffff,extraout_x8 & 0xffffffff,extraout_x9 & 0xffffffff
                  );
      local_63c8 = iVar25 + iVar23;
      local_63c4[0] = iVar24 + extraout_w9;
      uVar20 = uVar35;
    }
    if (uVar26 == 0x18) {
      iVar23 = FUN_0015a71c(puVar27,uVar20);
      local_63c4[0] = local_63c4[0] + iVar23;
      iVar23 = FUN_0015a71c(puVar27,uVar20 + 1);
      local_63c8 = iVar23 + local_63c8;
      FUN_0015cfe8(&local_49c0,local_63c4[0]);
    }
    break;
  case 9:
    if (cVar9 != '\0') {
      FUN_0015a438(*(undefined8 *)(lVar47 + 0x28));
      local_63b1 = '\x01';
    }
    break;
  case 10:
  case 0x1d:
    if (0x10 < iVar15) goto LAB_0015e264;
    puVar29 = (undefined8 *)FUN_00158470(&local_6328,(long)iVar15 + 1);
    iVar23 = FUN_0015ba58(puVar27);
    if ((*(char *)((long)param_1 + 0xc) != '\0') && (*(long *)(lVar47 + 0x4a0) != 0)) {
      piVar30 = (int *)FUN_0010eb50();
      if (piVar30 == (int *)0x0) {
        iVar23 = -1;
      }
      else {
        iVar23 = *piVar30;
      }
    }
    *puVar29 = 0;
    puVar29[1] = 0;
    puVar29[2] = 0;
    puVar29[3] = 0;
    if (uVar26 == 0x1d) {
      uVar26 = iVar23 + *(int *)(lVar47 + 0x44c);
      if (*(uint *)(lVar47 + 0x444) <= uVar26) goto LAB_0015e264;
      lVar31 = *(long *)(lVar47 + 0x458);
      uVar48 = *(undefined8 *)(lVar31 + (ulong)uVar26 * 8);
      puVar29[1] = uVar48;
      puVar29[3] = uVar48;
      puVar29[2] = *(undefined8 *)(lVar31 + (ulong)(uVar26 + 1) * 8);
    }
    else {
      uVar26 = iVar23 + *(int *)(lVar47 + 0x448);
      if (*(uint *)(lVar47 + 0x440) <= uVar26) goto LAB_0015e264;
      lVar36 = *(long *)(lVar47 + 0x450);
      lVar31 = *(long *)(lVar36 + (ulong)uVar26 * 8);
      puVar29[1] = lVar31;
      if (*(char *)(lVar47 + 0x5c) == '\0') {
LAB_0015dffc:
        lVar31 = *(long *)(lVar36 + (ulong)(uVar26 + 1) * 8);
      }
      else {
        if (*(long *)(lVar47 + 0x498) == 0) {
          iVar23 = *(int *)(lVar47 + 0x490);
          if (iVar23 < 0) {
            iVar23 = 0;
          }
          puVar29[1] = lVar31 + iVar23;
          goto LAB_0015dffc;
        }
        lVar31 = lVar31 + (ulong)*(uint *)(*(long *)(lVar47 + 0x498) + (ulong)uVar26 * 4);
      }
      puVar29[2] = lVar31;
      puVar29[3] = puVar29[1];
    }
    iVar15 = iVar15 + 1;
    goto switchD_0015f5fc_caseD_10;
  case 0xb:
    if (iVar15 == 0) goto LAB_0015e264;
    iVar15 = iVar15 + -1;
    puVar29 = (undefined8 *)FUN_00158470(&local_6328,(long)iVar15);
    goto switchD_0015f5fc_caseD_10;
  case 0xc:
    bVar10 = FUN_0015a63c(puVar29);
    switch(bVar10) {
    case 8:
    case 0xd:
    case 0x13:
    case 0x19:
    case 0x1f:
    case 0x20:
      goto switchD_0015dac4_caseD_0;
    default:
      if ((*(char *)((long)param_1 + 0xd) != '\0') || (uVar26 = (uint)bVar10, 0x25 < uVar26))
      goto switchD_0015dac4_caseD_0;
      cVar9 = *(char *)((long)param_1 + 0xc);
      if (cVar9 == '\0') {
        switch(bVar10) {
        default:
          goto switchD_0015dac4_caseD_0;
        case 3:
switchD_0015e118_caseD_3:
          iVar23 = FUN_0015a6a8(puVar27);
          iVar24 = FUN_0015a6a8(puVar27);
          bVar8 = true;
          if (iVar24 != 0) {
            bVar8 = iVar23 == 0;
          }
          goto LAB_0015e1cc;
        case 4:
switchD_0015e118_caseD_4:
          iVar23 = FUN_0015a6a8(puVar27);
          iVar24 = FUN_0015a6a8(puVar27);
          bVar8 = iVar23 == 0 && iVar24 == 0;
LAB_0015e1cc:
          uVar33 = (ulong)!bVar8;
          goto LAB_0015e1d0;
        case 5:
switchD_0015e118_caseD_5:
          iVar23 = FUN_0015a6a8(puVar27);
          bVar8 = iVar23 == 0;
          goto LAB_0015e208;
        case 9:
switchD_0015e118_caseD_9:
          uVar26 = FUN_0015a6a8(puVar27);
          if (uVar26 == 0x80000000) {
LAB_0015e4e0:
            uVar33 = 0x7fffffff;
          }
          else {
            uVar20 = -uVar26;
            if (-1 < (int)uVar26) {
              uVar20 = uVar26;
            }
            uVar33 = (ulong)uVar20;
          }
          break;
        case 10:
switchD_0015e118_caseD_a:
          iVar23 = FUN_0015a6a8(puVar27);
          iVar24 = FUN_0015a6a8(puVar27);
          uVar33 = (ulong)(uint)(iVar24 + iVar23);
          break;
        case 0xb:
switchD_0015e118_caseD_b:
          iVar23 = FUN_0015a6a8(puVar27);
          iVar24 = FUN_0015a6a8(puVar27);
          uVar33 = (ulong)(uint)(iVar24 - iVar23);
          break;
        case 0xc:
switchD_0015f5fc_caseD_c:
          iVar23 = FUN_0015a6a8(puVar27);
          iVar24 = FUN_0015a6a8(puVar27);
LAB_0015e554:
          uVar21 = FT_DivFix((long)iVar24,(long)iVar23);
          FUN_0015a678(puVar27,uVar21);
          goto switchD_0015f5fc_caseD_10;
        case 0xe:
switchD_0015e118_caseD_e:
          iVar23 = FUN_0015a6a8(puVar27);
          if (iVar23 == -0x80000000) goto LAB_0015e4e0;
          uVar33 = (ulong)(uint)-iVar23;
          break;
        case 0xf:
switchD_0015e118_caseD_f:
          iVar23 = FUN_0015a6a8(puVar27);
          iVar24 = FUN_0015a6a8(puVar27);
          bVar8 = iVar23 == iVar24;
LAB_0015e208:
          uVar33 = (ulong)bVar8;
          goto LAB_0015e1d0;
        case 0x10:
        case 0x11:
          goto switchD_0015f5fc_caseD_10;
        case 0x12:
switchD_0015e118_caseD_12:
          FUN_0015a6a8(puVar27);
          goto switchD_0015f5fc_caseD_10;
        case 0x14:
switchD_0015e118_caseD_14:
          uVar26 = FUN_0015ba58(puVar27);
          uVar20 = FUN_0015a6a8(puVar27);
          if (uVar26 < 0x20) {
            auStack_6268[(int)uVar26] = uVar20;
          }
          goto switchD_0015f5fc_caseD_10;
        case 0x15:
switchD_0015e118_caseD_15:
          uVar26 = FUN_0015ba58(puVar27);
          if (0x1f < uVar26) goto switchD_0015f5fc_caseD_10;
          uVar33 = (ulong)auStack_6268[(int)uVar26];
          break;
        case 0x16:
switchD_0015e118_caseD_16:
          iVar23 = FUN_0015a6a8(puVar27);
          iVar24 = FUN_0015a6a8(puVar27);
          uVar26 = FUN_0015a6a8(puVar27);
          uVar20 = FUN_0015a6a8(puVar27);
          if (iVar24 <= iVar23) {
            uVar26 = uVar20;
          }
          uVar33 = (ulong)uVar26;
          break;
        case 0x17:
switchD_0015e118_caseD_17:
          lVar31 = *(long *)(lVar47 + 0x420);
          uVar21 = FUN_00158110(*(undefined4 *)(lVar31 + 0x4c0));
          uVar33 = (ulong)((extraout_w1_00 & 0xffff) + 1);
          *(undefined4 *)(lVar31 + 0x4c0) = uVar21;
          break;
        case 0x18:
switchD_0015e118_caseD_18:
          iVar23 = FUN_0015a6a8(puVar27);
          iVar24 = FUN_0015a6a8(puVar27);
          uVar33 = FT_MulFix((long)iVar24,(long)iVar23);
          goto LAB_0015eb44;
        case 0x1a:
switchD_0015e118_caseD_1a:
          iVar23 = FUN_0015a6a8(puVar27);
          if (iVar23 < 1) {
            uVar33 = 0;
          }
          else {
            uVar33 = (long)(iVar23 >> 1);
            if (iVar23 < 10) {
              uVar33 = (long)iVar23;
            }
            while( true ) {
              lVar31 = FT_DivFix((long)iVar23,uVar33);
              uVar40 = (long)(lVar31 + uVar33 + 1) >> 1;
              if (uVar33 == uVar40) break;
              uVar33 = uVar40;
            }
            uVar33 = uVar33 & 0xffffffff;
          }
          break;
        case 0x1b:
switchD_0015e118_caseD_1b:
          uVar40 = FUN_0015a6a8(puVar27);
          uVar33 = uVar40;
          goto LAB_0015ebb8;
        case 0x1c:
switchD_0015e118_caseD_1c:
          uVar40 = FUN_0015a6a8(puVar27);
          uVar40 = uVar40 & 0xffffffff;
          uVar33 = FUN_0015a6a8(puVar27);
LAB_0015ebb8:
          uVar33 = uVar33 & 0xffffffff;
          FUN_0015a678(puVar27,uVar40 & 0xffffffff);
          uVar33 = uVar33 & 0xffffffff;
          break;
        case 0x1d:
switchD_0015e118_caseD_1d:
          uVar26 = FUN_0015ba58(puVar27);
          uVar20 = (uint)((long)(puVar27[3] - puVar27[2]) >> 3);
          if (uVar20 == 0) goto switchD_0015f5fc_caseD_10;
          if ((int)uVar26 < 0) {
            iVar23 = uVar20 - 1;
          }
          else {
            iVar23 = (uVar20 - 1) - uVar26;
            if (uVar20 <= uVar26) {
              iVar23 = 0;
            }
          }
          uVar33 = FUN_0015a71c(puVar27,iVar23);
LAB_0015eb44:
          uVar33 = uVar33 & 0xffffffff;
          break;
        case 0x1e:
switchD_0015e118_caseD_1e:
          iVar23 = FUN_0015ba58(puVar27);
          uVar26 = FUN_0015ba58(puVar27);
          if (1 < (int)uVar26) {
            lVar31 = puVar27[2];
            if ((uint)(puVar27[3] - lVar31 >> 3) < uVar26) {
              FUN_0015845c(puVar27[1],0x82);
            }
            else {
              if (iVar23 < 0) {
                iVar24 = 0;
                if (uVar26 != 0) {
                  iVar24 = -iVar23 / (int)uVar26;
                }
                iVar23 = -(-iVar23 - iVar24 * uVar26);
              }
              else {
                iVar24 = 0;
                if (uVar26 != 0) {
                  iVar24 = iVar23 / (int)uVar26;
                }
                iVar23 = iVar23 - iVar24 * uVar26;
              }
              if (iVar23 != 0) {
                uVar33 = 0xffffffff;
                uVar20 = 0xffffffff;
                uVar35 = 0;
                uVar41 = 0;
                uVar21 = 2;
                do {
                  uVar46 = (uint)uVar33;
                  if (uVar20 == (uint)uVar33) {
                    uVar20 = uVar20 + 1;
                    uVar33 = -(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar20 << 3;
                    uVar41 = *(undefined4 *)(lVar31 + uVar33);
                    uVar21 = *(undefined4 *)(lVar31 + uVar33 + 4);
                    uVar46 = uVar20;
                  }
                  uVar46 = uVar46 + iVar23;
                  uVar33 = (ulong)uVar46;
                  if ((int)uVar46 < (int)uVar26) {
                    if ((int)uVar46 < 0) {
                      uVar33 = (ulong)(uVar46 + uVar26);
                    }
                  }
                  else {
                    uVar33 = (ulong)(uVar46 - uVar26);
                  }
                  uVar40 = -(uVar33 >> 0x1f) & 0xfffffff800000000 | uVar33 << 3;
                  uVar35 = uVar35 + 1;
                  uVar4 = *(undefined4 *)(lVar31 + uVar40);
                  uVar3 = *(undefined4 *)(lVar31 + uVar40 + 4);
                  *(undefined4 *)(lVar31 + uVar40) = uVar41;
                  *(undefined4 *)(lVar31 + uVar40 + 4) = uVar21;
                  uVar41 = uVar4;
                  uVar21 = uVar3;
                } while (uVar26 != uVar35);
              }
            }
          }
          goto switchD_0015f5fc_caseD_10;
        }
LAB_0015e4f0:
        FUN_0015a678(puVar27,uVar33);
        goto switchD_0015f5fc_caseD_10;
      }
      if (0 < iVar18 && uVar26 != 0x11) {
        iVar18 = 0;
        goto switchD_0015dac4_caseD_0;
      }
      break;
    case 0x22:
      puVar38 = &DAT_001663e0;
      uVar48 = 0;
      goto LAB_0015e068;
    case 0x23:
      FUN_0015d3c4(puVar27,local_63c4,&local_63c8,&local_49c0,&DAT_001663ec,0);
      goto switchD_0015dac4_caseD_0;
    case 0x24:
      uVar48 = 0;
      puVar38 = &DAT_001663f8;
      goto LAB_0015e068;
    case 0x25:
      uVar48 = 1;
      puVar38 = &DAT_00166404;
LAB_0015e068:
      FUN_0015d3c4(puVar27,local_63c4,&local_63c8,&local_49c0,puVar38,uVar48);
      goto switchD_0015f5fc_caseD_10;
    }
    switch(bVar10) {
    case 1:
    case 2:
      if (cVar9 != '\0') {
        iVar23 = FUN_0015a71c(puVar27,0);
        iVar25 = FUN_0015a71c(puVar27,2);
        iVar24 = FUN_0015a71c(puVar27,4);
        iVar23 = iVar25 - iVar23;
        iVar14 = FUN_0015a71c(puVar27,1);
        FUN_0015b194(puVar27,2,iVar23 - iVar14);
        iVar24 = iVar24 - iVar25;
        iVar23 = FUN_0015a71c(puVar27,3);
        FUN_0015b194(puVar27,4,iVar24 - iVar23);
        if (uVar26 == 1) {
          uVar21 = **(undefined4 **)(lVar47 + 0x40);
          puVar34 = &local_62a8;
        }
        else {
          uVar21 = (*(undefined4 **)(lVar47 + 0x40))[2];
        }
        goto LAB_0015dc5c;
      }
      break;
    case 3:
      goto switchD_0015e118_caseD_3;
    case 4:
      goto switchD_0015e118_caseD_4;
    case 5:
      goto switchD_0015e118_caseD_5;
    case 6:
      if (cVar9 != '\0') {
        lVar31 = *(long *)(lVar47 + 8);
        iVar15 = FUN_0015ba58(puVar27);
        iVar16 = FUN_0015ba58(puVar27);
        iVar18 = FUN_0015a6a8(puVar27);
        iVar23 = FUN_0015a6a8(puVar27);
        iVar17 = FUN_0015a6a8(puVar27);
        if (((param_5 == '\0') && (*(char *)(lVar47 + 0x5b) == '\0')) &&
           ((*(long *)(lVar47 + 0x460) != 0 || (*(long *)(*(long *)(lVar31 + 0xf0) + 0x68) != 0))))
        {
          lVar36 = (long)iVar23 + **(long **)(lVar47 + 0x40);
          if (*(long *)(*(long *)(lVar31 + 0xf0) + 0x68) == 0) {
            iVar16 = FUN_0010d6a4(lVar47,iVar16);
            iVar15 = FUN_0010d6a4(lVar47,iVar15);
          }
          if ((iVar16 >= 0 && iVar15 < 0) == iVar16 < 0) {
            if (*(char *)(lVar47 + 0x5a) == '\0') {
              FUN_0010ea8c(*(undefined8 *)(lVar47 + 0x18));
              iVar23 = FUN_0010d778(*(undefined8 *)(lVar47 + 8),iVar16,&local_61e8);
              if (iVar23 == 0) {
                FUN_0015d554(param_1,&local_61e8,param_3,param_4,1,0,0,auStack_6358);
                FUN_0010d73c(*(undefined8 *)(lVar47 + 8),&local_61e8);
                puVar29 = *(undefined8 **)(lVar47 + 0x40);
                uVar48 = *puVar29;
                uVar28 = puVar29[1];
                uVar49 = **(undefined8 **)(lVar47 + 0x48);
                uVar2 = (*(undefined8 **)(lVar47 + 0x48))[1];
                *puVar29 = 0;
                puVar29[1] = 0;
                iVar23 = FUN_0010d778(*(undefined8 *)(lVar47 + 8),iVar15,&local_61e8);
                if (iVar23 == 0) {
                  FUN_0015d554(param_1,&local_61e8,param_3,param_4,1,(int)lVar36 - iVar17,iVar18,
                               auStack_6358);
                  FUN_0010d73c(*(undefined8 *)(lVar47 + 8),&local_61e8);
                  puVar29 = *(undefined8 **)(lVar47 + 0x40);
                  iVar23 = 0;
                  *puVar29 = uVar48;
                  puVar29[1] = uVar28;
                  puVar29 = *(undefined8 **)(lVar47 + 0x48);
                  *puVar29 = uVar49;
                  puVar29[1] = uVar2;
                }
              }
            }
            else {
              lVar31 = *(long *)(lVar47 + 0x10);
              lVar47 = **(long **)(lVar31 + 0x128);
              iVar23 = FUN_00114168(lVar47,2);
              if (iVar23 == 0) {
                piVar30 = *(int **)(lVar47 + 0xa0);
                *piVar30 = iVar16;
                *(undefined2 *)(piVar30 + 1) = 0x202;
                piVar30[2] = 0;
                piVar30[3] = 0;
                piVar30[0xc] = iVar15;
                *(undefined2 *)(piVar30 + 0xd) = 2;
                FT_RoundFix(lVar36 - iVar17);
                piVar30[0xe] = extraout_var;
                FT_RoundFix((long)iVar18);
                uVar48 = *(undefined8 *)(lVar47 + 0x58);
                piVar30[0xf] = extraout_var_00;
                *(undefined4 *)(lVar31 + 0xf0) = 2;
                *(undefined8 *)(lVar31 + 0xf8) = uVar48;
                *(undefined4 *)(lVar31 + 0x90) = 0x636f6d70;
                iVar23 = 0;
                *(undefined4 *)(lVar47 + 0x98) = 2;
              }
            }
            goto LAB_0015d8c4;
          }
        }
        goto LAB_0015e264;
      }
      break;
    case 7:
      if (cVar9 != '\0') {
        iVar23 = FUN_0015a6a8(puVar27);
        *(long *)(*(long *)(lVar47 + 0x48) + 8) = (long)iVar23;
        iVar23 = FUN_0015a6a8(puVar27);
        **(long **)(lVar47 + 0x48) = (long)iVar23;
        iVar23 = FUN_0015a6a8(puVar27);
        iVar24 = FUN_0015a6a8(puVar27);
        plVar32 = *(long **)(lVar47 + 0x40);
        *plVar32 = (long)(iVar24 + (int)*plVar32);
        plVar32[1] = (long)(iVar23 + (int)plVar32[1]);
        local_63b1 = '\x01';
        if (*(char *)(lVar47 + 0x5b) != '\0') goto LAB_0015dc70;
        if (bVar6) {
          local_63c4[0] = local_63c4[0] + iVar24;
          local_63c8 = local_63c8 + iVar23;
        }
      }
      break;
    case 9:
      goto switchD_0015e118_caseD_9;
    case 10:
      goto switchD_0015e118_caseD_a;
    case 0xb:
      goto switchD_0015e118_caseD_b;
    case 0xc:
      if ((cVar9 == '\0') || (!bVar7)) goto switchD_0015f5fc_caseD_c;
      iVar23 = FUN_0015ba58(puVar27);
      iVar24 = FUN_0015ba58(puVar27);
      bVar7 = false;
      goto LAB_0015e554;
    case 0xe:
      goto switchD_0015e118_caseD_e;
    case 0xf:
      goto switchD_0015e118_caseD_f;
    case 0x10:
      if (cVar9 == '\0') goto switchD_0015f5fc_caseD_10;
      iVar24 = FUN_0015ba58(puVar27);
      iVar18 = FUN_0015ba58(puVar27);
      iVar23 = (int)((long)(puVar27[3] - puVar27[2]) >> 3) - iVar18;
      iVar16 = iVar18;
      switch(iVar24) {
      case 0:
        if ((iVar18 != 3) ||
           ((bVar6 && ((*(int *)(lVar47 + 0x3a0) == 0 || (*(int *)(lVar47 + 0x3a4) != 7))))))
        goto LAB_0015e264;
        iVar18 = 0;
        iVar16 = 2;
        FUN_0015a678(puVar27,local_63c4[0]);
        FUN_0015a678(puVar27,local_63c8);
        goto switchD_0015f5fc_caseD_10;
      case 1:
        if (iVar18 == 0) {
          if (!bVar6) goto LAB_0015e754;
          iVar23 = FUN_0015ab50(lVar47 + 0x18,6);
          if (iVar23 == 0) {
            *(undefined8 *)(lVar47 + 0x3a0) = 1;
            goto LAB_0015e680;
          }
          goto LAB_0015dc70;
        }
        goto LAB_0015e264;
      case 2:
        if (iVar18 != 0) goto LAB_0015e264;
        if (!bVar6) goto LAB_0015e754;
        if (*(int *)(lVar47 + 0x3a0) == 0) goto LAB_0015e264;
        iVar23 = *(int *)(lVar47 + 0x3a4);
        *(int *)(lVar47 + 0x3a4) = iVar23 + 1;
        if (iVar23 - 1U < 6) {
          iVar18 = FUN_0015ab50(lVar47 + 0x18,1);
          if (iVar18 != 0) goto LAB_0015e264;
          iVar18 = iVar23 << 1;
          if (3 < iVar23) {
            iVar18 = (iVar23 + -3) * 2;
          }
          local_63b0[(long)(iVar18 + -2) + 4] = local_63c4[0];
          local_63b0[(long)(iVar18 + -1) + 4] = local_63c8;
          if (iVar23 == 3 || iVar23 == 6) {
            FUN_0015d1dc(&local_49c0,local_63a0 & 0xffffffff,local_63a0._4_4_,
                         local_6398 & 0xffffffff,local_6398._4_4_,local_6390 & 0xffffffff,
                         local_6390._4_4_);
            goto LAB_0015e680;
          }
        }
        goto LAB_0015e754;
      case 3:
        if (iVar18 == 1) {
          if (bVar6) {
            local_62c0 = 0;
            local_6280 = 0;
            FUN_00158fc0(auStack_6388,puVar1);
            local_6380 = 0x100;
          }
          goto LAB_0015e680;
        }
        goto LAB_0015e264;
      default:
        if ((iVar18 >= 0 && iVar24 < 0) == iVar18 < 0) {
          if (3 < iVar18) {
            iVar18 = 3;
          }
          puVar37 = local_63b0;
          lVar31 = 0;
          lVar36 = -4;
          uVar33 = -(ulong)(iVar18 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar18 - 1U) << 2;
          while (lVar31 = lVar31 + 1, (int)lVar31 <= iVar18) {
            uVar21 = FUN_0015a6a8(puVar27);
            *(undefined4 *)((long)puVar37 + uVar33 + lVar31 * lVar36 + 4) = uVar21;
          }
          goto LAB_0015e758;
        }
        goto LAB_0015e264;
      case 0xc:
      case 0xd:
        puVar27[3] = puVar27[2];
        goto LAB_0015e754;
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
        puVar37 = *(uint **)(lVar47 + 0x4d8);
        if (puVar37 == (uint *)0x0) goto LAB_0015e264;
        iVar16 = iVar24 + -0xd;
        if (iVar24 == 0x12) {
          iVar16 = 6;
        }
        if (iVar16 * *puVar37 != iVar18) goto LAB_0015e264;
        iVar24 = iVar23 + iVar16;
        iVar25 = iVar24;
        do {
          iVar13 = FUN_0015a71c(puVar27,iVar23);
          iVar14 = 0;
          while( true ) {
            uVar26 = iVar14 + 1;
            uVar33 = (ulong)uVar26;
            iVar19 = iVar25 + iVar14;
            iVar14 = iVar14 + 1;
            if (*puVar37 <= uVar26) break;
            iVar19 = FUN_0015a71c(puVar27,iVar19);
            iVar19 = FT_MulFix((long)iVar19,
                               *(undefined8 *)
                                (*(long *)(puVar37 + 0x42) + (uVar33 & 0xffffffff) * 8));
            iVar13 = iVar13 + iVar19;
          }
          iVar25 = iVar19;
          iVar14 = iVar23 + 1;
          FUN_0015b194(puVar27,iVar23,iVar13);
          iVar23 = iVar14;
        } while (iVar24 != iVar23);
        FUN_0015a894(puVar27,iVar18 - iVar16);
LAB_0015e680:
        iVar18 = 0;
        goto switchD_0015f5fc_caseD_10;
      case 0x13:
        puVar37 = *(uint **)(lVar47 + 0x4d8);
        if (((puVar37 != (uint *)0x0 && iVar18 == 1) &&
            (iVar23 = FUN_0015ba58(puVar27), -1 < iVar23)) &&
           (iVar23 + *puVar37 <= *(uint *)(lVar47 + 0x4e8))) {
          memcpy((void *)(*(long *)(lVar47 + 0x4e0) + (long)iVar23 * 8),*(void **)(puVar37 + 0x42),
                 (ulong)*puVar37 << 3);
          goto LAB_0015e754;
        }
        goto LAB_0015e264;
      case 0x14:
        if (iVar18 != 2) goto LAB_0015e264;
        iVar23 = FUN_0015a6a8(puVar27);
        iVar16 = FUN_0015a6a8(puVar27);
        uVar33 = (ulong)(uint)(iVar16 + iVar23);
        break;
      case 0x15:
        if (iVar18 != 2) goto LAB_0015e264;
        iVar23 = FUN_0015a6a8(puVar27);
        iVar16 = FUN_0015a6a8(puVar27);
        uVar33 = (ulong)(uint)(iVar16 - iVar23);
        break;
      case 0x16:
        if (iVar18 == 2) {
          iVar23 = FUN_0015a6a8(puVar27);
          iVar16 = FUN_0015a6a8(puVar27);
          uVar33 = FT_MulFix((long)iVar16,(long)iVar23);
          goto LAB_0015e8f0;
        }
        goto LAB_0015e264;
      case 0x17:
        if (iVar18 != 2) goto LAB_0015e264;
        iVar23 = FUN_0015a6a8(puVar27);
        iVar16 = FUN_0015a6a8(puVar27);
        if (iVar23 == 0) goto LAB_0015e264;
        uVar33 = FT_DivFix((long)iVar16,(long)iVar23);
LAB_0015e8f0:
        uVar33 = uVar33 & 0xffffffff;
        break;
      case 0x18:
        if (((*(long *)(lVar47 + 0x4d8) == 0 || iVar18 != 2) ||
            (uVar26 = FUN_0015ba58(puVar27), (int)uVar26 < 0)) ||
           (*(uint *)(lVar47 + 0x4e8) <= uVar26)) goto LAB_0015e264;
        iVar23 = FUN_0015a6a8(puVar27);
        *(long *)(*(long *)(lVar47 + 0x4e0) + (long)(int)uVar26 * 8) = (long)iVar23;
LAB_0015e754:
        iVar18 = 0;
LAB_0015e758:
        iVar16 = 0;
        goto switchD_0015f5fc_caseD_10;
      case 0x19:
        if (((*(long *)(lVar47 + 0x4d8) == 0 || iVar18 != 1) ||
            (uVar26 = FUN_0015ba58(puVar27), (int)uVar26 < 0)) ||
           (*(uint *)(lVar47 + 0x4e8) <= uVar26)) goto LAB_0015e264;
        uVar33 = *(ulong *)(*(long *)(lVar47 + 0x4e0) + (long)(int)uVar26 * 8);
        break;
      case 0x1b:
        if (iVar18 != 4) goto LAB_0015e264;
        iVar23 = FUN_0015a6a8(puVar27);
        iVar16 = FUN_0015a6a8(puVar27);
        uVar26 = FUN_0015a6a8(puVar27);
        uVar20 = FUN_0015a6a8(puVar27);
        if (iVar16 <= iVar23) {
          uVar26 = uVar20;
        }
        uVar33 = (ulong)uVar26;
        break;
      case 0x1c:
        if (iVar18 != 0) goto LAB_0015e264;
        lVar31 = *(long *)(lVar47 + 0x420);
        uVar21 = FUN_00158110(*(undefined4 *)(lVar31 + 0x4c0));
        uVar33 = (ulong)((extraout_w1 & 0xffff) + 1);
        *(undefined4 *)(lVar31 + 0x4c0) = uVar21;
      }
      iVar18 = 0;
      FUN_0015a678(puVar27,uVar33);
      iVar16 = 1;
      goto switchD_0015f5fc_caseD_10;
    case 0x11:
      if (cVar9 != '\0') {
        if (iVar16 == 0) {
          if (iVar18 != 0) {
            iVar18 = iVar18 + -1;
            uVar33 = (ulong)local_63b0[iVar18];
            goto LAB_0015e4f0;
          }
          goto LAB_0015e264;
        }
        iVar16 = iVar16 + -1;
      }
      goto switchD_0015f5fc_caseD_10;
    case 0x12:
      goto switchD_0015e118_caseD_12;
    case 0x14:
      goto switchD_0015e118_caseD_14;
    case 0x15:
      goto switchD_0015e118_caseD_15;
    case 0x16:
      goto switchD_0015e118_caseD_16;
    case 0x17:
      goto switchD_0015e118_caseD_17;
    case 0x18:
      goto switchD_0015e118_caseD_18;
    case 0x1a:
      goto switchD_0015e118_caseD_1a;
    case 0x1b:
      goto switchD_0015e118_caseD_1b;
    case 0x1c:
      goto switchD_0015e118_caseD_1c;
    case 0x1d:
      goto switchD_0015e118_caseD_1d;
    case 0x1e:
      goto switchD_0015e118_caseD_1e;
    case 0x21:
      if (bVar6) {
        local_63c8 = FUN_0015a6a8(puVar27);
        local_63c4[0] = FUN_0015a6a8(puVar27);
        *(undefined4 *)(lVar47 + 0x3a0) = 0;
      }
    }
    break;
  case 0xd:
    if (cVar9 != '\0') {
      iVar23 = FUN_0015a6a8(puVar27);
      plVar32 = *(long **)(lVar47 + 0x48);
      *plVar32 = (long)iVar23;
      plVar32[1] = 0;
      iVar23 = FUN_0015a6a8(puVar27);
      **(long **)(lVar47 + 0x40) = (long)(iVar23 + (int)**(long **)(lVar47 + 0x40));
      local_63b1 = '\x01';
      if (*(char *)(lVar47 + 0x5b) != '\0') goto LAB_0015dc70;
      if (bVar6) {
        local_63c4[0] = local_63c4[0] + iVar23;
      }
    }
    break;
  case 0xe:
    if ((cVar9 == '\0') || (bVar6)) {
      if ((((uint)((long)(puVar27[3] - puVar27[2]) >> 3) & 0xfffffffb) == 1) && (local_63b1 == '\0')
         ) {
        iVar23 = FUN_0015a71c(puVar27,0);
        *param_8 = iVar23 + iVar17;
      }
      local_63b1 = '\x01';
      if (*(char *)(lVar47 + 0x438) != '\0') goto LAB_0015dc70;
      if (local_d8 != '\0') {
        FUN_0015d154(&local_49c0);
      }
      if ((*(short *)((long)param_1 + 0xc) != 0) ||
         ((uint)((long)(puVar27[3] - puVar27[2]) >> 3) < 2)) goto LAB_0015dc70;
      if (param_5 == '\0') {
        uVar33 = FUN_0015ba58(puVar27);
        uVar33 = uVar33 & 0xffffffff;
        uVar22 = FUN_0015ba58(puVar27);
        local_63c8 = FUN_0015a6a8(puVar27);
        local_63c4[0] = FUN_0015a6a8(puVar27);
        iVar23 = FUN_0010d5d8(lVar47,uVar33 & 0xffffffff,&local_61e8);
        if (iVar23 == 0) {
          FUN_0015d554(param_1,&local_61e8,param_3,param_4,1,local_63c4[0],local_63c8,auStack_6358);
          (**(code **)(lVar47 + 0x480))
                    (*(undefined8 *)(lVar47 + 8),&local_61e0,(long)local_61d8 - (long)local_61e0);
          iVar23 = FUN_0010d5d8(lVar47,uVar22,&local_61e8);
          if (iVar23 == 0) {
            FUN_0015d554(param_1,&local_61e8,param_3,param_4,1,0,0,auStack_6358);
            (**(code **)(lVar47 + 0x480))
                      (*(undefined8 *)(lVar47 + 8),&local_61e0,(long)local_61d8 - (long)local_61e0);
            iVar23 = 0;
          }
        }
        goto LAB_0015d8c4;
      }
LAB_0015e264:
      iVar23 = 0x12;
      goto LAB_0015d8c4;
    }
    FUN_0015cea0(&local_49c0,local_63c4[0],local_63c8);
    local_62c0 = 0;
    local_6280 = 0;
    FUN_00158fc0(auStack_6388,puVar1);
    local_6380 = 0x100;
    lVar31 = (long)iVar15 + -1;
    lVar36 = lVar31 - iVar15;
    for (; lVar31 != lVar36; lVar31 = lVar31 + -1) {
      puVar29 = (undefined8 *)FUN_00158470(&local_6328,lVar31);
    }
    puVar29[3] = puVar29[1];
    bVar6 = true;
    iVar15 = 0;
    break;
  case 0xf:
    if (*(char *)((long)param_1 + 0xd) != '\0') {
      if (*(char *)((long)param_1 + 0x61) != '\0') goto LAB_0015e264;
      iVar23 = FUN_0015ba58(puVar27);
      if (-1 < iVar23) {
        *(int *)(param_1 + 0x12) = iVar23;
      }
    }
    break;
  case 0x10:
    if (*(char *)((long)param_1 + 0xd) == '\0') break;
    if (param_1[0xd] != 0) {
      cVar9 = (**(code **)(param_1[0x51] + 0x18))
                        (param_1 + 0xc,*(undefined4 *)(param_1 + 0x12),
                         *(undefined4 *)((long)param_1 + 0x94),param_1[0x13]);
      if ((cVar9 != '\0') &&
         (iVar23 = (**(code **)(param_1[0x51] + 0x20))
                             (param_1 + 0xc,*(undefined4 *)(param_1 + 0x12),
                              *(undefined4 *)((long)param_1 + 0x94),param_1[0x13]), iVar23 != 0))
      goto LAB_0015d8c4;
      uVar26 = FUN_0015ba58(puVar27);
      if (uVar26 <= uVar12) goto code_r0x0015db38;
    }
    goto LAB_0015e264;
  case 0x13:
  case 0x14:
    if (((uint)((long)(puVar27[3] - puVar27[2]) >> 3) < 2) || ((char)local_6380 == '\0')) {
      FUN_0015a79c(param_1,puVar27,&local_62a8,param_8,&local_63b1,0);
      if (*(char *)(lVar47 + 0x438) != '\0') goto LAB_0015dc70;
      if (uVar26 == 0x13) {
        FUN_0015b118(auStack_6388,puVar29,local_62c0 + local_6280);
      }
      else {
        memset(&local_61e8,0,0x1828);
        local_61cf = *(undefined1 *)(param_1 + 0x20);
        puVar43 = auStack_6358;
        local_61e8 = param_1;
        local_61e0 = &local_1960;
        local_61d8 = &local_138;
        local_61cc = uVar22;
        FUN_00158fc0(puVar43,puVar1);
        FUN_0015b118(puVar43,puVar29,local_62c0 + local_6280);
        FUN_0015c6ec(&local_61e8,&uStack_62e8,&local_62a8,puVar43,0,0);
      }
    }
    break;
  case 0x15:
    if ((2 < (uint)((long)(puVar27[3] - puVar27[2]) >> 3)) && (local_63b1 == '\0')) {
      iVar23 = FUN_0015a71c(puVar27,0);
      *param_8 = iVar23 + iVar17;
    }
    local_63b1 = '\x01';
    if (*(char *)(lVar47 + 0x438) == '\0') {
      iVar23 = FUN_0015a6a8(puVar27);
      local_63c8 = local_63c8 + iVar23;
      goto LAB_0015f0b4;
    }
    goto LAB_0015dc70;
  case 0x16:
    if ((1 < (uint)((long)(puVar27[3] - puVar27[2]) >> 3)) && (local_63b1 == '\0')) {
      iVar23 = FUN_0015a71c(puVar27,0);
      *param_8 = iVar23 + iVar17;
    }
    local_63b1 = '\x01';
    if (*(char *)(lVar47 + 0x438) != '\0') goto LAB_0015dc70;
LAB_0015f0b4:
    iVar23 = FUN_0015a6a8(puVar27);
    local_63c4[0] = iVar23 + local_63c4[0];
    if (*(int *)(lVar47 + 0x3a0) == 0) {
LAB_0015dd14:
      FUN_0015cea0(&local_49c0,local_63c4[0],local_63c8);
    }
    break;
  case 0x19:
    uVar20 = (uint)((ulong)(puVar27[3] - puVar27[2]) >> 3);
    uVar26 = 0;
    while( true ) {
      if (uVar20 <= uVar26 + 6) break;
      iVar23 = FUN_0015a71c(puVar27,uVar26);
      local_63c4[0] = local_63c4[0] + iVar23;
      iVar23 = FUN_0015a71c(puVar27,uVar26 + 1);
      local_63c8 = iVar23 + local_63c8;
      FUN_0015cfe8(&local_49c0,local_63c4[0]);
      uVar26 = uVar26 + 2;
    }
    for (; uVar26 < uVar20; uVar26 = uVar26 + 6) {
      iVar23 = FUN_0015a71c(puVar27,uVar26);
      uVar33 = (ulong)(iVar23 + local_63c4[0]);
      iVar23 = FUN_0015a71c(puVar27,uVar26 + 1);
      FUN_0015a71c(iVar23 + local_63c8,puVar27,uVar26 + 2);
      iVar23 = FUN_0015a71c(puVar27,uVar26 + 3);
      iVar23 = iVar23 + extraout_w8_00;
      iVar24 = FUN_0015a71c(puVar27,uVar26 + 4);
      iVar25 = FUN_0015a71c(puVar27,uVar26 + 5);
      FUN_0015d1dc(&local_49c0,uVar33 & 0xffffffff,extraout_x8_00 & 0xffffffff,
                   extraout_x9_00 & 0xffffffff);
      local_63c8 = iVar25 + iVar23;
      local_63c4[0] = iVar24 + extraout_w9_00;
    }
    break;
  case 0x1a:
    uVar26 = (uint)((long)(puVar27[3] - puVar27[2]) >> 3);
    uVar20 = uVar26 & 0xfffffffd;
    for (uVar26 = uVar26 - uVar20; uVar26 < uVar20; uVar26 = uVar26 + 4) {
      if ((uVar20 - uVar26 & 1) == 0) {
        uVar35 = local_63c4[0];
      }
      else {
        uVar35 = uVar26 + 1;
        iVar23 = FUN_0015a71c(puVar27,uVar26);
        uVar26 = uVar35;
        uVar35 = iVar23 + local_63c4[0];
      }
      uVar33 = (ulong)uVar35;
      iVar23 = FUN_0015a71c(puVar27,uVar26);
      iVar23 = FUN_0015a71c(iVar23 + local_63c8,puVar27,uVar26 + 1);
      uVar35 = iVar23 + (int)uVar33;
      iVar23 = FUN_0015a71c(puVar27,uVar26 + 2);
      iVar23 = iVar23 + extraout_w8_01;
      iVar24 = FUN_0015a71c(puVar27,uVar26 + 3);
      FUN_0015d1dc(&local_49c0,uVar33 & 0xffffffff,extraout_x8_01 & 0xffffffff,uVar35);
      local_63c8 = iVar24 + iVar23;
      local_63c4[0] = uVar35;
    }
    break;
  case 0x1b:
    uVar26 = (uint)((long)(puVar27[3] - puVar27[2]) >> 3);
    uVar20 = uVar26 & 0xfffffffd;
    for (uVar26 = uVar26 - uVar20; uVar26 < uVar20; uVar26 = uVar26 + 4) {
      if ((uVar20 - uVar26 & 1) == 0) {
        uVar35 = local_63c8;
      }
      else {
        uVar35 = uVar26 + 1;
        iVar23 = FUN_0015a71c(puVar27,uVar26);
        uVar26 = uVar35;
        uVar35 = iVar23 + local_63c8;
      }
      uVar33 = (ulong)uVar35;
      iVar23 = FUN_0015a71c(puVar27,uVar26);
      FUN_0015a71c(iVar23 + local_63c4[0],puVar27,uVar26 + 1);
      iVar23 = FUN_0015a71c(puVar27,uVar26 + 2);
      uVar35 = iVar23 + (int)uVar33;
      iVar23 = FUN_0015a71c(puVar27,uVar26 + 3);
      FUN_0015d1dc(&local_49c0,extraout_x8_02 & 0xffffffff,uVar33 & 0xffffffff,extraout_w9_01,uVar35
                   ,iVar23 + extraout_w9_01,uVar35);
      local_63c8 = uVar35;
      local_63c4[0] = iVar23 + extraout_w9_01;
    }
    break;
  case 0x1c:
    iVar23 = FUN_0015a63c(puVar29);
    uVar11 = FUN_0015a63c(puVar29);
    uVar33 = (ulong)(uint)(int)(short)(uVar11 | (ushort)(iVar23 << 8));
    goto LAB_0015e1d0;
  case 0x1e:
  case 0x1f:
    bVar8 = uVar26 == 0x1f;
    uVar26 = (uint)((long)(puVar27[3] - puVar27[2]) >> 3);
    uVar20 = uVar26 & 0xfffffffd;
    for (uVar26 = uVar26 - uVar20; uVar26 < uVar20; uVar26 = uVar26 + 4) {
      uVar40 = (ulong)(uVar26 + 1);
      uVar33 = (ulong)(uVar26 + 2);
      uVar44 = (ulong)(uVar26 + 4);
      if (bVar8) {
        iVar23 = FUN_0015a71c(puVar27,uVar26);
        uVar46 = (uint)uVar40;
        uVar45 = (ulong)(iVar23 + local_63c4[0]);
        FUN_0015a71c(local_63c8,puVar27,uVar40 & 0xffffffff);
        iVar23 = FUN_0015a71c(puVar27,uVar33 & 0xffffffff);
        iVar23 = iVar23 + extraout_w8_02;
        iVar24 = FUN_0015a71c(puVar27,extraout_x11 & 0xffffffff);
        uVar35 = iVar24 + iVar23;
        if (extraout_w10 == 5) {
          uVar26 = uVar46;
          iVar23 = FUN_0015a71c(puVar27,uVar44 & 0xffffffff);
          uVar46 = iVar23 + (int)extraout_x9_02;
          uVar33 = extraout_x8_04;
          uVar40 = extraout_x9_02;
        }
        else {
          uVar46 = (uint)extraout_x9_01;
          uVar33 = extraout_x8_03;
          uVar40 = extraout_x9_01;
        }
        bVar8 = false;
      }
      else {
        uVar45 = (ulong)local_63c4[0];
        iVar23 = FUN_0015a71c(puVar27,uVar26);
        uVar39 = (uint)uVar40;
        FUN_0015a71c(iVar23 + local_63c8,puVar27,uVar40 & 0xffffffff);
        iVar23 = FUN_0015a71c(puVar27,uVar33 & 0xffffffff);
        uVar35 = iVar23 + extraout_w8_03;
        iVar23 = FUN_0015a71c(puVar27,extraout_x11_00 & 0xffffffff);
        uVar46 = iVar23 + (int)extraout_x9_03;
        if (extraout_w10_00 == 5) {
          uVar26 = uVar39;
          iVar23 = FUN_0015a71c(puVar27,uVar44 & 0xffffffff);
          uVar35 = iVar23 + uVar35;
          bVar8 = true;
          uVar33 = extraout_x8_06;
          uVar40 = extraout_x9_04;
        }
        else {
          bVar8 = true;
          uVar33 = extraout_x8_05;
          uVar40 = extraout_x9_03;
        }
      }
      FUN_0015d1dc(&local_49c0,uVar45 & 0xffffffff,uVar33 & 0xffffffff,uVar40 & 0xffffffff);
      local_63c8 = uVar35;
      local_63c4[0] = uVar46;
    }
    break;
  default:
    if (uVar26 < 0xf7) {
      uVar33 = (ulong)(uVar26 - 0x8b);
    }
    else if (uVar26 < 0xfb) {
      iVar23 = FUN_0015a63c(puVar29);
      uVar33 = (ulong)((uVar26 - 0xf7) * 0x100 + iVar23 + 0x6c);
    }
    else if (uVar26 == 0xff) {
      iVar23 = FUN_0015a63c(puVar29);
      iVar24 = FUN_0015a63c(puVar29);
      iVar25 = FUN_0015a63c(puVar29);
      uVar26 = FUN_0015a63c(puVar29);
      uVar26 = iVar24 << 0x10 | iVar23 << 0x18 | uVar26 | iVar25 << 8;
      uVar33 = (ulong)uVar26;
      if (*(char *)((long)param_1 + 0xc) == '\0') goto LAB_0015e4f0;
      if (64000 < uVar26 + 32000) {
        bVar7 = true;
      }
    }
    else {
      iVar23 = FUN_0015a63c(puVar29);
      uVar33 = (ulong)(-((uVar26 - 0xfb) * 0x100 + iVar23) - 0x6c);
    }
LAB_0015e1d0:
    FUN_0015c6b4(puVar27,uVar33);
    goto switchD_0015f5fc_caseD_10;
  }
switchD_0015dac4_caseD_0:
  puVar27[3] = puVar27[2];
  goto switchD_0015f5fc_caseD_10;
code_r0x0015db38:
  iVar23 = *(int *)(param_1 + 0x10);
  iVar24 = (int)((long)(puVar27[3] - puVar27[2]) >> 3) - uVar26 * iVar23;
  iVar25 = uVar26 + iVar24;
  for (uVar20 = 0; uVar26 != uVar20; uVar20 = uVar20 + 1) {
    lVar36 = param_1[0x11];
    iVar14 = iVar24 + uVar20;
    FUN_0015a71c(puVar27,iVar14);
    lVar31 = 0;
    while( true ) {
      iVar19 = (int)lVar31;
      iVar13 = iVar25 + iVar19;
      lVar31 = lVar31 + 1;
      if (*(uint *)(param_1 + 0x10) <= iVar19 + 1U) break;
      lVar42 = (long)*(int *)(lVar36 + lVar31 * 4);
      iVar13 = FUN_0015a71c(puVar27,iVar13);
      FT_MulFix(lVar42,(long)iVar13);
    }
    FUN_0015b194(puVar27,iVar14);
    iVar25 = iVar13;
  }
  FUN_0015a894(puVar27,uVar26 * iVar23 - uVar26);
  *(undefined1 *)((long)param_1 + 0x61) = 1;
  goto switchD_0015f5fc_caseD_10;
}

