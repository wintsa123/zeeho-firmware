// 功能：功能未能确认；根据 local_f8 分派处理分支。
// rea decompile_all
// name: FUN_0063d858
// address: 0x63d858
// body: available
// range: 0x63d858-0x63e83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0063d858(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  int local_2c8;
  uint local_2bc;
  int local_2b8;
  ulong local_228;
  ulong local_220;
  ulong local_218;
  long local_1c0;
  undefined4 local_1b8;
  long local_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  undefined8 uStack_198;
  long local_190;
  undefined8 uStack_188;
  char local_180;
  undefined7 uStack_17f;
  undefined8 local_178;
  long local_170;
  undefined8 uStack_168;
  undefined1 local_160 [16];
  long local_150;
  undefined4 local_148;
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [12];
  undefined4 uStack_114;
  undefined1 local_110 [12];
  undefined4 uStack_104;
  undefined8 *local_100;
  uint local_f8;
  uint local_f4;
  undefined8 auStack_f0 [8];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [64];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_1c0 = *(long *)(param_2 + 0x40);
  if (local_1c0 != 0) {
    FUN_00ef4498(&local_1c0,local_1c0,2);
  }
  lVar16 = *(long *)(param_2 + 0x20);
  lVar3 = (param_3 & 0xffffffff) * 0x10;
  local_190 = *(long *)(lVar16 + 0xa0);
  uStack_188 = *(undefined8 *)(lVar16 + 0xa8);
  lVar18 = *(long *)(*(long *)(lVar16 + 0x78) + 0x50);
  lVar21 = *(long *)(param_2 + 0x28);
  local_100 = auStack_f0;
  local_1b0 = *(long *)(lVar16 + 0x28);
  uStack_1a8 = *(undefined8 *)(lVar16 + 0x30);
  local_1a0 = *(long *)(lVar16 + 200);
  uStack_198 = *(undefined8 *)(lVar16 + 0xd0);
  uVar15 = *(undefined4 *)(param_2 + 0x3c);
  local_b0 = auStack_a0;
  uVar11 = *(undefined8 *)(lVar16 + 0x50);
  local_180 = *(char *)(lVar21 + lVar3);
  local_178 = *(undefined8 *)(lVar21 + lVar3 + 8);
  uVar2 = *(undefined4 *)(lVar16 + 0x58);
  local_f8 = 0;
  local_f4 = 4;
  local_a8 = 0;
  local_a4 = 4;
  if (*(uint *)(lVar18 + 0x20) < 0x41) {
    uVar20 = *(ulong *)(lVar18 + 0x18);
  }
  else {
    uVar20 = **(ulong **)(lVar18 + 0x18);
  }
  uVar12 = uVar20 & 0xffffffff;
  uVar13 = uVar20 >> 0xc & 7;
  uVar14 = uVar20 >> 0x14 & 7;
  uVar25 = uVar20 >> 0xf & 1;
  uVar26 = (uint)(uVar20 >> 0x10) & 1;
  uVar27 = (uint)(uVar20 >> 0x11) & 1;
  uVar22 = uVar20 >> 0x12 & 3;
  local_1b8 = uVar15;
  if (local_180 == '\0') {
    cVar6 = FUN_00b44b3c(&local_180);
    if (cVar6 != '\0') {
      iVar8 = FUN_00b44b50(&local_180);
      goto LAB_0063dc54;
    }
LAB_0063d9a4:
    uVar10 = 0x10000000;
    sVar7 = *(short *)(local_190 + 0x18);
    if (sVar7 == 10) goto LAB_0063dc74;
LAB_0063d9b8:
    if (sVar7 == 0x21) goto LAB_0063dc74;
    uVar19 = 0x80;
LAB_0063d9c4:
    sVar7 = *(short *)(local_1a0 + 0x18);
    if (sVar7 == 10) goto LAB_0063dc98;
LAB_0063d9d4:
    if (sVar7 == 0x21) goto LAB_0063dc98;
    uVar17 = 0x80;
LAB_0063d9e0:
    if (1 < param_5) goto LAB_0063d9ec;
LAB_0063dcb8:
    local_130._0_8_ = *(long *)(param_2 + 0x40);
    cVar6 = *(char *)(lVar21 + lVar3);
    uVar9 = *(undefined8 *)(lVar21 + lVar3 + 8);
    if (local_130._0_8_ != 0) {
      FUN_00ef4498(local_130,local_130._0_8_,2);
      uVar15 = *(undefined4 *)(param_2 + 0x3c);
    }
    local_130._8_4_ = uVar15;
    if ((cVar6 == 'b') || (cVar6 == '\\')) {
      if (uVar22 != 2) {
        if (((((uVar13 == 7) && (uVar22 == 0)) && (uVar14 - 6 < 2)) &&
            ((((uint)((uVar20 >> 0x18 & 0xb) == 0) & (uVar27 ^ 1) & (uVar26 ^ 1)) != 0 &&
             (uVar25 == 0)))) && ((uVar19 < 4 && uVar17 < 4 && (uVar14 != 6)))) {
          local_60[0] = 9;
          local_60._8_8_ = 0;
          local_40 = FUN_0062fef0(param_4,local_130,local_60,*(long *)(param_2 + 0x20) + 0xf0);
          lVar16 = *(long *)(param_2 + 0x20);
          local_60._0_8_ = *(undefined8 *)(lVar16 + 0x28);
          local_60._8_8_ = *(ulong *)(lVar16 + 0x30);
          local_50._0_8_ = *(long *)(lVar16 + 0x50);
          local_50._8_8_ = *(long *)(lVar16 + 0x58);
          local_30._0_8_ = *(undefined8 *)(lVar16 + 0xa0);
          local_30._8_8_ = *(undefined8 *)(lVar16 + 0xa8);
          local_20._0_8_ = *(undefined8 *)(lVar16 + 200);
          local_20._8_8_ = *(undefined8 *)(lVar16 + 0xd0);
          local_10 = FUN_007e2ee4(param_4,uVar12,local_130,6,0,0,0);
          auVar32 = FUN_007e1d48(param_4,0x142,local_130,cVar6,uVar9,local_60,6,0);
          bVar4 = auVar32._8_4_ == 0 && auVar32._0_8_ == 0;
          goto LAB_0063e6d8;
        }
        goto LAB_0063dd28;
      }
      if (((uVar13 != 7) || (1 < uVar14 - 6)) ||
         ((uVar25 != 0 ||
          (((((uint)((uVar20 >> 0x18 & 0xb) == 0) & (uVar27 ^ 1) & (uVar26 ^ 1)) == 0 ||
            (7 < uVar17)) || (7 < uVar19)))))) goto LAB_0063dd28;
      lVar16 = *(long *)(param_2 + 0x20);
      local_60._0_8_ = *(undefined8 *)(lVar16 + 0x28);
      local_60._8_8_ = *(ulong *)(lVar16 + 0x30);
      local_50._0_8_ = *(long *)(lVar16 + 0x50);
      local_50._8_8_ = *(long *)(lVar16 + 0x58);
      local_40._0_8_ = *(undefined8 *)(lVar16 + 0xa0);
      local_40._8_8_ = *(undefined8 *)(lVar16 + 0xa8);
      local_30._0_8_ = *(undefined8 *)(lVar16 + 200);
      local_30._8_8_ = *(undefined8 *)(lVar16 + 0xd0);
      local_20 = FUN_007e2ee4(param_4,uVar12,local_130,6,0,0,0);
      uVar15 = 0x141;
      if (uVar14 != 6) {
        uVar15 = 0x140;
      }
      auVar32 = FUN_007e1d48(param_4,uVar15,local_130,cVar6,uVar9,local_60,5,0);
      bVar4 = auVar32._0_8_ == 0 && auVar32._8_4_ == 0;
LAB_0063e6d8:
      if (local_130._0_8_ != 0) goto LAB_0063dd3c;
LAB_0063dd6c:
      auVar28._12_4_ = 0;
      auVar28._0_12_ = auVar32;
      if (!bVar4) goto LAB_0063e02c;
    }
    else {
LAB_0063dd28:
      if (local_130._0_8_ != 0) {
        bVar4 = true;
        auVar32 = ZEXT812(0);
LAB_0063dd3c:
        FUN_00ef1b74(local_130);
        goto LAB_0063dd6c;
      }
    }
  }
  else {
    if (0x68 < (byte)(local_180 - 0xeU)) goto LAB_0063d9a4;
    iVar8 = FUN_005c80c4(&local_180);
LAB_0063dc54:
    uVar10 = 0x30000000;
    if (iVar8 != 2) {
      uVar10 = 0xf0000000;
    }
    sVar7 = *(short *)(local_190 + 0x18);
    if (sVar7 != 10) goto LAB_0063d9b8;
LAB_0063dc74:
    lVar16 = *(long *)(local_190 + 0x50);
    if (0x40 < *(uint *)(lVar16 + 0x20)) {
      uVar19 = **(ulong **)(lVar16 + 0x18);
      goto LAB_0063d9c4;
    }
    uVar19 = *(ulong *)(lVar16 + 0x18);
    sVar7 = *(short *)(local_1a0 + 0x18);
    if (sVar7 != 10) goto LAB_0063d9d4;
LAB_0063dc98:
    lVar16 = *(long *)(local_1a0 + 0x50);
    if (0x40 < *(uint *)(lVar16 + 0x20)) {
      uVar17 = **(ulong **)(lVar16 + 0x18);
      goto LAB_0063d9e0;
    }
    uVar17 = *(ulong *)(lVar16 + 0x18);
    if (param_5 < 2) goto LAB_0063dcb8;
LAB_0063d9ec:
  }
  local_2c8 = (int)uVar13;
  local_2b8 = (int)uVar14;
  uVar10 = (int)uVar25 << 0xf | (int)uVar22 << 0x12 | local_2b8 << 0x14 |
           ((uint)(uVar20 >> 0x18) & 0xf) << 0x18 |
           local_2c8 << 0xc | uVar27 << 0x11 | uVar26 << 0x10 | uVar10;
  uVar26 = (uint)uVar19;
  if (uVar17 < 0x80) {
    if (uVar19 == uVar17) {
      uVar10 = uVar10 | uVar26 << 4 | 0xc;
      bVar5 = true;
      bVar4 = true;
    }
    else if (uVar19 < 0x10) {
      bVar5 = true;
      bVar4 = true;
      uVar10 = uVar10 | 0x800 | uVar26 & 0xfffff80f | (int)uVar17 << 4;
    }
    else {
      uVar10 = uVar10 | (int)uVar17 << 4 | 0xe;
      bVar5 = true;
      bVar4 = false;
    }
  }
  else if (uVar19 < 0x80) {
    uVar10 = uVar10 | uVar26 << 4 | 0xd;
    bVar5 = false;
    bVar4 = true;
  }
  else {
    uVar10 = uVar10 | 0xf;
    bVar5 = false;
    bVar4 = false;
  }
  auVar32 = FUN_007e2ee4(param_4,uVar10,&local_1c0,5,0,0,0);
  local_150 = *(long *)(param_2 + 0x40);
  local_160._0_8_ = local_1b0;
  local_160._8_8_ = uStack_1a8;
  if (local_150 != 0) {
    FUN_00ef4498(&local_150,local_150,2);
  }
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  if ((uVar22 == 0) && ((uVar13 == 7 || ((uVar13 == 6 && (uVar14 != 1)))))) {
    local_2bc = param_5 - 1;
    puVar1 = (undefined8 *)
             (*(long *)(param_2 + 0x20) + (ulong)(*(ushort *)(param_2 + 0x38) - 1) * 0x28);
    local_140._0_8_ = *puVar1;
    local_140._8_8_ = puVar1[1];
    auVar28 = FUN_007e2ee4(param_4,0x52c,&local_150,6,0,0,0);
    auVar29 = FUN_007e2ee4(param_4,0xe0000000,&local_150,5,0,1,0);
    local_60[0] = 5;
    local_60._8_8_ = 0;
    auVar30 = FUN_0062fef0(param_4,&local_150,local_60,local_140);
    local_60[0] = 5;
    local_60._8_8_ = 0;
    auVar31 = FUN_0062fef0(param_4,&local_150,local_60,&local_1b0);
    local_60 = auVar28;
    local_30 = auVar29;
    local_50 = auVar30;
    local_40 = auVar31;
    auVar33 = FUN_007e1d48(param_4,0x2c,&local_150,5,0,local_60,4,0);
    local_130._8_8_ = 0;
    local_130[0] = 9;
    local_160._0_12_ = auVar33;
    auVar33 = FUN_0062fef0(param_4,&local_150,local_130,local_160);
    local_160._0_8_ = auVar33._0_8_;
    local_160._8_4_ = auVar33._8_4_;
  }
  else {
    local_2bc = param_5;
  }
  uVar9 = local_160._0_8_;
  uVar15 = local_160._8_4_;
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  local_60._0_8_ = local_50;
  local_130._8_4_ = uVar15;
  uVar20 = 6;
  uVar26 = local_2bc + 6;
  local_60._8_8_ = 0x500000003;
  local_50._8_8_ = local_130._8_8_;
  local_40._8_8_ = CONCAT44(uStack_114,uVar2);
  local_30._8_8_ = CONCAT44(uStack_104,auVar32._8_4_);
  local_130._0_8_ = uVar9;
  local_120._0_8_ = uVar11;
  local_120._8_4_ = uVar2;
  local_50._0_8_ = uVar9;
  local_40._0_8_ = uVar11;
  local_30._0_8_ = auVar32._0_8_;
  if (6 < uVar26) {
    do {
      while( true ) {
        local_110 = auVar32;
        if ((int)uVar20 != 6) break;
        local_150 = *(long *)(param_2 + 0x40);
        local_170 = *(long *)(*(long *)(param_2 + 0x20) + 0xf0);
        uStack_168 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0xf8);
        local_160._0_8_ = local_170;
        local_160._8_8_ = uStack_168;
        if (local_150 != 0) {
          FUN_00ef4498(&local_150,local_150,2);
        }
        local_148 = *(undefined4 *)(param_2 + 0x3c);
        if (((uVar22 == 0) && (uVar13 == 6)) && (uVar14 == 1)) {
          puVar1 = (undefined8 *)
                   (*(long *)(param_2 + 0x20) + (ulong)(*(ushort *)(param_2 + 0x38) - 1) * 0x28);
          local_218 = local_218 & 0xffffffffffffff00 | 5;
          uVar11 = *puVar1;
          uVar9 = puVar1[1];
          uVar26 = local_2bc + 5;
          local_220 = local_220 & 0xffffffffffffff00 | 5;
          FUN_007e2ee4(param_4,0x1d,&local_150,local_218,0,1,0);
          auVar28 = FUN_007e3d8c(param_4,0x88,&local_150,local_220,0,uVar11,uVar9);
          local_130[0] = 4;
          local_130._8_8_ = 0;
          local_140 = auVar28;
          FUN_0062fef0(param_4,&local_150,local_130,local_140);
          local_130[0] = 4;
          local_130._8_8_ = 0;
          auVar28 = FUN_0062fef0(param_4,&local_150,local_130,&local_170);
          local_228 = local_228 & 0xffffffffffffff00 | 0x24;
          auVar32 = FUN_007e3d8c(param_4,0x74,&local_150,local_228,0,auVar28._0_8_,auVar28._8_8_);
          local_130[0] = 5;
          local_130._8_8_ = 0;
          local_160._0_12_ = auVar32;
          auVar32 = FUN_0062fef0(param_4,&local_150,local_130,local_160);
          local_160._0_8_ = auVar32._0_8_;
          local_160._8_4_ = auVar32._8_4_;
          local_2bc = local_2bc - 1;
        }
        uVar11 = local_160._0_8_;
        uVar15 = local_160._8_4_;
        if (local_150 != 0) {
          FUN_00ef1b74(&local_150);
        }
        local_130._0_8_ = uVar11;
        local_130._8_4_ = uVar15;
        auVar32 = local_110;
        if (local_f4 <= local_f8) {
          FUN_00ffe354(&local_100,auStack_f0,0,0x10);
          auVar32 = local_110;
        }
        uVar20 = 7;
        local_100[(ulong)local_f8 * 2] = local_130._0_8_;
        (local_100 + (ulong)local_f8 * 2)[1] = local_130._8_8_;
        local_f8 = local_f8 + 1;
        if (uVar26 < 8) goto LAB_0063df80;
      }
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x20) + uVar20 * 0x28);
      if (local_f4 <= local_f8) {
        FUN_00ffe354(&local_100,auStack_f0,0,0x10);
        auVar32 = local_110;
      }
      uVar11 = puVar1[1];
      uVar27 = (int)uVar20 + 1;
      uVar20 = (ulong)uVar27;
      local_100[(ulong)local_f8 * 2] = *puVar1;
      (local_100 + (ulong)local_f8 * 2)[1] = uVar11;
      local_f8 = local_f8 + 1;
    } while (uVar27 < uVar26);
  }
LAB_0063df80:
  local_110 = auVar32;
  if (!bVar4) {
    FUN_00623230(&local_100,&local_190);
  }
  if (!bVar5) {
    FUN_00623230(&local_100,&local_1a0);
  }
  if (local_f8 - 1 < 7) {
    iVar8 = local_f8 + 0x138;
    switch(local_f8) {
    default:
      uVar20 = local_60._8_8_ & 0xffffffff;
      puVar1 = local_100 + (ulong)local_f8 * 2;
      puVar24 = local_100;
      do {
        if ((uint)local_60._12_4_ <= (uint)uVar20) {
          FUN_00ffe354(local_60,local_50,0,0x10);
          uVar20 = local_60._8_8_ & 0xffffffff;
        }
        puVar23 = puVar24 + 2;
        uVar11 = puVar24[1];
        *(undefined8 *)(local_60._0_8_ + (uVar20 & 0xffffffff) * 0x10) = *puVar24;
        ((undefined8 *)(local_60._0_8_ + (uVar20 & 0xffffffff) * 0x10))[1] = uVar11;
        uVar20 = (local_60._8_8_ & 0xffffffff) + 1;
        local_60._8_4_ = (int)uVar20;
        puVar24 = puVar23;
      } while (puVar23 != puVar1);
      local_130 = FUN_007e2ee4(param_4,uVar12,&local_1c0,6,0,0,0);
      FUN_00623230(local_60,local_130);
      auVar28 = FUN_007e1d48(param_4,iVar8,&local_1c0,
                             *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar3),0,local_60._0_8_,
                             local_60._8_8_ & 0xffffffff,0);
      break;
    case 5:
    case 6:
    case 7:
      uVar20 = local_60._8_8_ & 0xffffffff;
      puVar1 = local_100 + (ulong)local_f8 * 2;
      puVar24 = local_100;
      do {
        if ((uint)local_60._12_4_ <= (uint)uVar20) {
          FUN_00ffe354(local_60,local_50,0,0x10);
          uVar20 = local_60._8_8_ & 0xffffffff;
        }
        puVar23 = puVar24 + 2;
        uVar11 = puVar24[1];
        *(undefined8 *)(local_60._0_8_ + (uVar20 & 0xffffffff) * 0x10) = *puVar24;
        ((undefined8 *)(local_60._0_8_ + (uVar20 & 0xffffffff) * 0x10))[1] = uVar11;
        uVar20 = (local_60._8_8_ & 0xffffffff) + 1;
        local_60._8_4_ = (int)uVar20;
        puVar24 = puVar23;
      } while (puVar23 != puVar1);
      local_130 = FUN_007e2ee4(param_4,uVar12,&local_1c0,6,0,0,0);
      FUN_00623230(local_60,local_130);
      auVar28 = FUN_007e1d48(param_4,iVar8,&local_1c0,0x7a,0,local_60._0_8_,
                             local_60._8_8_ & 0xffffffff,0);
      local_130 = auVar28;
      if (local_180 == '\0') {
        uVar26 = FUN_00b44b5c();
      }
      else {
        uVar26 = FUN_005c814c(&local_180);
      }
      if (uVar26 == 0x30) {
LAB_0063e5a0:
        uVar11 = 2;
      }
      else if (uVar26 < 0x31) {
        if (uVar26 == 0x10) {
LAB_0063e580:
          uVar11 = 1;
        }
        else {
          if (uVar26 < 0x11) {
            if (uVar26 == 8) {
              uVar11 = 1;
              goto LAB_0063e440;
            }
          }
          else if ((uVar26 == 0x18) || (uVar26 == 0x20)) goto LAB_0063e580;
LAB_0063e55c:
          uVar11 = 0xf;
        }
      }
      else if (uVar26 == 0x80) {
        uVar11 = 0xc;
      }
      else if (uVar26 < 0x81) {
        if (uVar26 == 0x40) goto LAB_0063e5a0;
        uVar11 = 0xb;
        if (uVar26 != 0x60) goto LAB_0063e55c;
      }
      else {
        uVar11 = 0xd;
        if ((uVar26 != 0xa0) && (uVar11 = 0xe, uVar26 != 0xc0)) goto LAB_0063e55c;
      }
LAB_0063e440:
      local_120 = FUN_007e2ee4(param_4,uVar11,&local_1c0,6,0,1,0);
      auVar28 = FUN_007e1d48(param_4,0x116,&local_1c0,CONCAT71(uStack_17f,local_180),local_178,
                             local_130,2,0);
    }
  }
  else {
    local_130 = FUN_007e2ee4(param_4,uVar12,&local_1c0,6,0,0,0);
    FUN_00623230(local_60,local_130);
    auVar28 = FUN_007e1d48(param_4,0x138,&local_1c0,CONCAT71(uStack_17f,local_180),local_178,
                           local_60._0_8_,local_60._8_8_ & 0xffffffff,0);
  }
  if ((undefined1 *)local_60._0_8_ != local_50) {
    free((void *)local_60._0_8_);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
LAB_0063e02c:
  if (local_100 != auStack_f0) {
    free(local_100);
  }
  if (local_1c0 != 0) {
    FUN_00ef1b74(&local_1c0);
  }
  return auVar28;
}

