// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085bb500
// address: 0xffffff80085bb500
// body: available
// range: 0xffffff80085bb500-0xffffff80085bb57b inclusive
// range: 0xffffff80085bb580-0xffffff80085bb67b inclusive
// range: 0xffffff80085bb680-0xffffff80085bb6cb inclusive
// range: 0xffffff80085bb6d0-0xffffff80085bc303 inclusive
// range: 0xffffff80085bc308-0xffffff80085bc323 inclusive
// range: 0xffffff80085bc328-0xffffff80085bca53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085bb500(long param_1,int param_2,uint *param_3,uint param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  ulong uVar3;
  uint *puVar4;
  int iVar5;
  ushort uVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar25;
  uint uVar24;
  undefined **ppuVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  undefined1 uStack0000000000000000;
  uint local_174;
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  int *local_160;
  ulong local_158;
  ulong local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  short local_100;
  undefined6 uStack_fe;
  int local_f8;
  undefined4 auStack_f4 [9];
  int *local_d0;
  ulong uStack_c8;
  short local_80 [64];
  
  uVar27 = (ulong)param_4;
  lVar28 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar28 = *(long *)(param_1 + 0x2a8);
  }
  uVar12 = param_2 - 1;
  lVar29 = *(long *)(param_1 + 0x30);
  switch(uVar12) {
  case 0:
  case 0x13:
  case 0x14:
  case 0x1a:
  case 0x1b:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
    cVar10 = '\x01';
    if (param_3 == (uint *)0x0 || param_4 < 4) {
      FUN_ffffff80084f33e8();
      FUN_ffffff80084c5920(param_1,0);
      uVar24 = 0;
      uVar25 = 0;
      uVar23 = 0;
      uVar21 = 0;
      uVar20 = 0;
      uVar19 = 0;
      uVar18 = 0;
      uVar22 = 0;
      switch(uVar12) {
      case 0:
        goto switchD_ffffff80085bb728_caseD_0;
      case 1:
switchD_ffffff80085bb728_caseD_1:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bb8f8;
      case 2:
switchD_ffffff80085bb728_caseD_2:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bb91c;
      case 3:
switchD_ffffff80085bb728_caseD_3:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbdf0;
      case 4:
switchD_ffffff80085bb728_caseD_4:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbe14;
      case 5:
        cVar10 = '\x01';
        goto LAB_ffffff80085bbe2c;
      case 7:
switchD_ffffff80085bb728_caseD_7:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bb8d4;
      case 10:
switchD_ffffff80085bb728_caseD_a:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bc144;
      case 0xf:
        local_174 = 0;
switchD_ffffff80085bb634_caseD_f:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbf64;
      case 0x10:
        local_174 = 0;
        uVar22 = 0;
LAB_ffffff80085bc30c:
        if (*(short *)(param_1 + 0x14a) != 1) {
          cVar10 = '\x01';
          goto LAB_ffffff80085bbf98;
        }
        break;
      case 0x11:
        local_174 = 0;
switchD_ffffff80085bb634_caseD_11:
        cVar10 = '\x01';
        if (*(short *)(param_1 + 0x14a) != 1) goto LAB_ffffff80085bbcb8;
        break;
      case 0x12:
        uVar23 = 0;
        local_174 = 0;
        uVar22 = 0;
LAB_ffffff80085bc2d0:
        if (local_174 != uVar23 || param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbd08;
      case 0x13:
      case 0x14:
        cVar10 = '\x01';
        goto LAB_ffffff80085bbd20;
      case 0x15:
        local_174 = 0;
switchD_ffffff80085bb634_caseD_15:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbda0;
      case 0x16:
        local_174 = 0;
switchD_ffffff80085bb634_caseD_16:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbdc0;
      case 0x17:
        local_174 = 0;
        uVar24 = 0;
LAB_ffffff80085bc29c:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbbc8;
      case 0x18:
        local_174 = 0;
        uVar24 = 0;
LAB_ffffff80085bc288:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbbf8;
      case 0x19:
switchD_ffffff80085bb728_caseD_19:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bbc2c;
      case 0x1a:
      case 0x1b:
        cVar10 = '\x01';
        goto LAB_ffffff80085bbc4c;
      case 0x1f:
        cVar10 = '\x01';
        goto LAB_ffffff80085bbc90;
      case 0x20:
switchD_ffffff80085bb728_caseD_20:
        if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bc020;
      case 0x21:
      case 0x22:
switchD_ffffff80085bb634_caseD_21:
        cVar10 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar29 + 0x48),0xc);
        if (cVar10 == '\0') {
          uVar30 = 0xffffffff;
          uVar27 = FUN_ffffff80084c63a8(param_1);
          goto LAB_ffffff80085bb6a8;
        }
        goto LAB_ffffff80085bc5c0;
      case 0x29:
      case 0x2c:
        cVar10 = '\x01';
        goto LAB_ffffff80085bbfb8;
      case 0x2a:
      case 0x2b:
      case 0x2d:
      case 0x2e:
        cVar10 = '\x01';
        goto LAB_ffffff80085bc0dc;
      case 0x2f:
switchD_ffffff80085bb634_caseD_2f:
        if (param_4 < 0x90) goto switchD_ffffff80085bb728_caseD_0;
        cVar10 = '\x01';
        goto LAB_ffffff80085bc064;
      }
    }
    else {
LAB_ffffff80085bb598:
      lVar7 = sp_el0;
      bVar8 = (uint *)0xfffffffffffffffb < param_3;
      puVar4 = param_3 + 1;
      uVar30 = 0;
      if (!bVar8 || puVar4 == (uint *)0x0) {
        uVar30 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar30) || CARRY8((long)puVar4 + ~uVar30,(ulong)bVar8)) &&
          puVar4 != (uint *)(uVar30 + !bVar8)) {
        return 0xfffffff2;
      }
      puVar4 = param_3;
      if (((ulong)param_3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (uint *)0x0;
      }
      local_174 = *puVar4;
      bVar9 = local_174 != 0;
      bVar8 = true;
      uVar22 = (uint)bVar9;
      if (cVar10 == '\0') break;
      uVar23 = (uint)bVar9;
      FUN_ffffff80084f33e8();
      FUN_ffffff80084c5920(param_1,0);
      if (uVar12 < 0x4c) {
        uVar24 = (uint)bVar9;
        uVar25 = (uint)bVar9;
        switch(uVar12) {
        case 0:
          if (local_174 != 2) {
switchD_ffffff80085bb728_caseD_0:
            FUN_ffffff80084c63a8(param_1);
            goto LAB_ffffff80085bb8a0;
          }
          goto LAB_ffffff80085bb948;
        case 1:
          goto switchD_ffffff80085bb728_caseD_1;
        case 2:
          goto switchD_ffffff80085bb728_caseD_2;
        case 3:
          uVar21 = uVar25;
          goto switchD_ffffff80085bb728_caseD_3;
        case 4:
          uVar20 = uVar25;
          goto switchD_ffffff80085bb728_caseD_4;
        case 5:
          goto LAB_ffffff80085bbe2c;
        case 7:
          uVar19 = uVar25;
          goto switchD_ffffff80085bb728_caseD_7;
        case 10:
          uVar18 = uVar25;
          goto switchD_ffffff80085bb728_caseD_a;
        case 0xf:
          goto switchD_ffffff80085bb634_caseD_f;
        case 0x10:
          uVar22 = uVar25;
          goto LAB_ffffff80085bc30c;
        case 0x11:
          goto switchD_ffffff80085bb634_caseD_11;
        case 0x12:
          uVar22 = uVar24;
          goto LAB_ffffff80085bc2d0;
        case 0x13:
        case 0x14:
          goto LAB_ffffff80085bbd20;
        case 0x15:
          goto switchD_ffffff80085bb634_caseD_15;
        case 0x16:
          goto switchD_ffffff80085bb634_caseD_16;
        case 0x17:
          goto LAB_ffffff80085bc29c;
        case 0x18:
          goto LAB_ffffff80085bc288;
        case 0x19:
          uVar22 = uVar24;
          goto switchD_ffffff80085bb728_caseD_19;
        case 0x1a:
        case 0x1b:
          goto LAB_ffffff80085bbc4c;
        case 0x1f:
          goto LAB_ffffff80085bbc90;
        case 0x20:
          goto switchD_ffffff80085bb728_caseD_20;
        case 0x21:
        case 0x22:
          goto switchD_ffffff80085bb634_caseD_21;
        case 0x29:
        case 0x2c:
          goto LAB_ffffff80085bbfb8;
        case 0x2a:
        case 0x2b:
        case 0x2d:
        case 0x2e:
          goto LAB_ffffff80085bc0dc;
        case 0x2f:
          goto switchD_ffffff80085bb634_caseD_2f;
        case 0x30:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bc120;
        case 0x31:
          goto LAB_ffffff80085bbb50;
        case 0x32:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bbba4;
        case 0x34:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bbffc;
        case 0x35:
        case 0x36:
        case 0x38:
        case 0x3a:
          goto LAB_ffffff80085bc15c;
        case 0x37:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bbf44;
        case 0x39:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bbb00;
        case 0x3b:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bbb20;
        case 0x3d:
          goto LAB_ffffff80085bbb38;
        case 0x41:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bb7d8;
        case 0x42:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bb7f8;
        case 0x45:
          goto LAB_ffffff80085bb820;
        case 0x47:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bb844;
        case 0x48:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bc468;
        case 0x49:
          if (param_4 < 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bb7b8;
        case 0x4a:
          goto LAB_ffffff80085bb730;
        case 0x4b:
          if (param_4 != 4) goto switchD_ffffff80085bb728_caseD_0;
          goto LAB_ffffff80085bbadc;
        }
      }
    }
    uVar30 = 0xffffffa4;
    uVar27 = FUN_ffffff80084c63a8(param_1);
    goto LAB_ffffff80085bb6a8;
  default:
    bVar8 = 3 < param_4;
    if (bVar8 && param_3 != (uint *)0x0) {
      cVar10 = '\0';
      goto LAB_ffffff80085bb598;
    }
    uVar22 = 0;
    local_174 = 0;
  }
  FUN_ffffff80084c5920(param_1,0);
  uVar24 = uVar22;
  switch(uVar12) {
  case 0:
    cVar10 = '\0';
    if (!(bool)(bVar8 & local_174 == 2)) {
LAB_ffffff80085bb784:
      FUN_ffffff80084c63a8(param_1);
      return 0xffffffea;
    }
LAB_ffffff80085bb948:
    if (*(short *)(param_1 + 0x14a) == 3) {
      uVar30 = 0xffffffa4;
    }
    else {
      cVar11 = *(char *)(param_1 + 0x149);
      if (cVar11 == '\x11' || cVar11 == -0x78) {
        if (*(int *)(param_1 + 0x360) != 10) goto LAB_ffffff80085bb974;
        uVar30 = 0xfffffff0;
      }
      else {
        uVar30 = 0xffffffa4;
        if (cVar11 == '\x06') {
LAB_ffffff80085bb974:
          uVar30 = 0xffffff95;
          if (((*(char *)(param_1 + 0x12) == '\x01') &&
              (uVar30 = 0xffffff9d, (*(byte *)(param_1 + 0x13) >> 5 & 1) == 0)) &&
             (*(int *)(param_1 + 0x40) == -0x10000 && *(long *)(param_1 + 0x38) == 0)) {
            FUN_ffffff80085d5a98(param_1);
            FUN_ffffff80085cc230(param_1);
            if (*(char *)(param_1 + 0x149) == '\x06') {
              lVar7 = sp_el0;
              *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 0x200;
              FUN_ffffff80084c4120(lVar29,*(undefined8 *)(param_1 + 0x28),0xffffffff);
              FUN_ffffff80084c4120(lVar29,&PTR_LAB_ffffff8008a707d0,1);
              FUN_ffffff8008026538(0xffffff80085bc9d4,0x200);
              *(undefined ***)(param_1 + 0x28) = &PTR_LAB_ffffff8008a707d0;
              *(undefined **)(param_1 + 0x428) = &DAT_ffffff8008705a70;
              *(undefined **)(*(long *)(param_1 + 0x228) + 0x28) = &DAT_ffffff80087065b0;
              *(undefined2 *)(param_1 + 0x10) = 2;
              FUN_ffffff800854b960(param_1,*(undefined4 *)(param_1 + 0x41c));
            }
            else {
              if (*(char *)(param_1 + 0x149) == -0x78) {
                ppuVar26 = (undefined **)&DAT_ffffff8008a71010;
              }
              else {
                ppuVar26 = &PTR_LAB_ffffff8008a70e58;
              }
              lVar7 = sp_el0;
              *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 0x200;
              FUN_ffffff80084c4120(lVar29,*(undefined8 *)(param_1 + 0x28),0xffffffff);
              FUN_ffffff80084c4120(lVar29,ppuVar26,1);
              FUN_ffffff8008026538(0xffffff80085bb9d4,0x200);
              *(undefined ***)(param_1 + 0x28) = ppuVar26;
              *(undefined **)(*(long *)(param_1 + 0x228) + 0x28) = &DAT_ffffff80087064e8;
              *(undefined2 *)(param_1 + 0x10) = 2;
            }
            puVar1 = (undefined8 *)(lVar28 + 0x70);
            Hint_Prefetch(puVar1,2,0,1);
            do {
              piVar14 = (int *)*puVar1;
              cVar11 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar8) {
                *puVar1 = 0;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            DataMemoryBarrier(2,3);
            if (piVar14 != (int *)0x0) {
              piVar2 = (int *)(param_1 + 0x124);
              iVar5 = piVar14[1];
              Hint_Prefetch(piVar2,2,0,1);
              do {
                cVar11 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar8) {
                  *piVar2 = *piVar2 - iVar5;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              Hint_Prefetch(piVar14,2,0,1);
              do {
                iVar5 = *piVar14;
                cVar11 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
                if (bVar8) {
                  *piVar14 = iVar5 + -1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar5 + -1 == 0) {
                FUN_ffffff800808c418(piVar14 + 0xc,0x30);
              }
            }
            puVar1 = (undefined8 *)(lVar28 + 0x78);
            Hint_Prefetch(puVar1,2,0,1);
            do {
              uVar15 = *puVar1;
              cVar11 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar8) {
                *puVar1 = 0;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            DataMemoryBarrier(2,3);
            FUN_ffffff80084c9b70(uVar15);
            uVar30 = 0;
            *(code **)(param_1 + 0x288) = FUN_ffffff800856a740;
            FUN_ffffff80080ac0f8(0);
          }
        }
      }
    }
    break;
  case 1:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
LAB_ffffff80085bb8f8:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x44) =
         *(byte *)(lVar28 + 0x44) & 0xf0 | *(byte *)(lVar28 + 0x44) & 7 | (byte)(uVar24 << 3);
    break;
  case 2:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
    uVar25 = uVar22;
LAB_ffffff80085bb91c:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x44) = *(byte *)(lVar28 + 0x44) & 0x7f | (byte)(uVar25 << 7);
    break;
  case 3:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
    uVar21 = uVar22;
LAB_ffffff80085bbdf0:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x45) =
         *(byte *)(lVar28 + 0x45) & 0xfc | *(byte *)(lVar28 + 0x45) & 1 | (byte)(uVar21 << 1);
    break;
  case 4:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
    uVar20 = uVar22;
LAB_ffffff80085bbe14:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x44) =
         *(byte *)(lVar28 + 0x44) & 0xfc | *(byte *)(lVar28 + 0x44) & 1 | (byte)(uVar20 << 1);
    break;
  case 5:
    cVar10 = '\0';
LAB_ffffff80085bbe2c:
    local_158 = (ulong)*(uint *)(param_1 + 0x14);
    local_150 = (ulong)*(uint *)(param_1 + 0x1c0);
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    if (param_4 == 0) {
      piVar14 = (int *)0x0;
LAB_ffffff80085bc5e0:
      uVar30 = 0;
      piVar14 = (int *)FUN_ffffff80085bb410(param_1,piVar14);
      if (piVar14 != (int *)0x0) goto LAB_ffffff80085bbef0;
    }
    else {
      uVar30 = 0xffffffea;
      if (param_4 < 0x10001) {
        piVar14 = (int *)FUN_ffffff80084c5038(param_1,param_4 + 0x40,0x24000c0);
        if (piVar14 != (int *)0x0) {
          piVar14[0] = 0;
          piVar14[1] = 0;
          piVar14[2] = 0;
          piVar14[3] = 0;
          piVar14[1] = param_4 + 0x40;
          *piVar14 = 1;
          piVar2 = piVar14 + 0x10;
          piVar14[4] = 0;
          piVar14[5] = 0;
          piVar14[6] = 0;
          piVar14[7] = 0;
          piVar14[8] = 0;
          piVar14[9] = 0;
          piVar14[10] = 0;
          piVar14[0xb] = 0;
          piVar14[0xc] = 0;
          piVar14[0xd] = 0;
          piVar14[0xe] = 0;
          piVar14[0xf] = 0;
          lVar28 = sp_el0;
          bVar8 = CARRY8((ulong)param_3,uVar27);
          uVar30 = (long)param_3 + uVar27;
          uVar3 = 0;
          if (!bVar8 || uVar30 == 0) {
            uVar3 = *(ulong *)(lVar28 + 8);
          }
          if (bVar8) {
            uVar30 = 0xffffffffffffffff;
          }
          lVar28 = 0;
          uVar16 = uVar27;
          if (!CARRY8(uVar30,~uVar3) && !CARRY8(uVar30 + ~uVar3,(ulong)bVar8) ||
              uVar30 == uVar3 + !bVar8) {
            uVar16 = FUN_ffffff800826f680(piVar2,param_3,uVar27);
            if (uVar16 == 0) {
              local_160 = piVar14;
              local_d0 = piVar2;
              uStack_c8 = uVar27;
              uVar27 = FUN_ffffff80085d3098
                                 (lVar29,param_1,&local_108,&local_158,auStack_168,auStack_170);
              uVar30 = uVar27 & 0xffffffff;
              if ((int)uVar27 != 0) goto LAB_ffffff80085bbef0;
              goto LAB_ffffff80085bc5e0;
            }
            lVar28 = uVar27 - uVar16;
          }
          uVar30 = 0xfffffff2;
          FUN_ffffff8008270600((long)piVar2 + lVar28,0,uVar16);
          goto LAB_ffffff80085bbef0;
        }
        uVar30 = 0xffffff97;
      }
    }
    break;
  default:
switchD_ffffff80085bb70c_caseD_6:
    FUN_ffffff80084c63a8(param_1);
    return 0xffffffa4;
  case 7:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
    uVar19 = uVar22;
LAB_ffffff80085bb8d4:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x44) =
         *(byte *)(lVar28 + 0x44) & 0xc0 | *(byte *)(lVar28 + 0x44) & 0x1f | (byte)(uVar19 << 5);
    break;
  case 10:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
    uVar18 = uVar22;
LAB_ffffff80085bc144:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x45) =
         *(byte *)(lVar28 + 0x45) & 0xf8 | *(byte *)(lVar28 + 0x45) & 3 | (byte)(uVar18 << 2);
    break;
  case 0xf:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbf64:
    if (0x100 < local_174 + 1) goto LAB_ffffff80085bb894;
    uVar30 = 0;
    *(ushort *)(lVar28 + 0x38) =
         *(ushort *)(lVar28 + 0x38) & 0x7f | (ushort)((local_174 & 0x1ff) << 7);
    break;
  case 0x10:
    if (*(short *)(param_1 + 0x14a) == 1) goto switchD_ffffff80085bb70c_caseD_6;
    cVar10 = '\0';
LAB_ffffff80085bbf98:
    if (param_4 < 4) goto LAB_ffffff80085bb894;
    if (uVar22 != 0) {
      FUN_ffffff8008086b80();
      lVar29 = FUN_ffffff80084d8d68(lVar29,local_174);
      if (lVar29 == 0) {
        FUN_ffffff8008086d88();
        uVar30 = 0xffffffed;
        break;
      }
      FUN_ffffff8008086d88();
      if (*(uint *)(param_1 + 0x14) != 0 && *(uint *)(param_1 + 0x14) != local_174)
      goto LAB_ffffff80085bb894;
    }
    uVar30 = 0;
    *(uint *)(lVar28 + 0x40) = local_174;
    break;
  case 0x11:
    if (*(short *)(param_1 + 0x14a) == 1) goto switchD_ffffff80085bb70c_caseD_6;
    cVar10 = '\0';
LAB_ffffff80085bbcb8:
    if ((param_4 < 4) || (0x100 < local_174 + 1)) goto LAB_ffffff80085bb894;
    if (local_174 == 0xffffffff) {
      local_174 = 1;
    }
    uVar30 = 0;
    *(ushort *)(lVar28 + 0x3a) =
         *(ushort *)(lVar28 + 0x3a) & 0x7f | (ushort)((local_174 & 0x1ff) << 7);
    break;
  case 0x12:
    cVar10 = '\0';
    if (local_174 != uVar22 || param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbd08:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x3a) = *(byte *)(lVar28 + 0x3a) & 0xfe | (byte)uVar22;
    break;
  case 0x13:
  case 0x14:
    cVar10 = '\0';
LAB_ffffff80085bbd20:
    if (param_4 < 0x14) goto LAB_ffffff80085bb894;
    uVar30 = 0xffffffb9;
    if ((*(byte *)(param_1 + 0x2d0) >> 1 & 1) == 0) {
      lVar28 = sp_el0;
      bVar8 = (uint *)0xffffffffffffffeb < param_3;
      puVar4 = param_3 + 5;
      uVar27 = 0;
      if (!bVar8 || puVar4 == (uint *)0x0) {
        uVar27 = *(ulong *)(lVar28 + 8);
      }
      if (bVar8) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar27) || CARRY8((long)puVar4 + ~uVar27,(ulong)bVar8)) &&
          puVar4 != (uint *)(uVar27 + !bVar8)) goto LAB_ffffff80085bbb80;
      lVar29 = FUN_ffffff800826f680(&local_108,param_3,0x14);
      if (lVar29 != 0) goto LAB_ffffff80085bc95c;
      if (param_2 == 0x14) {
        uVar30 = FUN_ffffff80085cb650(param_1,local_f8,&local_108);
        uVar30 = uVar30 & 0xffffffff;
      }
      else {
        uVar30 = FUN_ffffff80085cb980(param_1,local_f8,&local_108);
        uVar30 = uVar30 & 0xffffffff;
      }
    }
    break;
  case 0x15:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbda0:
    uVar30 = FUN_ffffff80085bb240(param_1,local_174);
    uVar30 = uVar30 & 0xffffffff;
    break;
  case 0x16:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbdc0:
    if (5 < local_174) goto LAB_ffffff80085bb894;
    uVar30 = 0;
    *(byte *)(lVar28 + 0x46) =
         *(byte *)(lVar28 + 0x46) & 0xc0 |
         *(byte *)(lVar28 + 0x46) & 7 | (byte)((local_174 & 7) << 3);
    break;
  case 0x17:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
LAB_ffffff80085bbbc8:
    if ((uVar24 & (int)local_174 < 0x500) != 0) goto LAB_ffffff80085bb894;
    uVar30 = 0;
    *(uint *)(lVar28 + 0x34) = local_174;
    break;
  case 0x18:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
LAB_ffffff80085bbbf8:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x46) = *(byte *)(lVar28 + 0x46) & 0xfe | (byte)uVar24;
    if (local_174 == 0) {
      FUN_ffffff80084c9e50(param_1 + 0x188);
    }
    break;
  case 0x19:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
LAB_ffffff80085bbc2c:
    if (*(short *)(param_1 + 0xe) != 0) goto LAB_ffffff80085bb894;
    uVar30 = 0;
    *(byte *)(param_1 + 0x13) =
         *(byte *)(param_1 + 0x13) & 0xc0 | *(byte *)(param_1 + 0x13) & 0x1f | (byte)(uVar22 << 5);
    break;
  case 0x1a:
  case 0x1b:
    cVar10 = '\0';
LAB_ffffff80085bbc4c:
    if (param_4 < 0x14) goto LAB_ffffff80085bb894;
    lVar28 = sp_el0;
    bVar8 = (uint *)0xffffffffffffffeb < param_3;
    puVar4 = param_3 + 5;
    uVar27 = 0;
    if (!bVar8 || puVar4 == (uint *)0x0) {
      uVar27 = *(ulong *)(lVar28 + 8);
    }
    if (bVar8) {
      puVar4 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar27) || CARRY8((long)puVar4 + ~uVar27,(ulong)bVar8)) &&
        puVar4 != (uint *)(uVar27 + !bVar8)) {
      puVar13 = &local_108;
      lVar29 = 0x14;
    }
    else {
      lVar29 = FUN_ffffff800826f680(&local_108,param_3,0x14);
      if (lVar29 == 0) {
        if (param_2 == 0x1b) {
          uVar30 = FUN_ffffff80085a1780(param_1,local_f8,&local_108);
          uVar30 = uVar30 & 0xffffffff;
        }
        else {
          uVar30 = FUN_ffffff80085a1b18(param_1,local_f8,&local_108);
          uVar30 = uVar30 & 0xffffffff;
        }
        break;
      }
      puVar13 = (undefined4 *)((long)auStack_f4 - lVar29);
    }
LAB_ffffff80085bbb88:
    uVar30 = 0xfffffff2;
    FUN_ffffff8008270600(puVar13,0,lVar29);
    break;
  case 0x1f:
    cVar10 = '\0';
LAB_ffffff80085bbc90:
    uVar30 = FUN_ffffff80085d5d10(param_1,param_3,uVar27);
    uVar30 = uVar30 & 0xffffffff;
    break;
  case 0x20:
    if (param_4 < 4) goto LAB_ffffff80085bb784;
    cVar10 = '\0';
    uVar23 = uVar22;
LAB_ffffff80085bc020:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x46) =
         *(byte *)(lVar28 + 0x46) & 0xfc | *(byte *)(lVar28 + 0x46) & 1 | (byte)(uVar23 << 1);
    break;
  case 0x21:
  case 0x22:
    cVar10 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar29 + 0x48),0xc);
    if (cVar10 == '\0') {
      FUN_ffffff80084c63a8(param_1);
      return 0xffffffff;
    }
    cVar10 = '\0';
LAB_ffffff80085bc5c0:
    uVar30 = FUN_ffffff8008595538(param_1,param_2,param_3,uVar27);
    uVar30 = uVar30 & 0xffffffff;
    break;
  case 0x29:
  case 0x2c:
    cVar10 = '\0';
LAB_ffffff80085bbfb8:
    if (0x87 < param_4) {
      lVar28 = sp_el0;
      bVar8 = (uint *)0xffffffffffffff77 < param_3;
      puVar4 = param_3 + 0x22;
      uVar27 = 0;
      if (!bVar8 || puVar4 == (uint *)0x0) {
        uVar27 = *(ulong *)(lVar28 + 8);
      }
      if (bVar8) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar27) || CARRY8((long)puVar4 + ~uVar27,(ulong)bVar8)) &&
          puVar4 != (uint *)(uVar27 + !bVar8)) {
        puVar13 = &local_108;
        lVar29 = 0x88;
      }
      else {
        lVar29 = FUN_ffffff800826f680(&local_108,param_3,0x88);
        if (lVar29 == 0) {
          uVar30 = 0xffffff9d;
          if (local_100 == 10) {
            if (param_2 == 0x2a) {
              uVar30 = FUN_ffffff80085cb650(param_1,local_108,&local_f8);
              uVar30 = uVar30 & 0xffffffff;
            }
            else {
              uVar30 = FUN_ffffff80085cb980();
              uVar30 = uVar30 & 0xffffffff;
            }
          }
          break;
        }
        puVar13 = (undefined4 *)((long)local_80 - lVar29);
      }
      goto LAB_ffffff80085bbb88;
    }
    goto LAB_ffffff80085bb894;
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
    cVar10 = '\0';
LAB_ffffff80085bc0dc:
    if (0x107 < param_4) {
      lVar28 = sp_el0;
      bVar8 = (uint *)0xfffffffffffffef7 < param_3;
      puVar4 = param_3 + 0x42;
      uVar27 = 0;
      if (!bVar8 || puVar4 == (uint *)0x0) {
        uVar27 = *(ulong *)(lVar28 + 8);
      }
      if (bVar8) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar27) || CARRY8((long)puVar4 + ~uVar27,(ulong)bVar8)) &&
          puVar4 != (uint *)(uVar27 + !bVar8)) {
        puVar13 = &local_108;
        lVar29 = 0x108;
      }
      else {
        lVar29 = FUN_ffffff800826f680(&local_108,param_3,0x108);
        if (lVar29 == 0) {
          uVar30 = 0xffffff9d;
          if ((local_100 == 10) && (local_80[0] == 10)) {
            if (param_2 == 0x2b) {
              uVar15 = 1;
              uVar17 = 0;
            }
            else if (param_2 == 0x2c) {
              uVar15 = 0;
              uVar17 = 0;
            }
            else if (param_2 == 0x2e) {
              uVar27 = FUN_ffffff80085cb650(param_1,local_108,&local_f8);
              uVar30 = uVar27 & 0xffffffff;
              if ((int)uVar27 != 0 && (int)uVar27 != -0x62) break;
              uVar15 = 1;
              uVar17 = 1;
            }
            else {
              uVar15 = 0;
              uVar17 = 1;
            }
            uVar30 = FUN_ffffff80085cbaf0(uVar15,uVar17,param_1,&local_108);
            uVar30 = uVar30 & 0xffffffff;
          }
          break;
        }
        puVar13 = (undefined4 *)(&uStack0000000000000000 + -lVar29);
      }
      goto LAB_ffffff80085bbb88;
    }
    goto LAB_ffffff80085bb894;
  case 0x2f:
    cVar10 = '\0';
    if (param_4 < 0x90) goto LAB_ffffff80085bb784;
LAB_ffffff80085bc064:
    uVar30 = 0xffffff97;
    if ((param_4 <= DAT_ffffff80089bf83c) &&
       (lVar28 = FUN_ffffff8008150d68(uVar27,0x24000c0), lVar28 != 0)) {
      lVar29 = sp_el0;
      bVar8 = CARRY8((ulong)param_3,uVar27);
      uVar30 = (long)param_3 + uVar27;
      uVar3 = 0;
      if (!bVar8 || uVar30 == 0) {
        uVar3 = *(ulong *)(lVar29 + 8);
      }
      if (bVar8) {
        uVar30 = 0xffffffffffffffff;
      }
      lVar29 = 0;
      uVar16 = uVar27;
      if (!CARRY8(uVar30,~uVar3) && !CARRY8(uVar30 + ~uVar3,(ulong)bVar8) ||
          uVar30 == uVar3 + !bVar8) {
        uVar16 = FUN_ffffff800826f680(lVar28,param_3,uVar27);
        if (uVar16 == 0) {
          uVar12 = *(uint *)(lVar28 + 0x8c);
          if ((uVar12 < 0x1ffffff) && (uVar12 <= DAT_ffffff80089c3934)) {
            if (uVar27 < (ulong)uVar12 * 0x80 + 0x90) {
              uVar30 = 0xffffffea;
              FUN_ffffff8008151e68(lVar28);
            }
            else {
              uVar30 = FUN_ffffff80085cbf80(param_1,lVar28);
              uVar30 = uVar30 & 0xffffffff;
              FUN_ffffff8008151e68(lVar28);
            }
          }
          else {
            uVar30 = 0xffffff97;
            FUN_ffffff8008151e68(lVar28);
          }
          break;
        }
        lVar29 = uVar27 - uVar16;
      }
      uVar30 = 0xfffffff2;
      FUN_ffffff8008270600(lVar28 + lVar29,0,uVar16);
      FUN_ffffff8008151e68(lVar28);
    }
    break;
  case 0x30:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bc120:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x44) =
         *(byte *)(lVar28 + 0x44) & 0xf8 | *(byte *)(lVar28 + 0x44) & 3 | (byte)(uVar22 << 2);
    break;
  case 0x31:
    cVar10 = '\0';
LAB_ffffff80085bbb50:
    if ((0x13 < param_4) && (param_3 != (uint *)0x0)) {
      lVar29 = sp_el0;
      bVar8 = (uint *)0xffffffffffffffeb < param_3;
      puVar4 = param_3 + 5;
      uVar27 = 0;
      if (!bVar8 || puVar4 == (uint *)0x0) {
        uVar27 = *(ulong *)(lVar29 + 8);
      }
      if (bVar8) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar27) || CARRY8((long)puVar4 + ~uVar27,(ulong)bVar8)) &&
          puVar4 != (uint *)(uVar27 + !bVar8)) {
LAB_ffffff80085bbb80:
        puVar13 = &local_108;
        lVar29 = 0x14;
      }
      else {
        lVar29 = FUN_ffffff800826f680(&local_108,param_3,0x14);
        if (lVar29 == 0) {
          if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x14) == local_f8)) {
            *(int *)(lVar28 + 0x20) = local_f8;
            uVar30 = 0;
            *(ulong *)(lVar28 + 0x10) = CONCAT44(uStack_104,local_108);
            *(ulong *)(lVar28 + 0x18) = CONCAT62(uStack_fe,local_100);
            break;
          }
          goto LAB_ffffff80085bb894;
        }
LAB_ffffff80085bc95c:
        puVar13 = (undefined4 *)((long)auStack_f4 - lVar29);
      }
      goto LAB_ffffff80085bbb88;
    }
    goto LAB_ffffff80085bb894;
  case 0x32:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbba4:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x44) =
         *(byte *)(lVar28 + 0x44) & 0xe0 | *(byte *)(lVar28 + 0x44) & 0xf | (byte)(uVar22 << 4);
    break;
  case 0x34:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbffc:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x44) =
         *(byte *)(lVar28 + 0x44) & 0x80 | *(byte *)(lVar28 + 0x44) & 0x3f | (byte)(uVar22 << 6);
    break;
  case 0x35:
  case 0x36:
  case 0x38:
  case 0x3a:
    cVar10 = '\0';
LAB_ffffff80085bc15c:
    if ((param_2 == 0x39) ||
       (cVar11 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar29 + 0x48),0xd), cVar11 != '\0')) {
      if (param_4 != 0) {
        if ((param_4 - 2 < 0x7f7 && param_3 != (uint *)0x0) && ((param_4 & 7) == 0)) {
          uVar30 = FUN_ffffff800811eb50(param_3,uVar27);
          if (0xfffffffffffff000 < uVar30) break;
          uVar27 = uVar30;
          if ((*(byte *)(uVar30 + 1) + 1) * 8 <= param_4) goto LAB_ffffff80085bc1bc;
          FUN_ffffff8008151e68();
        }
        goto LAB_ffffff80085bb894;
      }
      uVar27 = 0;
LAB_ffffff80085bc1bc:
      piVar14 = (int *)FUN_ffffff80085d2db0(param_1,*(undefined8 *)(lVar28 + 0x70),param_2,uVar27);
      uVar30 = (ulong)piVar14 & 0xffffffff;
      FUN_ffffff8008151e68(uVar27);
      if (piVar14 < (int *)0xfffffffffffff001) {
        if ((param_2 != 0x39 || piVar14 == (int *)0x0) ||
           (uVar30 = 0xffffffea, *(long *)(piVar14 + 8) == 0)) {
          uVar30 = 0;
          piVar14 = (int *)FUN_ffffff80085bb410(param_1,piVar14);
          if (piVar14 == (int *)0x0) break;
        }
LAB_ffffff80085bbef0:
        piVar2 = (int *)(param_1 + 0x124);
        iVar5 = piVar14[1];
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar11 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar8) {
            *piVar2 = *piVar2 - iVar5;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        Hint_Prefetch(piVar14,2,0,1);
        do {
          iVar5 = *piVar14;
          cVar11 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar8) {
            *piVar14 = iVar5 + -1;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          FUN_ffffff800808c418(piVar14 + 0xc,0x30);
        }
      }
    }
    else {
LAB_ffffff80085bc244:
      uVar30 = 0xffffffff;
    }
    break;
  case 0x37:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbf44:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x44) = *(byte *)(lVar28 + 0x44) & 0xfe | (byte)uVar22;
    break;
  case 0x39:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbb00:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x45) = *(byte *)(lVar28 + 0x45) & 0xfe | (byte)uVar22;
    break;
  case 0x3b:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbb20:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x45) =
         *(byte *)(lVar28 + 0x45) & 0xe0 | *(byte *)(lVar28 + 0x45) & 0xf | (byte)(uVar22 << 4);
    break;
  case 0x3d:
    cVar10 = '\0';
LAB_ffffff80085bbb38:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x47) =
         *(byte *)(lVar28 + 0x47) & 0xf8 | *(byte *)(lVar28 + 0x47) & 3 | (byte)(uVar22 << 2);
    break;
  case 0x41:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bb7d8:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x45) =
         *(byte *)(lVar28 + 0x45) & 0xf0 | *(byte *)(lVar28 + 0x45) & 7 | (byte)(uVar22 << 3);
    break;
  case 0x42:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bb7f8:
    if (0x100 < local_174 + 1) goto LAB_ffffff80085bb894;
    uVar30 = 0;
    if (local_174 == 0xffffffff) {
      local_174 = 0;
    }
    *(char *)(lVar28 + 0x49) = (char)local_174;
    break;
  case 0x45:
    cVar10 = '\0';
LAB_ffffff80085bb820:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x47) =
         *(byte *)(lVar28 + 0x47) & 0xf0 | *(byte *)(lVar28 + 0x47) & 7 | (byte)(uVar22 << 3) | 0x10
    ;
    break;
  case 0x47:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bb844:
    uVar12 = local_174 & 0x103;
    if (uVar12 == 1) {
LAB_ffffff80085bc604:
      uVar22 = 0xfffffffc;
LAB_ffffff80085bb874:
      uVar24 = local_174 & 0x404;
      if (uVar24 == 4) {
        uVar12 = uVar12 | 4;
      }
      else if (uVar24 == 0x400) {
        uVar22 = uVar22 & 0xfffffffb;
      }
      else if (uVar24 != 0) goto LAB_ffffff80085bb894;
      local_174 = local_174 & 0x808;
      if (((local_174 == 8) || (local_174 == 0x800)) || (local_174 == 0)) {
        uVar6 = *(ushort *)(lVar28 + 0x46);
        uVar30 = 0;
        *(ushort *)(lVar28 + 0x46) =
             uVar6 & 0xfc00 | uVar6 & 0x7f | (ushort)((uVar22 & uVar6 >> 7 & 7 | uVar12 & 7) << 7);
        break;
      }
    }
    else if (uVar12 < 2) {
      if (uVar12 == 0) {
        uVar22 = 0xffffffff;
        uVar12 = 0;
        goto LAB_ffffff80085bb874;
      }
    }
    else {
      if (uVar12 == 2) goto LAB_ffffff80085bc604;
      if (uVar12 == 0x100) {
        uVar22 = 0xfffffffc;
        uVar12 = 0;
        goto LAB_ffffff80085bb874;
      }
    }
LAB_ffffff80085bb894:
    FUN_ffffff80084c63a8(param_1);
    if (cVar10 == '\0') {
      return 0xffffffea;
    }
LAB_ffffff80085bb8a0:
    FUN_ffffff80084f3410();
    return 0xffffffea;
  case 0x48:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bc468:
    if (0xff < local_174) goto LAB_ffffff80085bb894;
    *(char *)(lVar28 + 0x48) = (char)local_174;
    uVar30 = 0;
    break;
  case 0x49:
    cVar10 = '\0';
    if (param_4 < 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bb7b8:
    uVar30 = 0;
    *(byte *)(lVar28 + 0x45) =
         *(byte *)(lVar28 + 0x45) & 0xc0 | *(byte *)(lVar28 + 0x45) & 0x1f | (byte)(uVar22 << 5);
    break;
  case 0x4a:
    cVar10 = '\0';
LAB_ffffff80085bb730:
    if (((uVar22 != 0) &&
        (cVar11 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar29 + 0x48),0xc), cVar11 == '\0')) &&
       (cVar11 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar29 + 0x48),0xd), cVar11 == '\0'))
    goto LAB_ffffff80085bc244;
    if (param_4 < 4) goto LAB_ffffff80085bb894;
    uVar30 = 0;
    *(byte *)(param_1 + 0x2d0) =
         *(byte *)(param_1 + 0x2d0) & 0xc0 | *(byte *)(param_1 + 0x2d0) & 0x1f | (byte)(uVar22 << 5)
    ;
    break;
  case 0x4b:
    cVar10 = '\0';
    if (param_4 != 4) goto LAB_ffffff80085bb784;
LAB_ffffff80085bbadc:
    uVar12 = (local_174 & 0xff00ff00) >> 8 | (local_174 & 0xff00ff) << 8;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    if (uVar12 == 0) {
      uVar30 = 0;
      *(undefined4 *)(lVar28 + 0x3c) = 0;
    }
    else {
      lVar29 = FUN_ffffff80084d9e08(lVar29,uVar12);
      if (lVar29 == 0) {
        uVar30 = 0xffffff9d;
      }
      else {
        puVar1 = (undefined8 *)sp_el0;
        *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
        lVar7 = tpidr_el1;
        piVar14 = (int *)(*(long *)(lVar29 + 0x460) + lVar7);
        do {
          cVar11 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar8) {
            *piVar14 = *piVar14 + -1;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        iVar5 = *(int *)(puVar1 + 2);
        *(int *)(puVar1 + 2) = iVar5 + -1;
        if ((iVar5 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        uVar30 = 0xffffffea;
        if (*(int *)(param_1 + 0x14) == 0) {
          uVar30 = 0;
          *(uint *)(lVar28 + 0x3c) = uVar12;
        }
      }
    }
  }
  FUN_ffffff80084c63a8(param_1);
  uVar27 = uVar30 & 0xffffffff;
  if (cVar10 == '\0') {
    return uVar27;
  }
LAB_ffffff80085bb6a8:
  FUN_ffffff80084f3410(uVar27);
  return uVar30 & 0xffffffff;
}

