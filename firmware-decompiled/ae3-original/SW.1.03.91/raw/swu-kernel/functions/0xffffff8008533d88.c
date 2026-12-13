// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008533d88
// address: 0xffffff8008533d88
// body: available
// range: 0xffffff8008533d88-0xffffff8008533e4b inclusive
// range: 0xffffff8008533e50-0xffffff8008533f9b inclusive
// range: 0xffffff8008533fa0-0xffffff8008533fb3 inclusive
// range: 0xffffff8008533fb8-0xffffff800853403b inclusive
// range: 0xffffff8008534040-0xffffff8008534103 inclusive
// range: 0xffffff8008534108-0xffffff8008534213 inclusive
// range: 0xffffff8008534218-0xffffff80085342db inclusive
// range: 0xffffff80085342e0-0xffffff8008534303 inclusive
// range: 0xffffff8008534308-0xffffff80085343b3 inclusive
// range: 0xffffff80085343b8-0xffffff8008534433 inclusive
// range: 0xffffff8008534438-0xffffff80085345c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_ffffff8008533d88
          (long param_1,int param_2,int param_3,ulong param_4,uint *param_5,undefined4 param_6)

{
  ulong uVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  uint *puVar13;
  ulong uVar14;
  int iVar15;
  uint local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  uint local_110 [2];
  byte local_108;
  uint auStack_100 [10];
  ulong local_d8;
  long local_d0;
  undefined4 local_c8;
  uint auStack_80 [32];
  
  FUN_ffffff8008014090();
  if ((param_3 == 0x29) || (param_3 == 0x30)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if (param_2 != 0) {
    return 0xffffffa1;
  }
  lVar11 = sp_el0;
  bVar6 = (uint *)0xfffffffffffffffb < param_5;
  puVar13 = param_5 + 1;
  uVar1 = 0;
  if (!bVar6 || puVar13 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar11 + 8);
  }
  if (bVar6) {
    puVar13 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar13,~uVar1) || CARRY8((long)puVar13 + ~uVar1,(ulong)bVar6)) &&
      puVar13 != (uint *)(uVar1 + !bVar6)) {
    return 0xfffffff2;
  }
  puVar13 = param_5;
  if (((ulong)param_5 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar13 = (uint *)0x0;
  }
  uVar8 = *puVar13;
  if ((int)uVar8 < 0) {
    return 0xffffffea;
  }
  if (bVar7) {
    FUN_ffffff80084f33e8();
  }
  FUN_ffffff80084c5920(param_1,0);
  switch(param_3) {
  case 1:
    local_110[0] = (uint)*(byte *)(param_1 + 0x2cc);
    break;
  case 2:
    local_110[0] = (uint)*(short *)(param_1 + 0x2b4);
    if (local_110[0] == 0xffffffff) {
      local_110[0] = *(uint *)(*(long *)(param_1 + 0x30) + 0x5dc);
    }
    break;
  case 3:
    local_110[0] = *(byte *)(param_1 + 0x2d0) >> 3 & 1;
    break;
  case 4:
    lVar11 = *(long *)(param_1 + 0x2c0);
    local_108 = 0;
    if (lVar11 != 0) {
      FUN_ffffff8008270300(local_110,lVar11 + 0x10,(ulong)*(byte *)(lVar11 + 0x18) + 0x10);
    }
    FUN_ffffff80084c63a8(param_1);
    if (local_108 == 0) {
      lVar11 = sp_el0;
      bVar7 = (uint *)0xfffffffffffffffb < param_5;
      puVar13 = param_5 + 1;
      uVar1 = 0;
      if (!bVar7 || puVar13 == (uint *)0x0) {
        uVar1 = *(ulong *)(lVar11 + 8);
      }
      if (bVar7) {
        puVar13 = (uint *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)puVar13,~uVar1) || CARRY8((long)puVar13 + ~uVar1,(ulong)bVar7)) &&
           puVar13 != (uint *)(uVar1 + !bVar7))) {
        if (((ulong)param_5 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (uint *)0x0;
        }
        *param_5 = 0;
        return 0;
      }
      return 0xfffffff2;
    }
    FUN_ffffff800852fd08(local_110);
    lVar11 = sp_el0;
    bVar7 = (uint *)0xfffffffffffffffb < param_5;
    puVar13 = param_5 + 1;
    uVar1 = 0;
    if (!bVar7 || puVar13 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar7) {
      puVar13 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar13,~uVar1) || CARRY8((long)puVar13 + ~uVar1,(ulong)bVar7)) &&
        puVar13 != (uint *)(uVar1 + !bVar7)) {
      return 0xfffffff2;
    }
    uVar4 = (uint)local_108;
    if (uVar8 < local_108) {
      uVar4 = uVar8;
    }
    if (((ulong)param_5 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_5 = (uint *)0x0;
    }
    *param_5 = uVar4;
    uVar10 = (ulong)uVar4;
    bVar7 = CARRY8(param_4,uVar10);
    uVar1 = param_4 + uVar10;
    uVar14 = 0;
    if (!bVar7 || uVar1 == 0) {
      uVar14 = *(ulong *)(lVar11 + 8);
    }
    if (bVar7) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar14) && !CARRY8(uVar1 + ~uVar14,(ulong)bVar7) || uVar1 == uVar14 + !bVar7)
    {
      uVar10 = FUN_ffffff800826fd00(param_4,auStack_100,uVar10);
    }
    goto joined_r0xffffff8008534518;
  default:
    FUN_ffffff80084c63a8(param_1);
    return 0xffffffa4;
  case 6:
    local_110[0] = *(ushort *)(param_1 + 0x2b6) >> 3 & 1;
    break;
  case 7:
    local_110[0] = *(ushort *)(param_1 + 0x2b6) >> 4 & 1;
    break;
  case 8:
    local_110[0] = *(byte *)(param_1 + 0x2b6) & 1;
    break;
  case 9:
    FUN_ffffff80084c63a8(param_1);
    if (*(short *)(param_1 + 0x14a) != 1) {
      return 0xffffffa4;
    }
    uVar3 = *(ushort *)(param_1 + 0x2b6);
    local_d0 = (long)(int)uVar8;
    local_d8 = param_4;
    local_c8 = param_6;
    if ((uVar3 & 1) != 0) {
      uStack_11c = *(undefined4 *)(param_1 + 4);
      local_120 = *(uint *)(param_1 + 0x2d8);
      local_118 = uStack_11c;
      FUN_ffffff80084d3a78(local_110,0,8,0xc,&local_120);
      uVar3 = *(ushort *)(param_1 + 0x2b6);
    }
    if ((uVar3 >> 1 & 1) != 0) {
      local_120 = (uint)*(byte *)(param_1 + 0x2ce);
      FUN_ffffff80084d3a78(local_110,0,2,4,&local_120);
      uVar3 = *(ushort *)(param_1 + 0x2b6);
    }
    if ((uVar3 >> 2 & 1) != 0) {
      local_120 = (uint)*(byte *)(param_1 + 0x2d2);
      FUN_ffffff80084d3a78(local_110,0,1,4,&local_120);
    }
    lVar11 = sp_el0;
    bVar7 = (uint *)0xfffffffffffffffb < param_5;
    puVar13 = param_5 + 1;
    uVar1 = 0;
    if (!bVar7 || puVar13 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar7) {
      puVar13 = (uint *)0xffffffffffffffff;
    }
    if (!((CARRY8((ulong)puVar13,~uVar1) || CARRY8((long)puVar13 + ~uVar1,(ulong)bVar7)) &&
         puVar13 != (uint *)(uVar1 + !bVar7))) {
      if (((ulong)param_5 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_5 = (uint *)0x0;
      }
      *param_5 = uVar8 - (int)local_d0;
      return 0;
    }
    return 0xfffffff2;
  case 10:
    local_110[0] = (uint)*(byte *)(param_1 + 0x2cf);
    break;
  case 0xb:
    local_110[0] = *(byte *)(param_1 + 0x2d0) & 1;
    break;
  case 0xc:
    local_110[0] = *(ushort *)(param_1 + 0x2b6) >> 1 & 1;
    break;
  case 0xd:
    local_110[0] = *(ushort *)(param_1 + 0x2b6) >> 2 & 1;
    break;
  case 0xe:
    local_110[0] = 0;
    FUN_ffffff8008086b80();
    lVar11 = *(long *)(param_1 + 0x118);
    if ((lVar11 == 0) || (iVar15 = *(int *)(lVar11 + 0x80), iVar15 == 0)) {
LAB_ffffff8008534478:
      FUN_ffffff8008086d88();
    }
    else {
      piVar2 = (int *)(lVar11 + 0x80);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar12 = *piVar2;
        if (*piVar2 != iVar15) goto LAB_ffffff8008534180;
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar15 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      iVar12 = iVar15;
LAB_ffffff8008534180:
      if (iVar12 != iVar15) {
        while (iVar12 != 0) {
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar15 = *piVar2;
            if (*piVar2 != iVar12) goto LAB_ffffff80085341b8;
            cVar5 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = iVar12 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          iVar15 = iVar12;
LAB_ffffff80085341b8:
          if (iVar12 == iVar15) goto LAB_ffffff8008534438;
          iVar12 = iVar15;
        }
        goto LAB_ffffff8008534478;
      }
LAB_ffffff8008534438:
      FUN_ffffff8008086d88();
      local_110[0] = (**(code **)(*(long *)(lVar11 + 0x20) + 0x20))(lVar11);
      FUN_ffffff80084ec600(lVar11);
    }
    if (local_110[0] == 0) {
      FUN_ffffff80084c63a8(param_1);
      return 0xffffff95;
    }
    break;
  case 0xf:
    local_110[0] = *(byte *)(param_1 + 0x2d0) >> 2 & 1;
    break;
  case 0x12:
    local_110[0] = *(ushort *)(param_1 + 0x2b6) >> 5 & 1;
    break;
  case 0x13:
    local_110[0] = *(byte *)(param_1 + 0x2d0) >> 5 & 1;
    break;
  case 0x14:
    local_110[0] = *(ushort *)(param_1 + 0x2b6) >> 6 & 1;
    break;
  case 0x15:
    local_110[0] = (uint)*(byte *)(param_1 + 0x2cd);
    break;
  case 0x16:
    local_110[0] = (uint)(*(byte *)(param_1 + 0x2d0) >> 7);
    break;
  case 0x17:
    local_110[0] = *(ushort *)(param_1 + 0x2b6) >> 7 & 1;
    break;
  case 0x18:
    local_110[0] = *(byte *)(param_1 + 0x2d1) & 1;
    break;
  case 0x20:
    local_110[0] = *(uint *)(param_1 + 0x2dc);
    FUN_ffffff80084c63a8(param_1);
    lVar11 = sp_el0;
    uVar14 = *(ulong *)(lVar11 + 8);
    bVar7 = (uint *)0xfffffffffffffffb < param_5;
    puVar13 = param_5 + 1;
    uVar1 = 0;
    if (!bVar7 || puVar13 == (uint *)0x0) {
      uVar1 = uVar14;
    }
    if (bVar7) {
      puVar13 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar13,~uVar1) || CARRY8((long)puVar13 + ~uVar1,(ulong)bVar7)) &&
        puVar13 != (uint *)(uVar1 + !bVar7)) {
      return 0xfffffff2;
    }
    goto LAB_ffffff8008534280;
  case 0x21:
    local_110[0] = (uint)*(byte *)(param_1 + 0x2ce);
    break;
  case 0x22:
    local_110[0] = *(byte *)(param_1 + 0x2d0) >> 4 & 1;
    break;
  case 0x29:
    uVar9 = 0xffffffea;
    if ((int)uVar8 < 0x10) goto LAB_ffffff8008534364;
    lVar11 = sp_el0;
    bVar6 = 0xffffffffffffffef < param_4;
    uVar1 = param_4 + 0x10;
    uVar14 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar14 = *(ulong *)(lVar11 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar14) || CARRY8(uVar1 + ~uVar14,(ulong)bVar6)) && uVar1 != uVar14 + !bVar6)
    {
      puVar13 = local_110;
      lVar11 = 0x10;
    }
    else {
      lVar11 = FUN_ffffff800826f680(local_110,param_4,0x10);
      if (lVar11 == 0) {
        uVar9 = FUN_ffffff8008571898(param_1,local_110,param_4,param_5);
        goto LAB_ffffff8008534364;
      }
      puVar13 = (uint *)((long)auStack_100 - lVar11);
    }
    goto LAB_ffffff8008534350;
  case 0x30:
    uVar9 = 0xffffffea;
    if ((int)uVar8 < 0x90) goto LAB_ffffff8008534364;
    lVar11 = sp_el0;
    bVar6 = 0xffffffffffffff6f < param_4;
    uVar1 = param_4 + 0x90;
    uVar14 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar14 = *(ulong *)(lVar11 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar14) || CARRY8(uVar1 + ~uVar14,(ulong)bVar6)) && uVar1 != uVar14 + !bVar6)
    {
      puVar13 = local_110;
      lVar11 = 0x90;
    }
    else {
      lVar11 = FUN_ffffff800826f680(local_110,param_4,0x90);
      if (lVar11 == 0) {
        uVar9 = FUN_ffffff8008571a98(param_1,local_110,param_4,param_5);
        goto LAB_ffffff8008534364;
      }
      puVar13 = (uint *)((long)auStack_80 - lVar11);
    }
LAB_ffffff8008534350:
    uVar9 = 0xfffffff2;
    FUN_ffffff8008270600(puVar13,0,lVar11);
LAB_ffffff8008534364:
    FUN_ffffff80084c63a8(param_1);
    if (!bVar7) {
      return uVar9;
    }
    FUN_ffffff80084f3410();
    return uVar9;
  case 0x31:
    local_110[0] = *(byte *)(param_1 + 0x2d0) >> 6 & 1;
    break;
  case 0x32:
    uVar4 = (*(uint *)(param_1 + 0x2d4) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0x2d4) & 0xff00ff) << 8;
    local_110[0] = uVar4 >> 0x10 | uVar4 << 0x10;
  }
  FUN_ffffff80084c63a8(param_1);
  if ((uVar8 - 1 < 3) && (local_110[0] < 0x100)) {
    local_120 = CONCAT31(local_120._1_3_,(char)local_110[0]);
    lVar11 = sp_el0;
    bVar7 = (uint *)0xfffffffffffffffb < param_5;
    puVar13 = param_5 + 1;
    uVar1 = 0;
    if (!bVar7 || puVar13 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar7) {
      puVar13 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar13,~uVar1) || CARRY8((long)puVar13 + ~uVar1,(ulong)bVar7)) &&
        puVar13 != (uint *)(uVar1 + !bVar7)) {
      return 0xfffffff2;
    }
    if (((ulong)param_5 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_5 = (uint *)0x0;
    }
    *param_5 = 1;
    bVar7 = 0xfffffffffffffffe < param_4;
    uVar1 = param_4 + 1;
    uVar14 = 0;
    if (!bVar7 || uVar1 == 0) {
      uVar14 = *(ulong *)(lVar11 + 8);
    }
    if (bVar7) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar14) || CARRY8(uVar1 + ~uVar14,(ulong)bVar7)) && uVar1 != uVar14 + !bVar7)
    {
      return 0xfffffff2;
    }
    uVar10 = FUN_ffffff800826fd00(param_4,&local_120,1);
  }
  else {
    lVar11 = sp_el0;
    uVar14 = *(ulong *)(lVar11 + 8);
    bVar7 = (uint *)0xfffffffffffffffb < param_5;
    puVar13 = param_5 + 1;
    uVar1 = 0;
    if (!bVar7 || puVar13 == (uint *)0x0) {
      uVar1 = uVar14;
    }
    if (bVar7) {
      puVar13 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar13,~uVar1) || CARRY8((long)puVar13 + ~uVar1,(ulong)bVar7)) &&
        puVar13 != (uint *)(uVar1 + !bVar7)) {
      return 0xfffffff2;
    }
LAB_ffffff8008534280:
    if (4 < uVar8) {
      uVar8 = 4;
    }
    if (((ulong)param_5 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
      param_5 = (uint *)0x0;
    }
    *param_5 = uVar8;
    uVar10 = (ulong)uVar8;
    bVar7 = CARRY8(param_4,uVar10);
    uVar1 = param_4 + uVar10;
    uVar14 = 0;
    if (!bVar7 || uVar1 == 0) {
      uVar14 = *(ulong *)(lVar11 + 8);
    }
    if (bVar7) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar14) && !CARRY8(uVar1 + ~uVar14,(ulong)bVar7) || uVar1 == uVar14 + !bVar7)
    {
      uVar10 = FUN_ffffff800826fd00(param_4,local_110,uVar10);
    }
  }
joined_r0xffffff8008534518:
  if (uVar10 == 0) {
    return 0;
  }
  return 0xfffffff2;
}

