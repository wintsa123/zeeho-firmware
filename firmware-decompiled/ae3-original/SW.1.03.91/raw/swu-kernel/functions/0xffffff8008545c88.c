// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008545c88
// address: 0xffffff8008545c88
// body: available
// range: 0xffffff8008545c88-0xffffff8008545ef3 inclusive
// range: 0xffffff8008545ef8-0xffffff8008545f8b inclusive
// range: 0xffffff8008545f90-0xffffff8008546033 inclusive
// range: 0xffffff8008546038-0xffffff8008546083 inclusive
// range: 0xffffff8008546088-0xffffff800854630b inclusive
// range: 0xffffff8008546310-0xffffff800854634b inclusive
// range: 0xffffff8008546350-0xffffff8008546373 inclusive
// range: 0xffffff8008546378-0xffffff80085463eb inclusive
// range: 0xffffff80085463f0-0xffffff80085464b3 inclusive
// range: 0xffffff80085464b8-0xffffff80085465f3 inclusive
// range: 0xffffff80085465f8-0xffffff800854687b inclusive
// range: 0xffffff8008546880-0xffffff8008546983 inclusive
// range: 0xffffff8008546988-0xffffff80085469f3 inclusive
// range: 0xffffff80085469f8-0xffffff8008546aef inclusive
// range: 0xffffff8008546af8-0xffffff8008546b5b inclusive
// range: 0xffffff8008546b60-0xffffff8008546bab inclusive
// range: 0xffffff8008546bb0-0xffffff8008546bc3 inclusive
// range: 0xffffff8008546bc8-0xffffff8008546bd3 inclusive
// range: 0xffffff8008546bd8-0xffffff8008546c73 inclusive
// range: 0xffffff8008546c78-0xffffff8008546d03 inclusive
// range: 0xffffff8008546d08-0xffffff8008546d23 inclusive
// range: 0xffffff8008546d28-0xffffff8008546d2b inclusive
// range: 0xffffff8008546d30-0xffffff8008546d33 inclusive
// range: 0xffffff8008546d38-0xffffff8008546d3b inclusive
// range: 0xffffff8008546d40-0xffffff8008546e53 inclusive
// range: 0xffffff8008546e58-0xffffff8008546ecb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008545c88(long param_1,long param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  char cVar9;
  bool bVar10;
  undefined8 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  int iVar19;
  code *pcVar20;
  int iVar21;
  uint uVar22;
  long *plVar23;
  long *plVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  long local_b0;
  uint local_a8;
  long local_a0;
  uint local_84 [4];
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  undefined4 uStack_64;
  uint local_60;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  int local_48;
  int iStack_44;
  undefined8 *local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_84[0] = param_3;
  FUN_ffffff8008014090();
  iVar15 = *(int *)(param_1 + 0x500);
  iVar19 = *(int *)(param_2 + 0x28);
  iVar13 = *(int *)(param_1 + 0x5c0);
  iVar3 = *(int *)(param_1 + 0x628);
  local_30 = 0;
  uStack_28 = 0;
  iVar4 = *(int *)(param_2 + 0x38);
  local_74 = 0;
  local_20 = 0;
  local_18 = 0;
  local_50 = 0;
  local_10 = 0;
  local_8 = 0;
  iVar5 = *(int *)(param_1 + 0x624);
  Hint_Prefetch(*(undefined8 *)(param_1 + 0x130),2,0,0);
  local_40 = &local_30;
  if (iVar4 - iVar15 < 0) {
    if ((iVar4 - iVar15) + *(int *)(param_1 + 0x568) < 0) {
      if ((local_84[0] >> 0xf & 1) == 0) {
        FUN_ffffff8008542e18(param_1);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
    if (*(char *)(param_2 + 0x35) != '\0') {
      uVar12 = FUN_ffffff80085418a0(param_1,param_2,iVar15,auStack_58);
      local_84[0] = local_84[0] | uVar12;
      FUN_ffffff80085453a0(param_1,0,0,local_84,&local_74);
      if (local_74 != 0) {
        FUN_ffffff80085436a8(param_1);
      }
    }
    if (param_1 == 0) {
      return 0;
    }
    uVar16 = *(ulong *)(param_1 + 0x60) >> 10 & 1;
    if ((int)uVar16 == 0) {
      return uVar16;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087e7238,iVar4,*(undefined4 *)(param_1 + 0x500),
               *(undefined4 *)(param_1 + 0x4ec));
    return 0;
  }
  if (*(int *)(param_1 + 0x4ec) - iVar4 < 0) {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x60) >> 10 & 1) == 0) {
      return 0xffffffff;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087e7220,iVar4,iVar15);
    return 0xffffffff;
  }
  uVar16 = FUN_ffffff80080a3b20();
  local_70 = (int)(uVar16 / 1000);
  local_6c = (int)DAT_ffffff80089b6a80;
  if (((byte)(*(char *)(param_1 + 0x43a) - 4U) < 2) && (*(long *)(param_1 + 0x738) == 0)) {
    if (*(int *)(param_1 + 0x5c0) == 0) {
      *(undefined1 *)(param_1 + 0x43a) = 0;
      iVar21 = 0;
    }
    else {
      FUN_ffffff8008543970(param_1);
      iVar21 = *(int *)(param_1 + 0x5c0);
    }
  }
  else {
    iVar21 = *(int *)(param_1 + 0x5c0);
  }
  if (iVar15 - iVar4 < 0) {
    *(undefined1 *)(param_1 + 0x439) = 0;
    local_84[0] = local_84[0] | 0x400;
  }
  local_8 = CONCAT44(local_8._4_4_,
                     (iVar21 + *(int *)(param_1 + 0x5c4)) -
                     (*(int *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658)));
  uVar12 = *(uint *)(param_1 + 0x660);
  if ((((local_84[0] >> 0xe & 1) != 0) && ((*(byte *)(param_1 + 0x5f4) & 1) != 0)) &&
     (-1 < *(int *)(param_1 + 0x4e8) - *(int *)(param_2 + 0x28))) {
    iVar21 = *(int *)(param_1 + 0x5ec);
    if (0 < *(int *)(param_1 + 0x5e8) - iVar21) {
      uVar16 = FUN_ffffff80080996d0();
      if ((uVar16 < *(long *)(param_1 + 0x5e0) + 0x1fa400U) && (*(int *)(param_1 + 0x5e8) != 0))
      goto LAB_ffffff8008545da0;
      iVar21 = *(int *)(param_1 + 0x5ec);
    }
    *(int *)(param_1 + 0x5e8) = iVar21;
    uVar18 = FUN_ffffff80080996d0();
    *(undefined8 *)(param_1 + 0x5e0) = uVar18;
  }
LAB_ffffff8008545da0:
  if ((local_84[0] & 0x100) == 0 && iVar15 - iVar4 < 0) {
    local_84[0] = local_84[0] | 2;
    *(int *)(param_1 + 0x560) = iVar19;
    iVar19 = *(int *)(param_1 + 0x500);
    *(int *)(param_1 + 0x500) = iVar4;
    *(ulong *)(param_1 + 0x4f8) = *(long *)(param_1 + 0x4f8) + (ulong)(uint)(iVar4 - iVar19);
    pcVar20 = *(code **)(*(long *)(param_1 + 0x420) + 0x48);
    if (pcVar20 != (code *)0x0) {
      (*pcVar20)(param_1,2);
    }
    puVar11 = (undefined8 *)sp_el0;
    *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
    lVar1 = tpidr_el1;
    plVar24 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0xe8 + lVar1);
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar24,0x10);
      if (bVar10) {
        *plVar24 = *plVar24 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    iVar19 = *(int *)(puVar11 + 2);
    *(int *)(puVar11 + 2) = iVar19 + -1;
    if ((iVar19 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    if (iVar19 == *(int *)(param_2 + 0x2c)) {
      puVar11 = (undefined8 *)sp_el0;
      *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
      lVar1 = tpidr_el1;
      plVar24 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0xe0 + lVar1);
      do {
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar24,0x10);
        if (bVar10) {
          *plVar24 = *plVar24 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      iVar21 = *(int *)(puVar11 + 2);
      *(int *)(puVar11 + 2) = iVar21 + -1;
      if ((iVar21 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      local_84[0] = local_84[0] | 1;
    }
    lVar1 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2);
    uVar8 = *(ushort *)(lVar1 + 0xe);
    uVar25 = (uint)(byte)(uVar8 >> 8) | (uVar8 & 0xff) << 8;
    if ((*(byte *)(lVar1 + 0xd) >> 1 & 1) == 0) {
      uVar25 = uVar25 << ((ulong)*(byte *)(param_1 + 0x5f5) & 0xf);
    }
    iVar21 = *(int *)(param_1 + 0x500);
    if ((iVar21 - iVar4 < 0) || (*(int *)(param_1 + 0x560) - iVar19 < 0)) {
      *(int *)(param_1 + 0x560) = iVar19;
      if (uVar25 != *(uint *)(param_1 + 0x564)) goto LAB_ffffff8008545fd0;
LAB_ffffff800854602c:
      uVar26 = 2;
    }
    else {
      uVar26 = 0;
      if ((iVar19 == *(int *)(param_1 + 0x560)) && (*(uint *)(param_1 + 0x564) < uVar25)) {
LAB_ffffff8008545fd0:
        *(undefined4 *)(param_1 + 0x4cc) = 0;
        *(uint *)(param_1 + 0x564) = uVar25;
        if ((*(long *)(param_1 + 0x678) == 0) &&
           (((*(int *)(param_1 + 0x648) != 0 &&
             (*(int *)(param_1 + 0xc0) < *(int *)(param_1 + 0xec))) &&
            (*(short *)(param_1 + 0x5d0) == 0)))) {
          uVar26 = uVar25 >> ((ulong)*(byte *)(param_1 + 0x5f5) & 0xf);
          *(uint *)(param_1 + 0x4cc) =
               (uVar26 | (uint)*(ushort *)(param_1 + 0x4c8) << 0x1a) >> 0x18 |
               (uVar26 & 0xff0000 | 0x100000) >> 8 | uVar26 << 0x18 | (uVar26 & 0xff00) << 8;
        }
        if (((*(long *)(param_1 + 0x248) != 0) && (DAT_ffffff80089c2c48 != 0)) &&
           ((*(int *)(param_1 + 0x5c0) == 0 &&
            (*(uint *)(param_1 + 0x418) <
             (uint)((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x50c)))))) {
          FUN_ffffff800854b2a8(param_1);
        }
        if (*(uint *)(param_1 + 0x568) < uVar25) {
          *(uint *)(param_1 + 0x568) = uVar25;
          FUN_ffffff800854b960(param_1,*(undefined4 *)(param_1 + 0x41c));
          iVar21 = *(int *)(param_1 + 0x500);
        }
        else {
          iVar21 = *(int *)(param_1 + 0x500);
        }
        goto LAB_ffffff800854602c;
      }
    }
    *(int *)(param_1 + 0x500) = iVar4;
    *(ulong *)(param_1 + 0x4f8) = *(long *)(param_1 + 0x4f8) + (ulong)(uint)(iVar4 - iVar21);
    local_84[0] = uVar26 | local_84[0];
    if (*(char *)(param_2 + 0x35) != '\0') {
      uVar25 = FUN_ffffff80085418a0(param_1,param_2,iVar15,auStack_58);
      local_84[0] = uVar25 | local_84[0];
    }
    uVar25 = 1;
    if (((*(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2) + 0xd) & 0x42) ==
         0x40) && ((*(byte *)(param_1 + 0x5d2) & 1) != 0)) {
      local_84[0] = local_84[0] | 0x40;
      uVar25 = 5;
    }
    pcVar20 = *(code **)(*(long *)(param_1 + 0x420) + 0x48);
    uVar26 = uVar25 | 2;
    if ((local_84[0] & 2) == 0) {
      uVar26 = uVar25;
    }
    if (pcVar20 != (code *)0x0) {
      (*pcVar20)(param_1,uVar26);
    }
  }
  lVar1 = DAT_ffffff80089b6a80;
  *(undefined1 *)(param_1 + 0x43d) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(int *)(param_1 + 0x508) = (int)lVar1;
  if (iVar13 == 0) {
    if ((local_84[0] >> 0xb & 1) != 0) {
      FUN_ffffff80085453a0(param_1,0,0,local_84,&local_74);
    }
    lVar1 = DAT_ffffff80089b6a80;
    if (*(long *)(param_1 + 0x248) != 0) {
      if ((*(int *)(param_1 + 0x500) + *(int *)(param_1 + 0x564)) -
          *(int *)(*(long *)(param_1 + 0x248) + 0x2c) < 0) {
        uVar16 = (ulong)*(uint *)(param_1 + 0x418);
        if (uVar16 < 0x32) {
          uVar16 = 0x32;
        }
        *(undefined1 *)(param_1 + 0x43a) = 3;
        uVar16 = uVar16 << ((ulong)*(byte *)(param_1 + 0x43b) & 0x3f);
        if (30000 < uVar16) {
          uVar16 = 30000;
        }
        *(ulong *)(param_1 + 0x3b0) = uVar16 + lVar1;
        FUN_ffffff80084c6980(param_1,param_1 + 0x3b8,uVar16 + lVar1);
      }
      else {
        *(undefined1 *)(param_1 + 0x43b) = 0;
        *(undefined1 *)(param_1 + 0x43a) = 0;
      }
    }
    if (*(int *)(param_1 + 0x590) == 0) {
      return 1;
    }
    FUN_ffffff8008542b70(param_1,iVar4,local_84[0]);
    return 1;
  }
  iVar19 = *(int *)(param_1 + 0x65c);
  uVar26 = 0;
  uVar25 = 0;
  uVar2 = 0;
  local_a8 = *(uint *)(param_1 + 0x5c0);
  local_a0 = 0;
  while (plVar24 = *(long **)(param_1 + 0x130),
        plVar24 != (long *)0x0 && plVar24 != (long *)(param_1 + 0x130)) {
    if (plVar24 == *(long **)(param_1 + 0x248)) {
LAB_ffffff8008546af8:
      iVar21 = *(int *)(param_1 + 0x500);
LAB_ffffff8008546414:
      if ((uint)(*(int *)(param_1 + 0x5d8) - iVar15) <= (uint)(iVar21 - iVar15))
      goto LAB_ffffff8008546428;
      goto LAB_ffffff8008546430;
    }
    plVar23 = plVar24 + 5;
    bVar7 = *(byte *)((long)plVar24 + 0x35);
    if (((*(byte *)((long)plVar24 + 0x37) & 1) == 0) ||
       (iVar13 = *(int *)(plVar24[0x18] + (ulong)*(uint *)((long)plVar24 + 0xbc) + 0x18),
       iVar13 - iVar15 < 0)) {
      iVar21 = *(int *)(param_1 + 0x500);
    }
    else {
      iVar21 = *(int *)(param_1 + 0x500);
      if (iVar13 - iVar21 < 0) {
        FUN_ffffff80084d0c40(plVar24,0,param_1,2);
        iVar21 = *(int *)(param_1 + 0x500);
      }
    }
    if (iVar21 - *(int *)((long)plVar24 + 0x2c) < 0) {
      uVar8 = *(ushort *)(plVar24 + 6);
      if ((uVar8 == 1) || (-1 < (int)*plVar23 - iVar21)) goto LAB_ffffff8008546414;
      iVar13 = FUN_ffffff800854b758(param_1,plVar24,iVar21 - (int)*plVar23);
      if (iVar13 == 0) {
        uVar22 = (uint)uVar8 - (uint)*(ushort *)(plVar24 + 6);
        if (uVar22 != 0) {
          if (*(ushort *)(plVar24 + 6) == 0) {
                    /* WARNING: Does not return */
            pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff8008546e38);
            (*pcVar20)();
          }
          if (-1 < (int)*plVar23 - *(int *)((long)plVar24 + 0x2c)) {
                    /* WARNING: Does not return */
            pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff8008546e3c);
            (*pcVar20)();
          }
          bVar10 = false;
          goto LAB_ffffff800854616c;
        }
      }
      iVar21 = *(int *)(param_1 + 0x500);
      uVar22 = uVar26;
      if ((uint)(*(int *)(param_1 + 0x5d8) - iVar15) <= (uint)(iVar21 - iVar15))
      goto LAB_ffffff8008546428;
      goto LAB_ffffff8008546434;
    }
    Hint_Prefetch(*plVar24,2,0,0);
    uVar22 = (uint)*(ushort *)(plVar24 + 6);
    bVar10 = true;
LAB_ffffff800854616c:
    if ((bVar7 & 0x92) == 0) {
      uVar27 = uVar26;
      if ((bVar7 & 1) == 0) {
        local_b0 = plVar24[2];
        if ((local_b0 == 0) && (DAT_ffffff8008a8b6c8 == '\0')) {
          DAT_ffffff8008a8b6c8 = 1;
                    /* WARNING: Does not return */
          pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff8008546d24);
          (*pcVar20)();
        }
        if (local_a0 == 0) {
          local_a0 = local_b0;
        }
        if (uVar25 < local_a8) {
          local_a8 = uVar25;
        }
        uVar2 = *(uint *)(plVar24 + 8) & 0x3fffffff;
        uVar27 = uVar26 | 0x200;
        if (*(int *)(param_1 + 0x6e4) - *(int *)((long)plVar24 + 0x2c) < 0) {
          uVar27 = uVar26;
        }
        goto LAB_ffffff80085461d0;
      }
LAB_ffffff8008546328:
      *(uint *)(param_1 + 0x65c) = *(int *)(param_1 + 0x65c) - uVar22;
    }
    else {
      if ((bVar7 >> 1 & 1) != 0) {
        *(uint *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) - uVar22;
      }
      uVar27 = uVar26 | 8;
      if ((bVar7 & 1) != 0) goto LAB_ffffff8008546328;
LAB_ffffff80085461d0:
      if (((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0) &&
         ((((*(uint *)(param_1 + 0x624) = *(int *)(param_1 + 0x624) + uVar22,
            (*(byte *)((long)plVar24 + 0x35) & 0x92) == 0 || ((*(byte *)(param_1 + 0x5f4) & 1) == 0)
            ) || (*(int *)(param_1 + 0x5f0) == 0)) ||
          (-1 < *(int *)(param_1 + 0x5f0) - *(int *)((long)plVar24 + 0x14))))) {
        FUN_ffffff8008559ee8(param_1,plVar24 + 2,bVar7);
      }
    }
    if ((bVar7 >> 2 & 1) != 0) {
      *(uint *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) - uVar22;
    }
    uVar25 = uVar25 + uVar22;
    *(uint *)(param_1 + 0x5c0) = *(int *)(param_1 + 0x5c0) - uVar22;
    FUN_ffffff8008559a10(param_1,plVar24,local_40);
    if ((*(byte *)((long)plVar24 + 0x34) >> 1 & 1) == 0) {
      uVar26 = uVar27 | 4;
    }
    else {
      uVar26 = uVar27 | 0x10;
      *(undefined4 *)(param_1 + 0x6e8) = 0;
    }
    if (!bVar10) goto LAB_ffffff8008546af8;
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
    lVar1 = *plVar24;
    plVar23 = (long *)plVar24[1];
    *plVar24 = 0;
    plVar24[1] = 0;
    *(long **)(lVar1 + 8) = plVar23;
    *plVar23 = lVar1;
    *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x4000;
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - (int)plVar24[0x1a];
    if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
       (iVar13 = (int)plVar24[0x1a] + *(int *)(param_1 + 0xd8), *(int *)(param_1 + 0xd8) = iVar13,
       0x1fffff < iVar13)) {
      FUN_ffffff80084c3ca0(param_1,0x100000);
    }
    FUN_ffffff80084c9e18(plVar24);
    if (*(long **)(param_1 + 0x670) == plVar24) {
      *(undefined8 *)(param_1 + 0x670) = 0;
    }
    if (*(long **)(param_1 + 0x668) == plVar24) {
      *(undefined8 *)(param_1 + 0x668) = 0;
    }
  }
  iVar21 = *(int *)(param_1 + 0x500);
  plVar24 = (long *)0x0;
  if ((uint)(*(int *)(param_1 + 0x5d8) - iVar15) <= (uint)(iVar21 - iVar15)) {
LAB_ffffff8008546428:
    *(int *)(param_1 + 0x5d8) = iVar21;
    if (plVar24 != (long *)0x0) {
LAB_ffffff8008546430:
      plVar23 = plVar24 + 5;
      uVar22 = uVar26;
LAB_ffffff8008546434:
      uVar26 = uVar22 | 0x2000;
      if ((*(byte *)((long)plVar23 + 0xd) & 1) == 0) {
        uVar26 = uVar22;
      }
    }
  }
  if ((local_a0 == 0) || ((uVar26 >> 3 & 1) != 0)) {
    uVar28 = 0xffffffffffffffff;
    uVar16 = 0xffffffffffffffff;
  }
  else {
    uVar22 = local_70 - (int)local_a0;
    uVar16 = (ulong)uVar22;
    uVar27 = local_6c - (int)((ulong)local_a0 >> 0x20);
    if ((int)uVar22 < 1 || 0x83125 < uVar27) {
      uVar16 = FUN_ffffff800808f098(uVar27);
    }
    uVar16 = uVar16 & 0xffffffff;
    uVar22 = local_70 - (int)local_b0;
    uVar28 = (ulong)uVar22;
    uVar27 = local_6c - (int)((ulong)local_b0 >> 0x20);
    if ((int)uVar22 < 1 || 0x83125 < uVar27) {
      uVar28 = FUN_ffffff800808f098(uVar27);
      uVar28 = uVar28 & 0xffffffff;
    }
  }
  if (local_50 == 0) {
    local_40[3] = uVar28;
    if (uVar16 != 0xffffffffffffffff) {
      uVar17 = 0xffffffffffffffff;
      goto LAB_ffffff800854652c;
    }
    if (((*(byte *)(param_1 + 0x5f4) & 1) == 0) || (*(int *)(param_1 + 0x5f0) == 0)) {
      if ((uVar26 & 0x14) == 0) goto LAB_ffffff80085466ec;
    }
    else {
      if ((uVar26 & 0x14) == 0) goto LAB_ffffff80085466ec;
      uVar14 = FUN_ffffff800808f098((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x5f0));
      FUN_ffffff8008540538(param_1,uVar14);
      FUN_ffffff80085405a8(param_1,uVar14);
      FUN_ffffff8008540748(param_1);
      *(undefined1 *)(param_1 + 0x43b) = 0;
    }
  }
  else {
    uVar17 = (ulong)(uint)(local_70 - (int)local_50);
    if (local_70 - (int)local_50 < 1 || 0x83125 < (uint)(local_6c - local_50._4_4_)) {
      uVar17 = FUN_ffffff800808f098(local_6c - local_50._4_4_);
    }
    uVar17 = uVar17 & 0xffffffff;
    uVar28 = (ulong)(uint)(local_70 - local_48);
    if (local_70 - local_48 < 1 || 0x83125 < (uint)(local_6c - iStack_44)) {
      uVar28 = FUN_ffffff800808f098(local_6c - iStack_44);
    }
    uVar28 = uVar28 & 0xffffffff;
    local_40[3] = uVar28;
    if (uVar16 == 0xffffffffffffffff) {
      uVar16 = uVar17;
    }
LAB_ffffff800854652c:
    FUN_ffffff8008540538(param_1,uVar28 & 0xffffffff);
    FUN_ffffff80085405a8(param_1,uVar16);
    FUN_ffffff8008540748(param_1);
    *(undefined1 *)(param_1 + 0x43b) = 0;
    if ((uVar26 & 0x14) == 0) {
      if (uVar17 != 0xffffffffffffffff && plVar24 != (long *)0x0) {
        uVar12 = local_70 - (int)plVar24[2];
        uVar16 = (ulong)uVar12;
        uVar22 = local_6c - *(int *)((long)plVar24 + 0x14);
        if ((int)uVar12 < 1 || 0x83125 < uVar22) {
          uVar16 = FUN_ffffff800808f098(uVar22);
        }
        if (((long)(uVar16 & 0xffffffff) < (long)uVar17) && (*(long *)(param_1 + 0x738) == 0)) {
          if (*(int *)(param_1 + 0x5c0) == 0) {
            *(undefined1 *)(param_1 + 0x43a) = 0;
          }
          else {
            FUN_ffffff8008543970(param_1);
          }
        }
      }
      goto LAB_ffffff80085466ec;
    }
  }
  if (*(long *)(param_1 + 0x738) == 0) {
    if (*(int *)(param_1 + 0x5c0) == 0) {
      *(undefined1 *)(param_1 + 0x43a) = 0;
    }
    else {
      FUN_ffffff8008543970(param_1);
    }
  }
  if ((*(int *)(param_1 + 0x464) != 0) &&
     (-1 < *(int *)(param_1 + 0x500) - *(int *)(param_1 + 0x724))) {
    if ((1 << (ulong)(*(byte *)(param_1 + 0x438) & 0x1f) & 0xcU) == 0) {
      uVar27 = *(uint *)(param_1 + 0x604);
      uVar22 = (uVar27 >> 2) + (uVar27 >> 1);
      if (uVar22 < *(uint *)(param_1 + 0x600)) {
        uVar22 = *(uint *)(param_1 + 0x600);
      }
    }
    else {
      uVar22 = *(uint *)(param_1 + 0x600);
      uVar27 = *(uint *)(param_1 + 0x604);
    }
    *(uint *)(param_1 + 0x6e0) = uVar22;
    iVar15 = FUN_ffffff800854a1b8(param_1,*(undefined4 *)(param_1 + 0x56c));
    uVar22 = *(uint *)(param_1 + 0x464);
    *(undefined4 *)(param_1 + 0x608) = 0;
    lVar1 = DAT_ffffff80089b6a80;
    uVar6 = 0;
    if (uVar22 != 0) {
      uVar6 = (iVar15 * uVar27) / uVar22;
    }
    *(uint *)(param_1 + 0x604) = uVar6;
    *(int *)(param_1 + 0x614) = (int)lVar1;
    if ((1 << (ulong)(*(byte *)(param_1 + 0x438) & 0x1f) & 0xcU) == 0) {
      uVar27 = (uVar6 >> 2) + (uVar6 >> 1);
      if (uVar27 < *(uint *)(param_1 + 0x600)) {
        uVar27 = *(uint *)(param_1 + 0x600);
      }
    }
    else {
      uVar27 = *(uint *)(param_1 + 0x600);
    }
    *(uint *)(param_1 + 0x600) = uVar27;
    *(uint *)(param_1 + 0x460) = uVar22;
    *(undefined4 *)(param_1 + 0x464) = 0;
    FUN_ffffff800854b960(param_1,*(undefined4 *)(param_1 + 0x41c));
    puVar11 = (undefined8 *)sp_el0;
    *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
    lVar1 = tpidr_el1;
    plVar24 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x3a8 + lVar1);
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar24,0x10);
      if (bVar10) {
        *plVar24 = *plVar24 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    iVar15 = *(int *)(puVar11 + 2);
    *(int *)(puVar11 + 2) = iVar15 + -1;
    if ((iVar15 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  uVar22 = (uint)(*(byte *)(param_1 + 0x5f4) >> 4);
  if (uVar22 == 0) {
    if (0 < (int)uVar25) {
      uVar12 = *(uint *)(param_1 + 0x65c);
      iVar15 = uVar25 - uVar12;
      if (iVar15 < 1) {
        iVar15 = 1;
      }
      *(int *)(param_1 + 0x624) = *(int *)(param_1 + 0x624) + iVar15;
      if (uVar25 - 1 < uVar12) {
        *(uint *)(param_1 + 0x65c) = (uVar12 + 1) - uVar25;
      }
      else {
        *(undefined4 *)(param_1 + 0x65c) = 0;
      }
    }
    FUN_ffffff80085404d0(param_1,uVar25);
    if (*(uint *)(param_1 + 0x5c0) < (uint)(*(int *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658)))
    {
                    /* WARNING: Does not return */
      pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff8008546af0);
      (*pcVar20)();
    }
    if ((uVar26 >> 3 & 1) != 0) {
      uVar26 = uVar26 & 0xfffffdff;
    }
    uVar27 = *(uint *)(param_1 + 0x660);
  }
  else {
    uVar27 = *(uint *)(param_1 + 0x660);
    if ((local_a8 < uVar12) && (local_a8 <= uVar27)) {
      FUN_ffffff80085403c0(param_1,uVar27 - local_a8,0);
      uVar27 = *(uint *)(param_1 + 0x660);
      uVar22 = (uint)(*(byte *)(param_1 + 0x5f4) >> 4);
    }
    uVar12 = uVar25;
    if ((uVar22 >> 1 & 1) == 0) {
      uVar12 = iVar19 - *(int *)(param_1 + 0x65c);
    }
    uVar6 = *(uint *)(param_1 + 0x6d8);
    uVar22 = uVar6;
    if ((int)uVar12 < (int)uVar6) {
      uVar22 = uVar12;
    }
    *(uint *)(param_1 + 0x6d8) = uVar6 - uVar22;
  }
  uVar12 = uVar25;
  if (uVar27 < uVar25) {
    uVar12 = uVar27;
  }
  *(uint *)(param_1 + 0x660) = uVar27 - uVar12;
LAB_ffffff80085466ec:
  pcVar20 = *(code **)(*(long *)(param_1 + 0x420) + 0x58);
  if (pcVar20 != (code *)0x0) {
    uStack_64 = (undefined4)uVar28;
    local_68 = uVar25;
    local_60 = uVar2;
    (*pcVar20)(param_1,&local_68);
  }
  if (*(int *)(param_1 + 0x65c) < 0) {
                    /* WARNING: Does not return */
    pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff8008546d34);
    (*pcVar20)();
  }
  if (*(int *)(param_1 + 0x658) < 0) {
                    /* WARNING: Does not return */
    pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff8008546d2c);
    (*pcVar20)();
  }
  if (*(int *)(param_1 + 0x5c4) < 0) {
                    /* WARNING: Does not return */
    pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff8008546d3c);
    (*pcVar20)();
  }
  if ((*(int *)(param_1 + 0x5c0) == 0) && ((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0)) {
    if (*(int *)(param_1 + 0x658) != 0) {
      *(undefined4 *)(param_1 + 0x658) = 0;
    }
    if (*(int *)(param_1 + 0x65c) != 0) {
      *(undefined4 *)(param_1 + 0x65c) = 0;
    }
    if (*(int *)(param_1 + 0x5c4) != 0) {
      *(undefined4 *)(param_1 + 0x5c4) = 0;
    }
  }
  uVar26 = uVar26 | local_84[0];
  if ((((uVar26 & 0x17) == 0) || ((local_84[0] & 0x60) != 0)) ||
     (local_84[0] = uVar26, (*(byte *)(param_1 + 0x438) & 0x3f) != 0)) {
    local_84[0] = uVar26;
    FUN_ffffff80085453a0(param_1,uVar25,(uVar26 & 0x417) == 0,local_84,&local_74);
  }
  if (*(int *)(param_1 + 0x590) != 0) {
    FUN_ffffff8008542b70(param_1,iVar4);
  }
  if ((((local_84[0] & 0x34) != 0) || ((local_84[0] & 0x17) == 0)) &&
     (*(long *)(param_1 + 0x118) != 0)) {
    *(undefined2 *)(*(long *)(param_1 + 0x118) + 0x62) = 1;
  }
  if (*(char *)(param_1 + 0x43a) == '\x01') {
    FUN_ffffff800854bc20(param_1);
  }
  uVar12 = *(int *)(param_1 + 0x624) - iVar5;
  FUN_ffffff8008559ae8(param_1,uVar12,*(int *)(param_1 + 0x628) - iVar3,&local_70,&local_30);
  pcVar20 = *(code **)(*(long *)(param_1 + 0x420) + 0x70);
  if (pcVar20 == (code *)0x0) {
    if ((1 << (ulong)(*(byte *)(param_1 + 0x438) & 0x1f) & 0xcU) == 0) {
      uVar25 = local_84[0] >> 2 & 1;
      if (*(uint *)(*(long *)(param_1 + 0x30) + 0x624) < *(uint *)(param_1 + 0x5d4)) {
        uVar25 = (uint)((local_84[0] & 0x34) != 0);
      }
      if (uVar25 != 0) {
        (**(code **)(*(long *)(param_1 + 0x420) + 0x30))(param_1,iVar4,uVar12);
        *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
      }
    }
    else if (0 < (int)uVar12) {
      if (*(uint *)(param_1 + 0x618) == 0) {
        if (DAT_ffffff8008a8b6c9 == '\0') {
          DAT_ffffff8008a8b6c9 = 1;
                    /* WARNING: Does not return */
          pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff8008546e54);
          (*pcVar20)();
        }
      }
      else {
        iVar15 = (*(int *)(param_1 + 0x5c0) + *(int *)(param_1 + 0x5c4)) -
                 (*(int *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658));
        uVar25 = uVar12 + *(int *)(param_1 + 0x61c);
        uVar26 = *(uint *)(param_1 + 0x600) - iVar15;
        *(uint *)(param_1 + 0x61c) = uVar25;
        if ((int)uVar26 < 0) {
          uVar16 = (ulong)*(uint *)(param_1 + 0x618);
          iVar19 = *(int *)(param_1 + 0x620);
          iVar13 = 0;
          if (uVar16 != 0) {
            iVar13 = (int)(((uVar16 - 1) + (ulong)*(uint *)(param_1 + 0x600) * (ulong)uVar25) /
                          uVar16);
          }
          uVar12 = iVar13 - iVar19;
        }
        else if ((local_84[0] & 0x88) == 8) {
          iVar19 = *(int *)(param_1 + 0x620);
          uVar2 = uVar25 - iVar19;
          if ((int)(uVar25 - iVar19) < (int)uVar12) {
            uVar2 = uVar12;
          }
          uVar12 = uVar2 + 1;
          if ((int)uVar26 < (int)(uVar2 + 1)) {
            uVar12 = uVar26;
          }
        }
        else {
          iVar19 = *(int *)(param_1 + 0x620);
          if ((int)uVar26 < (int)uVar12) {
            uVar12 = uVar26;
          }
        }
        uVar25 = (uint)(iVar19 == 0);
        if ((int)(uint)(iVar19 == 0) < (int)uVar12) {
          uVar25 = uVar12;
        }
        *(uint *)(param_1 + 0x604) = uVar25 + iVar15;
      }
    }
    FUN_ffffff8008540058(param_1);
  }
  else {
    (*pcVar20)(param_1,&local_30);
  }
  if (local_74 == 0) {
    return 1;
  }
  FUN_ffffff80085436a8(param_1);
  return 1;
}

