// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085ba4f8
// address: 0xffffff80085ba4f8
// body: available
// range: 0xffffff80085ba4f8-0xffffff80085ba77b inclusive
// range: 0xffffff80085ba780-0xffffff80085ba8db inclusive
// range: 0xffffff80085ba8e0-0xffffff80085ba8eb inclusive
// range: 0xffffff80085ba8f0-0xffffff80085ba943 inclusive
// range: 0xffffff80085ba948-0xffffff80085ba9fb inclusive
// range: 0xffffff80085baa00-0xffffff80085bab83 inclusive
// range: 0xffffff80085bab88-0xffffff80085babdb inclusive
// range: 0xffffff80085babe0-0xffffff80085baebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff80085ba4f8(long param_1,int param_2,ulong param_3,uint *param_4,undefined4 param_5)

{
  ulong uVar1;
  uint *puVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  undefined2 uVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  undefined8 local_128;
  undefined8 uStack_120;
  int local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 uStack_f8;
  int local_f4;
  ulong local_d8;
  long local_d0;
  undefined4 local_c8;
  
  FUN_ffffff8008014090();
  lVar15 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar15 = *(long *)(param_1 + 0x2a8);
  }
  lVar11 = sp_el0;
  bVar7 = (uint *)0xfffffffffffffffb < param_4;
  puVar2 = param_4 + 1;
  uVar12 = 0;
  if (!bVar7 || puVar2 == (uint *)0x0) {
    uVar12 = *(ulong *)(lVar11 + 8);
  }
  if (bVar7) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar7)) &&
      puVar2 != (uint *)(uVar12 + !bVar7)) {
    return -0xe;
  }
  puVar2 = param_4;
  if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar2 = (uint *)0x0;
  }
  uVar8 = *puVar2;
  switch(param_2) {
  case 1:
    cVar3 = *(char *)(param_1 + 0x149);
    if ((cVar3 != '\x11' && cVar3 != -0x78) && cVar3 != '\x06') {
      return -0x5c;
    }
    if (*(char *)(param_1 + 0x12) != '\x01') {
      return -0x6b;
    }
    local_128._0_4_ = (uint)*(ushort *)(param_1 + 0x10);
    break;
  case 2:
    local_128._0_4_ = *(byte *)(lVar15 + 0x44) >> 3 & 1;
    break;
  case 3:
    local_128._0_4_ = (uint)(*(byte *)(lVar15 + 0x44) >> 7);
    break;
  case 4:
    local_128._0_4_ = *(byte *)(lVar15 + 0x45) >> 1 & 1;
    break;
  case 5:
    local_128._0_4_ = *(byte *)(lVar15 + 0x44) >> 1 & 1;
    break;
  case 6:
    if (*(short *)(param_1 + 0x14a) != 1) {
      return -0x5c;
    }
    local_d0 = (long)(int)uVar8;
    local_d8 = param_3;
    local_c8 = param_5;
    FUN_ffffff80084c5920(param_1,0);
    if (*(long *)(lVar15 + 0x78) != 0) {
      FUN_ffffff80085d4a80(param_1,&local_110);
      FUN_ffffff80084c63a8(param_1);
      goto LAB_ffffff80085ba81c;
    }
    FUN_ffffff80084c63a8(param_1);
    bVar4 = *(byte *)(lVar15 + 0x44);
    if ((bVar4 >> 2 & 1) != 0) {
      local_118 = *(int *)(lVar15 + 0x40);
      if (local_118 == 0) {
        local_118 = *(int *)(lVar15 + 0x20);
        local_128 = *(undefined8 *)(lVar15 + 0x10);
        uStack_120 = *(undefined8 *)(lVar15 + 0x18);
      }
      else {
        local_128 = *(undefined8 *)(param_1 + 0x38);
        uStack_120 = *(undefined8 *)(param_1 + 0x40);
      }
      FUN_ffffff80084d3a78(&local_110,0x29,0x32,0x14,&local_128);
      bVar4 = *(byte *)(lVar15 + 0x44);
    }
    if ((bVar4 >> 4 & 1) == 0) {
      if ((*(byte *)(lVar15 + 0x45) >> 3 & 1) != 0) {
        uVar10 = *(uint *)(lVar15 + 0x4c);
LAB_ffffff80085bade8:
        local_128 = CONCAT44(local_128._4_4_,
                             ((uVar10 & 0xf00f) << 0x18 | (uVar10 & 0xf000) << 8) >> 0x14);
        FUN_ffffff80084d3a78(&local_110,0x29,0x43,4,&local_128);
        goto LAB_ffffff80085bae14;
      }
    }
    else {
      local_128 = CONCAT44(local_128._4_4_,
                           (int)((long)((ulong)*(ushort *)(lVar15 + 0x3a) << 0x30) >> 0x37));
      FUN_ffffff80084d3a78(&local_110,0x29,0x34,4,&local_128);
      if ((*(byte *)(lVar15 + 0x45) >> 3 & 1) != 0) {
        uVar10 = *(uint *)(lVar15 + 0x4c);
        goto LAB_ffffff80085bade8;
      }
LAB_ffffff80085bae14:
      bVar4 = *(byte *)(lVar15 + 0x44);
    }
    if ((bVar4 >> 3 & 1) != 0) {
      local_118 = *(int *)(lVar15 + 0x40);
      if (local_118 == 0) {
        local_118 = *(int *)(lVar15 + 0x20);
        local_128 = *(undefined8 *)(lVar15 + 0x10);
        uStack_120 = *(undefined8 *)(lVar15 + 0x18);
      }
      else {
        local_128 = *(undefined8 *)(param_1 + 0x38);
        uStack_120 = *(undefined8 *)(param_1 + 0x40);
      }
      FUN_ffffff80084d3a78(&local_110,0x29,2,0x14,&local_128);
      bVar4 = *(byte *)(lVar15 + 0x44);
    }
    if ((bVar4 >> 5 & 1) != 0) {
      local_128 = CONCAT44(local_128._4_4_,
                           (int)((long)((ulong)*(ushort *)(lVar15 + 0x3a) << 0x30) >> 0x37));
      FUN_ffffff80084d3a78(&local_110,0x29,8,4,&local_128);
    }
    if ((*(byte *)(lVar15 + 0x45) >> 2 & 1) != 0) {
      local_128 = CONCAT44(local_128._4_4_,*(undefined4 *)(lVar15 + 0x4c));
      FUN_ffffff80084d3a78(&local_110,0x29,0xb,4,&local_128);
    }
LAB_ffffff80085ba81c:
    lVar15 = sp_el0;
    bVar7 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar12 = 0;
    if (!bVar7 || puVar2 == (uint *)0x0) {
      uVar12 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar7)) &&
        puVar2 != (uint *)(uVar12 + !bVar7)) {
      return -0xe;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = uVar8 - (int)local_d0;
    return 0;
  default:
    return -0x5c;
  case 8:
    local_128._0_4_ = *(byte *)(lVar15 + 0x44) >> 5 & 1;
    break;
  case 0xb:
    local_128._0_4_ = *(byte *)(lVar15 + 0x45) >> 2 & 1;
    break;
  case 0x10:
  case 0x12:
    if (param_2 == 0x10) {
      iVar9 = (int)(((ulong)*(ushort *)(lVar15 + 0x38) << 0x30) >> 0x20);
    }
    else {
      iVar9 = (int)(((ulong)*(ushort *)(lVar15 + 0x3a) << 0x30) >> 0x20);
    }
    local_128._0_4_ = iVar9 >> 0x17;
    if ((int)(uint)local_128 < 0) {
      FUN_ffffff8008086b80();
      if (*(long *)(param_1 + 0x118) != 0) {
        local_128._0_4_ = FUN_ffffff80085def88();
      }
      FUN_ffffff8008086d88();
      if ((int)(uint)local_128 < 0) {
        local_128._0_4_ = *(uint *)(*(long *)(*(long *)(param_1 + 0x30) + 0x6f0) + 4);
      }
    }
    break;
  case 0x11:
    local_128._0_4_ = *(uint *)(lVar15 + 0x40);
    break;
  case 0x13:
    local_128._0_4_ = *(byte *)(lVar15 + 0x3a) & 1;
    break;
  case 0x17:
    local_128._0_4_ = *(byte *)(lVar15 + 0x46) >> 3 & 7;
    break;
  case 0x18:
    local_128._0_4_ = 0;
    FUN_ffffff8008086b80();
    if (*(long *)(param_1 + 0x118) != 0) {
      local_128._0_4_ = (**(code **)(*(long *)(*(long *)(param_1 + 0x118) + 0x20) + 0x20))();
    }
    FUN_ffffff8008086d88();
    if ((uint)local_128 == 0) {
      return -0x6b;
    }
    break;
  case 0x19:
    local_128._0_4_ = *(byte *)(lVar15 + 0x46) & 1;
    break;
  case 0x1a:
    local_128._0_4_ = *(byte *)(param_1 + 0x13) >> 5 & 1;
    break;
  case 0x20:
    if (uVar8 < 0x20) {
      return -0x16;
    }
    lVar15 = sp_el0;
    bVar7 = 0xffffffffffffffdf < param_3;
    uVar12 = param_3 + 0x20;
    uVar1 = 0;
    if (!bVar7 || uVar12 == 0) {
      uVar1 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      uVar12 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar7)) && uVar12 != uVar1 + !bVar7)
    {
      return -0xe;
    }
    lVar11 = FUN_ffffff800826f680(&local_110,param_3,0x20);
    if (lVar11 != 0) {
      return -0xe;
    }
    if (local_100._4_1_ != '\0') {
      return -0x16;
    }
    uVar6 = local_100._6_2_;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    local_f4 = 0;
    iVar9 = FUN_ffffff80085d5b48(param_1,&local_110,uVar6);
    local_128 = CONCAT44(local_128._4_4_,iVar9);
    if (iVar9 < 0) {
      return iVar9;
    }
    bVar7 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar12 = 0;
    if (!bVar7 || puVar2 == (uint *)0x0) {
      uVar12 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar7)) &&
        puVar2 != (uint *)(uVar12 + !bVar7)) {
      return -0xe;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = 0x20;
    bVar7 = 0xffffffffffffffdf < param_3;
    uVar12 = param_3 + 0x20;
    uVar1 = 0;
    if (!bVar7 || uVar12 == 0) {
      uVar1 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      uVar12 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar7)) && uVar12 != uVar1 + !bVar7)
    {
      return -0xe;
    }
    goto LAB_ffffff80085bab3c;
  case 0x21:
    local_128._0_4_ = *(byte *)(lVar15 + 0x46) >> 1 & 1;
    break;
  case 0x30:
    if (uVar8 < 0x90) {
      return -0x16;
    }
    lVar15 = sp_el0;
    bVar7 = 0xffffffffffffff6f < param_3;
    uVar12 = param_3 + 0x90;
    uVar1 = 0;
    if (!bVar7 || uVar12 == 0) {
      uVar1 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      uVar12 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar7)) && uVar12 != uVar1 + !bVar7)
    {
      return -0xe;
    }
    lVar15 = FUN_ffffff800826f680(&local_110,param_3,0x90);
    if (lVar15 != 0) {
      return -0xe;
    }
    if ((short)local_108 == 10) {
      FUN_ffffff80084c5920(param_1,0);
      iVar9 = FUN_ffffff80085caf70(param_1,&local_110,param_3,param_4);
      FUN_ffffff80084c63a8(param_1);
      return iVar9;
    }
    return -99;
  case 0x31:
    local_128._0_4_ = *(byte *)(lVar15 + 0x44) >> 2 & 1;
    break;
  case 0x33:
    local_128._0_4_ = *(byte *)(lVar15 + 0x44) >> 4 & 1;
    break;
  case 0x35:
    local_128._0_4_ = *(byte *)(lVar15 + 0x44) >> 6 & 1;
    break;
  case 0x36:
  case 0x37:
  case 0x39:
  case 0x3b:
    FUN_ffffff80084c5920(param_1,0);
    lVar15 = *(long *)(lVar15 + 0x70);
    if (lVar15 != 0) {
      switch(param_2) {
      case 0x36:
        lVar15 = *(long *)(lVar15 + 0x10);
        break;
      case 0x37:
        lVar15 = *(long *)(lVar15 + 0x18);
        break;
      default:
        iVar9 = -0x16;
        goto LAB_ffffff80085baa54;
      case 0x39:
        lVar15 = *(long *)(lVar15 + 0x20);
        break;
      case 0x3b:
        lVar15 = *(long *)(lVar15 + 0x28);
      }
      if (lVar15 != 0) {
        lVar11 = sp_el0;
        uVar10 = (*(byte *)(lVar15 + 1) + 1) * 8;
        if (uVar8 < uVar10) {
          uVar10 = uVar8;
        }
        uVar13 = (ulong)uVar10;
        bVar7 = CARRY8(param_3,uVar13);
        uVar12 = param_3 + uVar13;
        uVar1 = 0;
        if (!bVar7 || uVar12 == 0) {
          uVar1 = *(ulong *)(lVar11 + 8);
        }
        if (bVar7) {
          uVar12 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar7) ||
            uVar12 == uVar1 + !bVar7) {
          uVar13 = FUN_ffffff800826fd00(param_3,lVar15,uVar13);
        }
        if (uVar13 != 0) {
          iVar9 = -0xe;
LAB_ffffff80085baa54:
          FUN_ffffff80084c63a8(param_1);
          return iVar9;
        }
        goto LAB_ffffff80085bac78;
      }
    }
    uVar10 = 0;
LAB_ffffff80085bac78:
    FUN_ffffff80084c63a8(param_1);
    lVar15 = sp_el0;
    bVar7 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar12 = 0;
    if (!bVar7 || puVar2 == (uint *)0x0) {
      uVar12 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar7)) &&
        puVar2 != (uint *)(uVar12 + !bVar7)) {
      return -0xe;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = uVar10;
    return 0;
  case 0x38:
    local_128._0_4_ = *(byte *)(lVar15 + 0x44) & 1;
    break;
  case 0x3a:
    local_128._0_4_ = *(byte *)(lVar15 + 0x45) & 1;
    break;
  case 0x3c:
    local_128._0_4_ = *(byte *)(lVar15 + 0x45) >> 4 & 1;
    break;
  case 0x3d:
    if (uVar8 < 0x20) {
      return -0x16;
    }
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    local_f4 = 0;
    FUN_ffffff8008086b80();
    if (*(long *)(param_1 + 0x118) != 0) {
      local_f4 = (**(code **)(*(long *)(*(long *)(param_1 + 0x118) + 0x20) + 0x20))();
    }
    FUN_ffffff8008086d88();
    if (local_f4 == 0) {
      return -0x6b;
    }
    lVar15 = sp_el0;
    bVar7 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar12 = 0;
    if (!bVar7 || puVar2 == (uint *)0x0) {
      uVar12 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar7)) &&
        puVar2 != (uint *)(uVar12 + !bVar7)) {
      return -0xe;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = 0x20;
    bVar7 = 0xffffffffffffffdf < param_3;
    uVar12 = param_3 + 0x20;
    uVar1 = 0;
    if (!bVar7 || uVar12 == 0) {
      uVar1 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      uVar12 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar7)) && uVar12 != uVar1 + !bVar7)
    {
      return -0xe;
    }
LAB_ffffff80085bab3c:
    uVar12 = FUN_ffffff800826fd00(param_3,&local_110,0x20);
    goto joined_r0xffffff80085ba790;
  case 0x3e:
    local_128._0_4_ = *(byte *)(lVar15 + 0x47) >> 2 & 1;
    break;
  case 0x42:
    local_128._0_4_ = *(byte *)(lVar15 + 0x45) >> 3 & 1;
    break;
  case 0x43:
    local_128._0_4_ = (uint)*(byte *)(lVar15 + 0x49);
    break;
  case 0x46:
    uVar10 = FUN_ffffff80085a4718(*(undefined8 *)(param_1 + 0x30),lVar15);
    local_128._0_4_ = uVar10 & 0xff;
    break;
  case 0x48:
    uVar14 = 1;
    uVar5 = *(ushort *)(lVar15 + 0x46) >> 7;
    uVar10 = uVar5 & 7;
    if (((uVar5 & 1) == 0) && (uVar14 = 0x100, (uVar10 >> 1 & 1) != 0)) {
      uVar14 = 2;
    }
    if (uVar10 >> 2 == 0) {
      local_128._0_4_ = uVar14 | 0x400;
    }
    else {
      local_128._0_4_ = uVar14 | 4;
    }
    break;
  case 0x49:
    local_128._0_4_ = (uint)*(byte *)(lVar15 + 0x48);
    break;
  case 0x4a:
    local_128._0_4_ = *(byte *)(lVar15 + 0x45) >> 5 & 1;
    break;
  case 0x4b:
    local_128._0_4_ = *(byte *)(param_1 + 0x2d0) >> 5 & 1;
    break;
  case 0x4c:
    uVar10 = (*(uint *)(lVar15 + 0x3c) & 0xff00ff00) >> 8 |
             (*(uint *)(lVar15 + 0x3c) & 0xff00ff) << 8;
    local_128._0_4_ = uVar10 >> 0x10 | uVar10 << 0x10;
  }
  lVar15 = sp_el0;
  bVar7 = (uint *)0xfffffffffffffffb < param_4;
  puVar2 = param_4 + 1;
  uVar12 = 0;
  if (!bVar7 || puVar2 == (uint *)0x0) {
    uVar12 = *(ulong *)(lVar15 + 8);
  }
  if (bVar7) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar2,~uVar12) && !CARRY8((long)puVar2 + ~uVar12,(ulong)bVar7) ||
      puVar2 == (uint *)(uVar12 + !bVar7)) {
    if (4 < uVar8) {
      uVar8 = 4;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = uVar8;
    uVar12 = (ulong)uVar8;
    bVar7 = CARRY8(param_3,uVar12);
    uVar1 = param_3 + uVar12;
    uVar13 = 0;
    if (!bVar7 || uVar1 == 0) {
      uVar13 = *(ulong *)(lVar15 + 8);
    }
    if (bVar7) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar13) && !CARRY8(uVar1 + ~uVar13,(ulong)bVar7) || uVar1 == uVar13 + !bVar7)
    {
      uVar12 = FUN_ffffff800826fd00(param_3,&local_128,uVar12);
    }
joined_r0xffffff80085ba790:
    if (uVar12 == 0) {
      return 0;
    }
  }
  return -0xe;
}

