// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00341200
// address: 0x341200
// body: available
// range: 0x341200-0x341fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00341200(long param_1,uint param_2,uint param_3,long param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  undefined1 uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  void *pvVar18;
  void *__dest;
  undefined8 uVar19;
  int iVar20;
  byte bVar21;
  ushort uVar22;
  ushort uVar23;
  long lVar24;
  ushort uVar25;
  ushort uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  ulong *puVar30;
  ulong uVar31;
  byte bVar32;
  ushort uVar33;
  byte bVar34;
  uint uVar35;
  byte local_170;
  byte local_121;
  undefined4 local_120;
  undefined4 local_11c;
  undefined8 local_118;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  undefined4 local_104;
  ulong local_100 [3];
  undefined4 local_e8;
  uint local_e4;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined4 local_c8;
  
  uVar2 = param_3 & 1;
  lVar27 = 0;
  local_121 = 0;
  if (param_2 < *(uint *)(param_1 + 0x74)) {
    lVar27 = *(long *)(param_1 + 0x78) + (ulong)param_2 * 0x4e88;
  }
  if (param_4 != 0) {
    FUN_00340de0(param_1,param_2,param_4);
  }
  if (uVar2 == 0) {
    bVar21 = 0;
    uVar29 = 0;
    goto joined_r0x00341720;
  }
  if (*(long *)(param_4 + 0x188) == 0) {
    uVar33 = 0;
  }
  else {
    uVar33 = (*(byte *)(param_4 + 0x2fb) & 1) << 2;
  }
  if ((*(long *)(param_4 + 0x1e0) == 0) && (*(long *)(param_4 + 0x1e8) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = (*(uint *)(param_4 + 0x2f8) & 0xff0000) != 0;
  }
  uVar35 = *(uint *)(param_4 + 0x2fc);
  uVar13 = *(uint *)(param_4 + 0x2c8);
  if (uVar13 == 0) {
    uVar13 = 1;
  }
  if (((((uVar35 & 0xf) == 0) || (uVar16 = 0, (*(uint *)(param_4 + 0x2f8) & 0xf) == 0)) &&
      (((uVar35 & 0xf0) == 0 || (uVar16 = 1, (*(uint *)(param_4 + 0x2f8) & 0xf0) == 0)))) &&
     (((((uVar35 & 0xf00) == 0 || (uVar16 = 2, (*(uint *)(param_4 + 0x2f8) & 0xf00) == 0)) &&
       (uVar16 = 0xffffffff, (uVar35 & 0xf000) != 0)) &&
      (uVar16 = 3, (*(uint *)(param_4 + 0x2f8) & 0xf000) == 0)))) {
    uVar16 = 0xffffffff;
  }
  uVar35 = 0x80000;
  if (*(int *)(param_4 + 0x2d8) == 0) {
    uVar35 = (uVar13 - 1) * 0x80000 & 0x780000;
  }
  lVar28 = 0;
  if (param_2 < *(uint *)(param_1 + 0x74)) {
    lVar28 = *(long *)(param_1 + 0x78) + (ulong)param_2 * 0x4e88;
  }
  lVar17 = FUN_00349020(param_1,param_2,0);
  uVar3 = *(uint *)(lVar17 + 0x2c);
  uVar12 = (int)(*(ulong *)(param_4 + 0x308) >> 10) << 0x18;
  *(uint *)(lVar17 + 0x2c) = uVar3 & 0xffffff | uVar12;
  uVar12 = uVar3 & 0xffe1ff | uVar12 | (*(uint *)(param_4 + 0x300) & 0xf) << 9;
  *(uint *)(lVar17 + 0x2c) = uVar12;
  iVar14 = *(int *)(param_4 + 0x300);
  if ((uVar13 < uVar16) || (bVar21 = iVar14 == 8 & *(byte *)(param_4 + 0x311), bVar21 == 0)) {
LAB_0034135c:
    bVar21 = 0;
    uVar23 = 0;
    uVar25 = 0;
    bVar7 = false;
LAB_0034136c:
    uVar26 = 0;
    uVar22 = 0;
  }
  else {
    if ((*(long *)(param_4 + (ulong)uVar16 * 0x60 + 8) != 0) &&
       (uVar29 = FUN_0033ca00(param_4 + (ulong)uVar16 * 0x60 + 0x10,*(undefined4 *)(param_4 + 0x2cc)
                              ,*(undefined4 *)(param_4 + 0x2d0)), 0x480 < uVar29)) {
      uVar12 = *(uint *)(lVar17 + 0x2c);
      goto LAB_0034135c;
    }
    cVar11 = FUN_00342220(param_4,uVar16);
    if (cVar11 == '\0') {
      uVar12 = *(uint *)(lVar17 + 0x2c);
      uVar23 = 0x8000;
      uVar25 = 0x2000;
      bVar7 = true;
      goto LAB_0034136c;
    }
    if (((*(char *)(param_4 + 0x312) == '\0') || (*(char *)(param_4 + 0x1d8) != '\0')) ||
       (*(char *)(param_4 + 0x238) != '\0')) {
      uVar12 = *(uint *)(lVar17 + 0x2c);
      uVar22 = 0x4000;
      bVar21 = 0;
      uVar23 = 0x8000;
      uVar25 = 0x2000;
      uVar26 = 0;
      bVar7 = true;
    }
    else {
      uVar12 = *(uint *)(lVar17 + 0x2c);
      uVar22 = 0x4000;
      bVar21 = 0;
      uVar23 = 0x8000;
      uVar25 = 0x2000;
      uVar26 = 0x1000;
      bVar7 = true;
    }
  }
  *(uint *)(lVar17 + 0x2c) = uVar12 & 0xfffffff8 | *(uint *)(param_4 + 0x2cc) & 7;
  uVar13 = FUN_00334ce0(*(undefined4 *)(param_4 + 0x2d4));
  uVar5 = *(ushort *)(lVar17 + 0x32);
  *(uint *)(lVar17 + 0x2c) = (uVar13 & 7) << 3 | *(uint *)(lVar17 + 0x2c) & 0xff87ffc7 | uVar35;
  uVar9 = *(undefined1 *)(param_1 + 0x54);
  *(byte *)(lVar17 + 0x31) = *(byte *)(lVar17 + 0x31) & 0xfe | bVar8;
  *(undefined1 *)(lVar17 + 0x30) = uVar9;
  uVar6 = (ushort)*(undefined4 *)(param_4 + 0x1c8) & 3;
  *(ushort *)(lVar17 + 0x32) = uVar33 | uVar5 & 0xfff8 | uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  *(ushort *)(lVar17 + 0x32) = uVar33 | uVar5 & 0xff8 | uVar6 | uVar26 | uVar25 | uVar23 | uVar22;
  *(undefined4 *)(lVar17 + 0x34) = uVar4;
  if (bVar7) {
    *(uint *)(lVar28 + 0x4e84) = uVar16;
  }
  else {
    *(undefined4 *)(lVar28 + 0x4e84) = 0xffffffff;
  }
  uVar13 = (uint)*(ushort *)(lVar17 + 0x32);
  if ((short)*(ushort *)(lVar17 + 0x32) < 0) {
    local_118 = 0;
    lVar1 = param_4 + (ulong)uVar16 * 0x60;
    local_120 = 0;
    local_11c = 0;
    iVar15 = FUN_0034e900(*(undefined8 *)(lVar1 + 8),&local_118,&local_120,&local_11c);
    if (iVar15 != 0) {
      uVar13 = *(ushort *)(lVar17 + 0x32) & 0xfff;
      *(short *)(lVar17 + 0x32) = (short)uVar13;
      goto LAB_0034144c;
    }
    *(undefined8 *)(lVar28 + 0x2d0) = local_118;
    *(undefined4 *)(lVar28 + 0x2d8) = local_120;
    *(byte *)(lVar28 + 0x2dd) = *(byte *)(lVar28 + 0x2dd) & 199 | (byte)((uVar16 & 7) << 3);
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    local_104 = 0;
    FUN_0034e980(param_1 + 0x10,&local_110,*(undefined8 *)(lVar1 + 0x10),uVar16);
    local_100[0] = (ulong)local_110;
    local_100[2] = (ulong)local_10c;
    local_e8 = 0x10;
    local_100[1] = 0x20;
    local_e4 = 0x20;
    local_e0 = (ulong)*(byte *)(lVar28 + 0x4e80);
    local_d8 = 1;
    local_d4 = 0x3e;
    local_d0 = 1;
    local_c8 = 1;
    *(ulong *)(lVar28 + 0x300) =
         (local_e0 & 1) << 0x3e | (local_100[2] & 0xffff) << 0x20 | 0x8000000000000000 |
         local_100[0];
    if ((*(ushort *)(lVar17 + 0x32) >> 2 & 1) != 0) goto LAB_003419cc;
LAB_00341450:
    if ((*(byte *)(lVar17 + 0x31) & 1) != 0) {
      cVar11 = FUN_00342780(param_4 + 0x1f0);
      goto LAB_003419d8;
    }
  }
  else {
LAB_0034144c:
    if ((uVar13 >> 2 & 1) == 0) goto LAB_00341450;
LAB_003419cc:
    cVar11 = FUN_00342780(param_4 + 400);
LAB_003419d8:
    if (cVar11 == '\0') {
      if ((*(ushort *)(lVar17 + 0x32) >> 2 & 1) == 0) {
        bVar10 = *(byte *)(lVar17 + 0x31) & 1;
      }
      else {
        cVar11 = FUN_0033cac0(param_4);
        uVar13 = *(uint *)(param_4 + 0x198);
        if (((*(long *)(param_4 + 0x1e0) == 0) && ((uVar13 & 0xfffffffd) == 4)) &&
           ((*(uint *)(param_4 + 0x1a4) & 0xfffffffb) == 0)) {
          FUN_003349c0(*(undefined8 *)(param_4 + 0x188),*(undefined4 *)(param_4 + 0x1d4),local_100,
                       &local_118,&local_110);
          *(ulong *)(lVar28 + 0x2e0) = (long)*(int *)(param_4 + 0x1d0) + local_100[0];
          *(undefined4 *)(lVar28 + 0x2e8) = (undefined4)local_118;
          *(uint *)(lVar28 + 0x2ec) = local_110;
LAB_00341d50:
          uVar13 = FUN_0034fe20(uVar13);
        }
        else {
          FUN_003349c0(*(undefined8 *)(param_4 + 0x188),*(undefined4 *)(param_4 + 0x1d4),local_100,
                       &local_118,&local_110);
          *(ulong *)(lVar28 + 0x2e0) = (long)*(int *)(param_4 + 0x1d0) + local_100[0];
          *(undefined4 *)(lVar28 + 0x2e8) = (undefined4)local_118;
          *(uint *)(lVar28 + 0x2ec) = local_110;
          if ((cVar11 != '\0') && ((*(byte *)(lVar17 + 0x31) & 1) != 0)) goto LAB_00341d50;
        }
        bVar10 = (byte)uVar13 & 0xf;
        *(byte *)(lVar28 + 0x2dc) = bVar10 | *(byte *)(lVar28 + 0x2dc) & 0xf0;
        *(byte *)(lVar28 + 0x2dc) = bVar10 | (byte)((*(uint *)(param_4 + 0x1c4) & 0xf) << 4);
        *(byte *)(lVar28 + 0x2dd) =
             *(byte *)(lVar28 + 0x2dd) & 0xfc | (byte)*(undefined4 *)(param_4 + 0x2d0) & 3;
        cVar11 = FUN_0033cac0(param_4);
        if (cVar11 == '\0') {
          bVar10 = *(byte *)(lVar17 + 0x31) & 1;
        }
        else {
          bVar10 = 0;
          *(byte *)(lVar17 + 0x31) = *(byte *)(lVar17 + 0x31) & 0xfe;
        }
      }
      if (bVar10 != 0) {
        cVar11 = FUN_0033cac0(param_4);
        if (cVar11 == '\0') {
          uVar19 = *(undefined8 *)(param_4 + 0x1e8);
          uVar4 = *(undefined4 *)(param_4 + 0x234);
        }
        else {
          uVar19 = *(undefined8 *)(param_4 + 0x188);
          uVar4 = *(undefined4 *)(param_4 + 0x1d4);
        }
        FUN_003349c0(uVar19,uVar4,local_100,&local_118,&local_110);
        *(ulong *)(lVar28 + 0x2f0) = (long)*(int *)(param_4 + 0x230) + local_100[0];
        *(undefined4 *)(lVar28 + 0x2f8) = (undefined4)local_118;
        *(uint *)(lVar28 + 0x2fc) = local_110;
        bVar10 = (byte)((*(uint *)(param_4 + 0x224) & 0xf) << 4);
        *(byte *)(lVar28 + 0x2de) = *(byte *)(lVar28 + 0x2de) & 0xf | bVar10;
        *(byte *)(lVar28 + 0x2de) = bVar10 | (byte)*(undefined4 *)(param_4 + 0x1fc) & 0xf;
        *(byte *)(lVar28 + 0x2df) =
             *(byte *)(lVar28 + 0x2df) & 0xfc | (byte)*(undefined4 *)(param_4 + 0x2d0) & 3;
      }
    }
    else {
      local_100[0] = 0;
      local_100[1] = 0;
      local_100[2] = 0;
      local_e4 = 0;
      local_e8 = 9;
      local_e0 = local_e0 & 0xffffffff00000000;
      if (((*(ushort *)(lVar17 + 0x32) >> 2 & 1) == 0) &&
         (cVar11 = FUN_0033cac0(param_4), cVar11 == '\0')) {
        bVar10 = *(byte *)(lVar17 + 0x31);
        if ((bVar10 & 1) != 0) {
          lVar24 = *(long *)(param_4 + 0x1e8);
          lVar1 = param_4 + 0x1f0;
          uVar29 = *(ulong *)(param_4 + 0x1f0);
          uVar35 = (uint)(uVar29 >> 0x20);
          local_100[1] = *(long *)(lVar24 + 0xe8) + *(long *)(lVar24 + 200);
          local_100[2] = *(long *)(lVar24 + 0xd8) - *(long *)(lVar24 + 0xe8);
          uVar9 = (undefined1)(uVar29 >> 0x1e);
          local_100[0] = *(long *)(lVar24 + 0xc0) + *(long *)(lVar24 + 0xa0);
          uVar13 = *(uint *)(param_4 + 0x224);
          iVar15 = *(int *)(param_4 + 0x1f8);
          uVar19 = FUN_00396320(lVar1,0,&local_110);
          uVar16 = FUN_00334800(uVar19,8);
          local_e4 = 0;
          if (uVar16 != 0) {
            local_e4 = *(uint *)(lVar24 + 0xb8) / uVar16;
          }
          iVar20 = (int)*(undefined8 *)(param_4 + 0x1f0);
          goto joined_r0x00341f2c;
        }
        bVar34 = 0;
        bVar32 = 0xc0;
      }
      else {
        lVar24 = *(long *)(param_4 + 0x188);
        lVar1 = param_4 + 400;
        uVar29 = *(ulong *)(param_4 + 400);
        uVar35 = (uint)(uVar29 >> 0x20);
        local_100[1] = *(long *)(lVar24 + 0xe8) + *(long *)(lVar24 + 200);
        local_100[2] = *(long *)(lVar24 + 0xd8) - *(long *)(lVar24 + 0xe8);
        uVar9 = (undefined1)(uVar29 >> 0x1e);
        local_100[0] = *(long *)(lVar24 + 0xc0) + *(long *)(lVar24 + 0xa0);
        uVar13 = *(uint *)(param_4 + 0x1c4);
        iVar15 = *(int *)(param_4 + 0x198);
        uVar19 = FUN_00396320(lVar1,0,&local_110);
        uVar16 = FUN_00334800(uVar19,8);
        local_e4 = 0;
        if (uVar16 != 0) {
          local_e4 = *(uint *)(lVar24 + 0xb8) / uVar16;
        }
        iVar20 = (int)*(undefined8 *)(param_4 + 400);
joined_r0x00341f2c:
        if (iVar20 < 0) {
          uVar16 = FUN_003953e0(lVar1,0);
          local_e4 = local_e4 << (ulong)(uVar16 & 0x1f);
        }
        local_e8 = 9;
        bVar32 = (byte)((uVar13 & 0xf) << 4);
        local_e0 = CONCAT44(local_e0._4_4_,
                            CONCAT13((uVar35 & 7) == 1,
                                     CONCAT12(uVar9,CONCAT11((char)(uVar29 >> 0x1d),
                                                             (char)(uVar29 >> 0x1c))))) &
                   0xffffffffff010101;
        bVar10 = *(byte *)(lVar17 + 0x31);
        if (iVar15 == 6) {
          bVar34 = 7;
        }
        else if (iVar15 == 4) {
          bVar34 = 5;
        }
        else {
          bVar34 = (byte)iVar15 & 0xf;
        }
      }
      *(byte *)(lVar17 + 0x31) = bVar10 & 0xfe;
      *(ushort *)(lVar17 + 0x32) = *(ushort *)(lVar17 + 0x32) | 4;
      *(ulong *)(lVar28 + 0x2e0) = local_100[0];
      *(ulong *)(lVar28 + 0x2f0) = local_100[1];
      *(undefined4 *)(lVar28 + 0x2ec) = 0;
      FUN_003493c0(lVar28 + 0x2d0,local_100);
      *(byte *)(lVar28 + 0x2dc) = bVar32 | *(byte *)(lVar28 + 0x2dc) & 0xf;
      if (*(char *)(param_4 + 0x315) == '\0') {
        bVar10 = *(byte *)(lVar28 + 0x2dd);
      }
      else {
        bVar10 = *(byte *)(lVar28 + 0x2dd) & 0xbf | 0x40;
        *(byte *)(lVar28 + 0x2dd) = bVar10;
      }
      *(byte *)(lVar28 + 0x2dc) = bVar32 | bVar34;
      *(byte *)(lVar28 + 0x2dd) = bVar10 & 0xfc | (byte)*(undefined4 *)(param_4 + 0x2d0) & 3;
    }
  }
  local_170 = (byte)(param_3 >> 3) & 1;
  FUN_003493e0(lVar17,param_1,lVar28,&local_121);
  *(ushort *)(lVar17 + 0x32) = *(ushort *)(lVar17 + 0x32) & 0xffdf | (ushort)local_121 << 5;
  uVar35 = iVar14 - 4;
  uVar13 = *(uint *)(param_4 + 0x2c8);
  if (uVar13 == 0) {
    uVar13 = 1;
  }
  if (uVar35 < 5) {
    puVar30 = local_100;
    lVar28 = param_4 + 0x10;
    uVar16 = 0;
    iVar14 = 0;
    do {
      if (*(long *)(lVar28 + -8) == 0) {
        bVar8 = false;
      }
      else {
        bVar8 = (0xf << (ulong)((uVar16 & 7) << 2) & *(uint *)(param_4 + 0x2f8)) != 0;
      }
      uVar3 = *(uint *)(param_4 + 0x2cc);
      lVar17 = FUN_00342fa0(lVar28);
      iVar15 = *(int *)(&DAT_01148130 + (ulong)uVar35 * 4);
      iVar20 = *(int *)(&DAT_01148150 + (ulong)uVar35 * 4);
      uVar9 = FUN_00349620(param_1,param_2,uVar16);
      uVar12 = uVar16 + 1;
      iVar15 = iVar14 + (int)(lVar17 * (ulong)(uint)(iVar15 * iVar20 * (1 << (ulong)(uVar3 & 0x1f)))
                             >> 4);
      FUN_003405c0(param_1,puVar30,param_2,param_4,0,uVar16,iVar14,bVar8,local_170,uVar9);
      puVar30 = puVar30 + 8;
      lVar28 = lVar28 + 0x60;
      uVar16 = uVar12;
      iVar14 = iVar15;
    } while (uVar12 != uVar13);
  }
  else {
    puVar30 = local_100;
    lVar28 = param_4 + 0x10;
    uVar35 = 0;
    do {
      if (*(long *)(lVar28 + -8) == 0) {
        bVar8 = false;
      }
      else {
        bVar8 = (0xf << (ulong)((uVar35 & 7) << 2) & *(uint *)(param_4 + 0x2f8)) != 0;
      }
      FUN_00342fa0(lVar28);
      uVar9 = FUN_00349620(param_1,param_2,uVar35);
      uVar16 = uVar35 + 1;
      FUN_003405c0(param_1,puVar30,param_2,param_4,0,uVar35,0,bVar8,local_170,uVar9);
      puVar30 = puVar30 + 8;
      lVar28 = lVar28 + 0x60;
      uVar35 = uVar16;
    } while (uVar16 != uVar13);
    iVar15 = 0;
  }
  uVar29 = (ulong)uVar13;
  if (*(int *)(param_4 + 0x2d8) != 0) {
    lVar28 = *(long *)(param_4 + 0x248);
    uVar9 = FUN_00349620(param_1,param_2,uVar29);
    FUN_003405c0(param_1,local_100 + uVar29 * 8,param_2,param_4,1,uVar29,iVar15,lVar28 != 0,
                 local_170,uVar9);
  }
joined_r0x00341720:
  if (((param_3 >> 1 & 1) != 0) && (*(int *)(param_4 + 0x2c8) != 0)) {
    uVar13 = 0;
    do {
      uVar35 = uVar13 + 1;
      FUN_003423e0(lVar27,param_4,uVar13);
      uVar13 = uVar35;
    } while (uVar35 < *(uint *)(param_4 + 0x2c8));
  }
  if ((param_3 >> 2 & 1) != 0) {
    FUN_00349600(param_1,param_2);
  }
  iVar14 = FUN_00349040(lVar27,param_1,local_100,param_2,param_4,bVar21,param_6,param_7);
  bVar21 = local_121;
  if (iVar14 == 0) {
    uVar31 = (ulong)local_121;
    pvVar18 = (void *)FUN_00349020(param_1,param_2,param_3);
    uVar35 = *(uint *)((long)pvVar18 + 0x2c) >> 0x13;
    uVar13 = (uVar35 & 0xf) + 1;
    iVar15 = 0x80;
    if (uVar2 != 0) {
      iVar14 = uVar13 * 0x40;
      iVar15 = iVar14 + 0xc0;
      if (bVar21 == 0) {
        iVar15 = iVar14 + 0x80;
      }
    }
    if ((param_3 & 2) == 0) {
      iVar14 = FUN_003a5fa0(*(long *)(param_1 + 8) + 8,param_8,iVar15,6);
    }
    else {
      iVar14 = FUN_003a5ae0(*(long *)(param_1 + 0x68) + 0x48,param_8);
    }
    if (iVar14 == 0) {
      lVar28 = 0;
      if (param_2 < *(uint *)(param_1 + 0x74)) {
        lVar28 = *(long *)(param_1 + 0x78) + (ulong)param_2 * 0x4e88;
      }
      param_8[2] = (ulong)*param_8 & 0xffffffffffffffc0 | 1 |
                   (uVar31 & 0x1f) << 1 | ((ulong)uVar35 & 0xf) << 2;
      pvVar18 = memcpy((void *)*param_8,pvVar18,0x80);
      if (uVar2 != 0) {
        __dest = (void *)((long)pvVar18 + 0x80);
        if (bVar21 != 0) {
          uVar19 = *(undefined8 *)(lVar28 + 0x2d8);
          *(undefined8 *)((long)pvVar18 + 0x80) = *(undefined8 *)(lVar28 + 0x2d0);
          *(undefined8 *)((long)pvVar18 + 0x88) = uVar19;
          uVar19 = *(undefined8 *)(lVar28 + 0x2e8);
          *(undefined8 *)((long)pvVar18 + 0x90) = *(undefined8 *)(lVar28 + 0x2e0);
          *(undefined8 *)((long)pvVar18 + 0x98) = uVar19;
          uVar19 = *(undefined8 *)(lVar28 + 0x2f8);
          *(undefined8 *)((long)pvVar18 + 0xa0) = *(undefined8 *)(lVar28 + 0x2f0);
          *(undefined8 *)((long)pvVar18 + 0xa8) = uVar19;
          uVar19 = *(undefined8 *)(lVar28 + 0x308);
          *(undefined8 *)((long)pvVar18 + 0xb0) = *(undefined8 *)(lVar28 + 0x300);
          *(undefined8 *)((long)pvVar18 + 0xb8) = uVar19;
          __dest = (void *)((long)pvVar18 + 0xc0);
        }
        memcpy(__dest,local_100,(ulong)uVar13 << 6);
        if ((param_3 & 2) != 0) {
          FUN_003424a0(lVar28,param_1 + 0x68,param_8,iVar15);
        }
        FUN_00342260(lVar27,uVar29);
        *(undefined1 *)(param_1 + 0x200) = 0;
      }
    }
  }
  return iVar14;
}

