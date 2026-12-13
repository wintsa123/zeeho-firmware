// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008534cc0
// address: 0xffffff8008534cc0
// body: available
// range: 0xffffff8008534cc0-0xffffff8008534d8b inclusive
// range: 0xffffff8008534d90-0xffffff8008534e3b inclusive
// range: 0xffffff8008534e40-0xffffff8008534eab inclusive
// range: 0xffffff8008534eb0-0xffffff8008534f53 inclusive
// range: 0xffffff8008534f58-0xffffff8008534fa3 inclusive
// range: 0xffffff8008534fa8-0xffffff8008534fd3 inclusive
// range: 0xffffff8008534fd8-0xffffff8008535013 inclusive
// range: 0xffffff8008535018-0xffffff8008535053 inclusive
// range: 0xffffff8008535058-0xffffff8008535093 inclusive
// range: 0xffffff8008535098-0xffffff800853563b inclusive
// range: 0xffffff8008535648-0xffffff8008535667 inclusive
// range: 0xffffff80085357cc-0xffffff8008535867 inclusive
// range: 0xffffff8008535878-0xffffff8008535a2b inclusive
// range: 0xffffff8008535a30-0xffffff8008535cd3 inclusive
// range: 0xffffff8008535cd8-0xffffff8008535e4b inclusive
// range: 0xffffff8008535e50-0xffffff8008535feb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008534cc0(int *param_1,int param_2,uint *param_3,uint param_4)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  ulong uVar11;
  ulong *puVar12;
  undefined4 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined4 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined4 *puVar24;
  undefined1 uVar25;
  long lVar26;
  uint local_128 [4];
  ulong local_118;
  undefined4 local_110;
  undefined1 auStack_10c [4];
  undefined8 local_108;
  int local_100;
  uint local_fc [31];
  short local_80 [2];
  undefined4 local_7c;
  
  uVar22 = (ulong)param_4;
  FUN_ffffff8008014090();
  lVar26 = *(long *)(param_1 + 0xc);
  if (0xd < param_2 - 0x23U) {
    iVar6 = param_2 + -1;
    switch(iVar6) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x20:
    case 0x21:
    case 0x30:
    case 0x31:
      if (param_4 < 4) {
        if (param_4 == 0) {
          uVar10 = 0;
        }
        else {
          lVar19 = sp_el0;
          bVar8 = (uint *)0xfffffffffffffffe < param_3;
          pbVar1 = (byte *)((long)param_3 + 1);
          uVar11 = 0;
          if (!bVar8 || pbVar1 == (byte *)0x0) {
            uVar11 = *(ulong *)(lVar19 + 8);
          }
          if (bVar8) {
            pbVar1 = (byte *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)pbVar1,~uVar11) || CARRY8((ulong)(pbVar1 + ~uVar11),(ulong)bVar8)) &&
              pbVar1 != (byte *)(uVar11 + !bVar8)) {
            return 0xfffffff2;
          }
          puVar3 = param_3;
          if (((ulong)param_3 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (uint *)0x0;
          }
          uVar10 = (uint)(byte)*puVar3;
        }
      }
      else {
        lVar19 = sp_el0;
        bVar8 = (uint *)0xfffffffffffffffb < param_3;
        puVar3 = param_3 + 1;
        uVar11 = 0;
        if (!bVar8 || puVar3 == (uint *)0x0) {
          uVar11 = *(ulong *)(lVar19 + 8);
        }
        if (bVar8) {
          puVar3 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar3,~uVar11) || CARRY8((ulong)((long)puVar3 + ~uVar11),(ulong)bVar8))
            && puVar3 != (uint *)(uVar11 + !bVar8)) {
          return 0xfffffff2;
        }
        puVar3 = param_3;
        if (((ulong)param_3 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (uint *)0x0;
        }
        uVar10 = *puVar3;
      }
      FUN_ffffff80084c5920(param_1,0);
      switch(iVar6) {
      case 0:
LAB_ffffff8008535178:
        bVar7 = false;
        if (*(short *)((long)param_1 + 0x14a) == 1) {
          uVar10 = uVar10 & 0xfffffffc | *(byte *)(param_1 + 0xb3) & 3;
        }
        uVar11 = 0;
        if (*(byte *)(param_1 + 0xb3) != uVar10) {
          *(byte *)(param_1 + 0xb3) = (byte)uVar10;
          bVar5 = (&DAT_ffffff8008705560)[(int)((byte)((byte)uVar10 >> 1) & 0xf)];
          piVar2 = param_1 + 0x46;
          param_1[0x1e] = -1;
          param_1[0x6f] = (uint)bVar5;
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar8) {
              piVar2[0] = 0;
              piVar2[1] = 0;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          FUN_ffffff80084ec600(*(undefined8 *)piVar2);
        }
        break;
      case 1:
switchD_ffffff8008534e38_caseD_1:
        bVar7 = false;
        if (param_4 == 0) {
LAB_ffffff80085350a4:
          FUN_ffffff80084c63a8(param_1);
          return 0xffffffea;
        }
        if (0xfe < uVar10 - 1 && uVar10 != 0xffffffff) goto LAB_ffffff8008534fb8;
        *(short *)(param_1 + 0xad) = (short)uVar10;
        uVar11 = 0;
        break;
      case 2:
switchD_ffffff8008534e38_caseD_2:
        bVar7 = false;
        if (*(short *)((long)param_1 + 0x14a) != 3) {
switchD_ffffff8008534da4_caseD_8:
          FUN_ffffff80084c63a8(param_1);
          return 0xffffffa4;
        }
        uVar11 = 0;
        *(byte *)(param_1 + 0xb4) =
             *(byte *)(param_1 + 0xb4) & 0xf0 | *(byte *)(param_1 + 0xb4) & 7 | (uVar10 != 0) << 3;
        break;
      case 3:
switchD_ffffff8008534da4_caseD_3:
        bVar7 = false;
        local_108 = 0;
        if (0x28 < param_4) goto LAB_ffffff8008534fb8;
        uVar10 = FUN_ffffff800852fe28(*(undefined8 *)(param_1 + 0xc),&local_108,param_3,uVar22);
        uVar11 = (ulong)uVar10;
        if (uVar10 == 0) {
          lVar26 = *(long *)(param_1 + 0xb0);
          if (((*(byte *)(param_1 + 0xb4) >> 1 & 1) != 0) &&
             (((short)param_1[4] == 2 ||
              (((0x480 >> (*(byte *)((long)param_1 + 0x12) & 0x1f) & 1U) == 0 &&
               (*param_1 != 0x600007f)))))) {
            if (lVar26 != 0) {
              *(ushort *)((long)param_1 + 0x43e) =
                   *(short *)((long)param_1 + 0x43e) - (ushort)*(byte *)(lVar26 + 0x18);
            }
            if (local_108 != 0) {
              *(ushort *)((long)param_1 + 0x43e) =
                   *(short *)((long)param_1 + 0x43e) + (ushort)*(byte *)(local_108 + 0x18);
            }
            (**(code **)(param_1 + 0x10c))(param_1,param_1[0x107]);
          }
          *(ulong *)(param_1 + 0xb0) = local_108;
          if (lVar26 != 0) {
            FUN_ffffff800808c418(lVar26,0);
          }
        }
        break;
      case 4:
        bVar8 = uVar10 != 0;
LAB_ffffff80085353e0:
        bVar7 = false;
        uVar11 = FUN_ffffff8008534ae8(param_1,bVar8,0);
        uVar11 = uVar11 & 0xffffffff;
        break;
      case 5:
        if (uVar10 == 0) goto switchD_ffffff8008534da4_caseD_5;
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) | 8;
        break;
      case 6:
        if (uVar10 == 0) goto switchD_ffffff8008534da4_caseD_6;
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) | 0x10;
        break;
      case 7:
        if (uVar10 == 0) goto switchD_ffffff8008534da4_caseD_7;
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) | 1;
        break;
      default:
        goto switchD_ffffff8008534da4_caseD_8;
      case 9:
        if (5 < uVar10) goto LAB_ffffff80085350a4;
LAB_ffffff80085353c8:
        bVar7 = false;
        *(char *)((long)param_1 + 0x2cf) = (char)uVar10;
        uVar11 = 0;
        break;
      case 10:
        *(byte *)(param_1 + 0xb4) = *(byte *)(param_1 + 0xb4) & 0xfe | uVar10 != 0;
        if (uVar10 != 0) {
          FUN_ffffff80084c63a8(param_1);
          return 0;
        }
LAB_ffffff80085354bc:
        bVar7 = false;
        uVar11 = 0;
        FUN_ffffff80084c9e50(param_1 + 0x62);
        break;
      case 0xb:
        if (uVar10 == 0) goto switchD_ffffff8008534da4_caseD_b;
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) | 2;
        break;
      case 0xc:
        if (uVar10 == 0) goto switchD_ffffff8008534da4_caseD_c;
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) | 4;
        break;
      case 0xe:
switchD_ffffff8008534e38_caseD_e:
        bVar7 = false;
        if (param_4 == 0) goto LAB_ffffff80085350a4;
        uVar11 = 0;
        *(byte *)(param_1 + 0xb4) =
             *(byte *)(param_1 + 0xb4) & 0xf8 | *(byte *)(param_1 + 0xb4) & 3 | (uVar10 != 0) << 2;
        break;
      case 0xf:
      case 0x10:
switchD_ffffff8008534da4_caseD_f:
        cVar9 = FUN_ffffff800802b3e0(*(undefined8 *)(*(long *)(param_1 + 0xc) + 0x48),0xc);
        if (cVar9 == '\0') {
          FUN_ffffff80084c63a8(param_1);
          return 0xffffffff;
        }
        bVar7 = false;
        uVar11 = FUN_ffffff8008595538(param_1,param_2,param_3,uVar22);
        uVar11 = uVar11 & 0xffffffff;
        break;
      case 0x11:
        if (uVar10 == 0) goto switchD_ffffff8008534da4_caseD_11;
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) | 0x20;
        break;
      case 0x12:
        if ((uVar10 != 0) &&
           (cVar9 = FUN_ffffff800802b3e0(*(undefined8 *)(*(long *)(param_1 + 0xc) + 0x48),0xd),
           cVar9 == '\0')) {
          uVar11 = 0xffffffff;
          cVar9 = FUN_ffffff800802b3e0(*(undefined8 *)(*(long *)(param_1 + 0xc) + 0x48),0xc);
          bVar7 = false;
          if (cVar9 == '\0') break;
        }
LAB_ffffff80085352bc:
        bVar7 = false;
        if (param_4 == 0) goto LAB_ffffff8008534fb8;
        uVar11 = 0;
        *(byte *)(param_1 + 0xb4) =
             *(byte *)(param_1 + 0xb4) & 0xc0 |
             *(byte *)(param_1 + 0xb4) & 0x1f | (uVar10 != 0) << 5;
        break;
      case 0x13:
        if (uVar10 == 0) goto switchD_ffffff8008534da4_caseD_13;
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) | 0x40;
        break;
      case 0x14:
switchD_ffffff8008534e38_caseD_14:
        if (param_4 == 0) goto LAB_ffffff80085350a4;
        bVar7 = false;
        if (0xff < uVar10) goto LAB_ffffff8008534fb8;
        *(char *)((long)param_1 + 0x2cd) = (char)uVar10;
        uVar11 = 0;
        break;
      case 0x15:
switchD_ffffff8008534e38_caseD_15:
        bVar7 = false;
        if (*(short *)((long)param_1 + 0x14a) != 3) goto switchD_ffffff8008534da4_caseD_8;
        uVar11 = 0;
        *(byte *)(param_1 + 0xb4) = *(byte *)(param_1 + 0xb4) & 0x7f | (uVar10 != 0) << 7;
        break;
      case 0x16:
        if (uVar10 == 0) goto switchD_ffffff8008534da4_caseD_16;
        if ((*(ushort *)((long)param_1 + 0x2b6) >> 7 & 1) == 0) {
          *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) | 0x80;
          bVar7 = false;
          uVar11 = 0;
          *(char *)((long)param_1 + 0x2d3) = *(char *)((long)param_1 + 0x2d3) + '\x01';
        }
        else {
          bVar7 = false;
          uVar11 = 0;
        }
        break;
      case 0x17:
        bVar8 = uVar10 != 0;
LAB_ffffff80085351e4:
        bVar7 = false;
        uVar11 = 0;
        *(byte *)((long)param_1 + 0x2d1) = *(byte *)((long)param_1 + 0x2d1) & 0xfe | bVar8;
        break;
      case 0x1f:
switchD_ffffff8008534da4_caseD_1f:
        bVar7 = false;
        if (*(short *)((long)param_1 + 0x14a) == 1 || param_4 < 4) goto LAB_ffffff8008534fb8;
        lVar26 = sp_el0;
        if (param_4 < 0xc) {
          local_108 = 0;
          local_100 = 0;
          if (param_4 < 8) {
            bVar8 = (uint *)0xfffffffffffffffb < param_3;
            puVar3 = param_3 + 1;
            uVar22 = 0;
            if (!bVar8 || puVar3 == (uint *)0x0) {
              uVar22 = *(ulong *)(lVar26 + 8);
            }
            if (bVar8) {
              puVar3 = (uint *)0xffffffffffffffff;
            }
            lVar26 = 4;
            if (((CARRY8((ulong)puVar3,~uVar22) ||
                 CARRY8((ulong)((long)puVar3 + ~uVar22),(ulong)bVar8)) &&
                 puVar3 != (uint *)(uVar22 + !bVar8)) ||
               (lVar26 = FUN_ffffff800826f680((long)&local_108 + 4,param_3), lVar26 != 0)) {
              uVar11 = 0xfffffff2;
              FUN_ffffff8008270600((long)local_fc + (-4 - lVar26),0);
              break;
            }
          }
          else {
            bVar8 = (uint *)0xfffffffffffffff7 < param_3;
            puVar3 = param_3 + 2;
            uVar22 = 0;
            if (!bVar8 || puVar3 == (uint *)0x0) {
              uVar22 = *(ulong *)(lVar26 + 8);
            }
            if (bVar8) {
              puVar3 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar22) ||
                CARRY8((ulong)((long)puVar3 + ~uVar22),(ulong)bVar8)) &&
                puVar3 != (uint *)(uVar22 + !bVar8)) goto LAB_ffffff8008535be0;
            lVar26 = FUN_ffffff800826f680(&local_108,param_3,8);
            if (lVar26 != 0) goto LAB_ffffff8008535e40;
          }
LAB_ffffff8008535b90:
          if (local_100 == 0) {
            if (local_108._4_4_ != 0) {
              lVar26 = FUN_ffffff80085667a8(*(undefined8 *)(param_1 + 0xc),local_108._4_4_,1);
              if (lVar26 == 0) goto LAB_ffffff8008535ecc;
              local_100 = *(int *)(lVar26 + 0x128);
              goto LAB_ffffff8008535d9c;
            }
            uVar11 = 0;
            param_1[0xb6] = 0;
            param_1[0xb7] = 0;
          }
          else {
            lVar26 = FUN_ffffff80084d9e08(*(undefined8 *)(param_1 + 0xc));
            if (lVar26 == 0) {
LAB_ffffff8008535ecc:
              bVar7 = false;
              uVar11 = 0xffffff9d;
            }
            else {
LAB_ffffff8008535d9c:
              puVar23 = (undefined8 *)sp_el0;
              *(int *)(puVar23 + 2) = *(int *)(puVar23 + 2) + 1;
              lVar19 = tpidr_el1;
              piVar2 = (int *)(*(long *)(lVar26 + 0x460) + lVar19);
              do {
                cVar9 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar8) {
                  *piVar2 = *piVar2 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              iVar6 = *(int *)(puVar23 + 2);
              *(int *)(puVar23 + 2) = iVar6 + -1;
              if ((iVar6 + -1 == 0) && (((uint)*puVar23 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              if ((param_1[5] == 0) || (uVar11 = 0xffffffea, param_1[5] == local_100)) {
                uVar11 = 0;
                param_1[0xb6] = local_100;
                param_1[0xb7] = local_108._4_4_;
              }
            }
          }
        }
        else {
          bVar8 = (uint *)0xfffffffffffffff3 < param_3;
          puVar3 = param_3 + 3;
          uVar22 = 0;
          if (!bVar8 || puVar3 == (uint *)0x0) {
            uVar22 = *(ulong *)(lVar26 + 8);
          }
          if (bVar8) {
            puVar3 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar3,~uVar22) || CARRY8((ulong)((long)puVar3 + ~uVar22),(ulong)bVar8)
              ) && puVar3 != (uint *)(uVar22 + !bVar8)) {
            puVar12 = &local_108;
            lVar26 = 0xc;
          }
          else {
            lVar26 = FUN_ffffff800826f680(&local_108,param_3,0xc);
            if (lVar26 == 0) goto LAB_ffffff8008535b90;
            puVar12 = (ulong *)((long)local_fc - lVar26);
          }
LAB_ffffff8008534f20:
          uVar11 = 0xfffffff2;
          FUN_ffffff8008270600(puVar12,0,lVar26);
        }
        break;
      case 0x20:
switchD_ffffff8008534e38_caseD_20:
        if (*(short *)((long)param_1 + 0x14a) == 1 || param_4 == 0) goto LAB_ffffff80085350a4;
        if (uVar10 == 0xffffffff) {
          uVar25 = 1;
        }
        else {
          bVar7 = false;
          if (0xff < uVar10) goto LAB_ffffff8008534fb8;
          uVar25 = (undefined1)uVar10;
        }
        *(undefined1 *)((long)param_1 + 0x2ce) = uVar25;
        uVar11 = 0;
        bVar7 = false;
        break;
      case 0x21:
switchD_ffffff8008534e38_caseD_21:
        bVar7 = false;
        if (param_4 == 0) goto LAB_ffffff80085350a4;
        uVar11 = 0;
        *(byte *)(param_1 + 0xb4) =
             *(byte *)(param_1 + 0xb4) & 0xe0 | *(byte *)(param_1 + 0xb4) & 0xf | (uVar10 != 0) << 4
        ;
        break;
      case 0x22:
      case 0x23:
switchD_ffffff8008534da4_caseD_22:
        bVar7 = false;
        goto LAB_ffffff8008534f5c;
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
switchD_ffffff8008534da4_caseD_24:
        bVar7 = false;
        goto LAB_ffffff800853505c;
      case 0x28:
switchD_ffffff8008534da4_caseD_28:
        bVar7 = false;
        if (param_4 < 0x10) goto LAB_ffffff80085350a4;
        goto LAB_ffffff80085350fc;
      case 0x29:
      case 0x2c:
switchD_ffffff8008534da4_caseD_29:
        bVar7 = false;
        goto LAB_ffffff8008534fdc;
      case 0x2a:
      case 0x2b:
      case 0x2d:
      case 0x2e:
switchD_ffffff8008534da4_caseD_2a:
        bVar7 = false;
        goto LAB_ffffff800853501c;
      case 0x2f:
switchD_ffffff8008534da4_caseD_2f:
        bVar7 = false;
        if (param_4 < 0x90) goto LAB_ffffff80085350a4;
        goto LAB_ffffff80085357d8;
      case 0x30:
switchD_ffffff8008534e38_caseD_30:
        if (param_4 == 0) goto LAB_ffffff80085350a4;
        bVar7 = false;
        if (uVar10 < 2) {
          uVar11 = 0;
          *(byte *)(param_1 + 0xb4) =
               *(byte *)(param_1 + 0xb4) & 0x80 |
               *(byte *)(param_1 + 0xb4) & 0x3f | (byte)((uVar10 & 1) << 6);
          break;
        }
        goto LAB_ffffff8008534fb8;
      case 0x31:
switchD_ffffff8008534e38_caseD_31:
        bVar7 = false;
        if (param_4 != 4) goto LAB_ffffff80085350a4;
        uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        if (uVar10 == 0) {
          uVar11 = 0;
          param_1[0xb5] = 0;
        }
        else {
          lVar26 = FUN_ffffff80084d9e08(*(undefined8 *)(param_1 + 0xc),uVar10);
          if (lVar26 == 0) goto LAB_ffffff8008535ecc;
          puVar23 = (undefined8 *)sp_el0;
          *(int *)(puVar23 + 2) = *(int *)(puVar23 + 2) + 1;
          lVar19 = tpidr_el1;
          piVar2 = (int *)(*(long *)(lVar26 + 0x460) + lVar19);
          do {
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar8) {
              *piVar2 = *piVar2 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          iVar6 = *(int *)(puVar23 + 2);
          *(int *)(puVar23 + 2) = iVar6 + -1;
          if ((iVar6 + -1 == 0) && (((uint)*puVar23 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          uVar11 = 0xffffffea;
          if (param_1[5] == 0) {
            uVar11 = 0;
            param_1[0xb5] = uVar10;
          }
        }
      }
      break;
    default:
      FUN_ffffff80084c5920(param_1,0);
      switch(iVar6) {
      case 0:
        uVar10 = 0;
        goto LAB_ffffff8008535178;
      case 1:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_1;
      case 2:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_2;
      case 3:
        goto switchD_ffffff8008534da4_caseD_3;
      case 4:
        bVar8 = false;
        goto LAB_ffffff80085353e0;
      case 5:
switchD_ffffff8008534da4_caseD_5:
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) & 0xfff7;
        break;
      case 6:
switchD_ffffff8008534da4_caseD_6:
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) & 0xffef;
        break;
      case 7:
switchD_ffffff8008534da4_caseD_7:
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) & 0xfffe;
        break;
      default:
        goto switchD_ffffff8008534da4_caseD_8;
      case 9:
        uVar10 = 0;
        goto LAB_ffffff80085353c8;
      case 10:
        *(byte *)(param_1 + 0xb4) = *(byte *)(param_1 + 0xb4) & 0xfe;
        goto LAB_ffffff80085354bc;
      case 0xb:
switchD_ffffff8008534da4_caseD_b:
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) & 0xfffd;
        break;
      case 0xc:
switchD_ffffff8008534da4_caseD_c:
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) & 0xfffb;
        break;
      case 0xe:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_e;
      case 0xf:
      case 0x10:
        goto switchD_ffffff8008534da4_caseD_f;
      case 0x11:
switchD_ffffff8008534da4_caseD_11:
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) & 0xffdf;
        break;
      case 0x12:
        uVar10 = 0;
        goto LAB_ffffff80085352bc;
      case 0x13:
switchD_ffffff8008534da4_caseD_13:
        bVar7 = false;
        uVar11 = 0;
        *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) & 0xffbf;
        break;
      case 0x14:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_14;
      case 0x15:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_15;
      case 0x16:
switchD_ffffff8008534da4_caseD_16:
        bVar7 = false;
        uVar11 = 0;
        if ((*(ushort *)((long)param_1 + 0x2b6) >> 7 & 1) != 0) {
          if (*(char *)((long)param_1 + 0x2d3) != '\0') {
            *(char *)((long)param_1 + 0x2d3) = *(char *)((long)param_1 + 0x2d3) + -1;
          }
          uVar11 = 0;
          *(ushort *)((long)param_1 + 0x2b6) = *(ushort *)((long)param_1 + 0x2b6) & 0xff7f;
        }
        break;
      case 0x17:
        bVar8 = false;
        goto LAB_ffffff80085351e4;
      case 0x1f:
        goto switchD_ffffff8008534da4_caseD_1f;
      case 0x20:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_20;
      case 0x21:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_21;
      case 0x22:
      case 0x23:
        goto switchD_ffffff8008534da4_caseD_22;
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
        goto switchD_ffffff8008534da4_caseD_24;
      case 0x28:
        goto switchD_ffffff8008534da4_caseD_28;
      case 0x29:
      case 0x2c:
        goto switchD_ffffff8008534da4_caseD_29;
      case 0x2a:
      case 0x2b:
      case 0x2d:
      case 0x2e:
        goto switchD_ffffff8008534da4_caseD_2a;
      case 0x2f:
        goto switchD_ffffff8008534da4_caseD_2f;
      case 0x30:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_30;
      case 0x31:
        uVar10 = 0;
        goto switchD_ffffff8008534e38_caseD_31;
      }
    }
LAB_ffffff8008534f2c:
    FUN_ffffff80084c63a8(param_1);
    uVar22 = uVar11;
    if (!bVar7) {
      return uVar11;
    }
LAB_ffffff8008534d28:
    FUN_ffffff80084f3410(uVar11);
    return uVar22;
  }
  FUN_ffffff80084f33e8();
  FUN_ffffff80084c5920(param_1,0);
  switch(param_2) {
  case 0x23:
  case 0x24:
    bVar7 = true;
LAB_ffffff8008534f5c:
    if ((*(byte *)(param_1 + 0xb4) >> 1 & 1) != 0) {
      uVar11 = 0xffffffb9;
      goto LAB_ffffff8008534f2c;
    }
    if (param_4 < 8) break;
    if (0xb < param_4) {
      lVar26 = sp_el0;
      bVar8 = (uint *)0xfffffffffffffff3 < param_3;
      puVar3 = param_3 + 3;
      uVar22 = 0;
      if (!bVar8 || puVar3 == (uint *)0x0) {
        uVar22 = *(ulong *)(lVar26 + 8);
      }
      if (bVar8) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar22) || CARRY8((ulong)((long)puVar3 + ~uVar22),(ulong)bVar8)) &&
          puVar3 != (uint *)(uVar22 + !bVar8)) {
        puVar12 = &local_108;
        lVar26 = 0xc;
      }
      else {
        lVar26 = FUN_ffffff800826f680(&local_108,param_3,0xc);
        if (lVar26 == 0) {
LAB_ffffff8008535c10:
          puVar12 = &local_108;
          if (param_2 != 0x23) goto LAB_ffffff80085359d0;
LAB_ffffff8008535c20:
          uVar11 = FUN_ffffff8008570048();
          uVar11 = uVar11 & 0xffffffff;
          goto LAB_ffffff8008534f2c;
        }
        puVar12 = (ulong *)((long)local_fc - lVar26);
      }
      goto LAB_ffffff8008534f20;
    }
    local_108 = 0;
    local_100 = 0;
    lVar26 = sp_el0;
    bVar8 = (uint *)0xfffffffffffffff7 < param_3;
    puVar3 = param_3 + 2;
    uVar22 = 0;
    if (!bVar8 || puVar3 == (uint *)0x0) {
      uVar22 = *(ulong *)(lVar26 + 8);
    }
    if (bVar8) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar22) || CARRY8((ulong)((long)puVar3 + ~uVar22),(ulong)bVar8)) &&
        puVar3 != (uint *)(uVar22 + !bVar8)) {
LAB_ffffff8008535be0:
      local_100 = 0;
      local_108 = 0;
      puVar23 = &local_108;
      lVar26 = 8;
    }
    else {
      lVar26 = FUN_ffffff800826f680(&local_108,param_3,8);
      if (lVar26 == 0) goto LAB_ffffff8008535c10;
LAB_ffffff8008535e40:
      puVar23 = (undefined8 *)((long)local_fc + (-4 - lVar26));
    }
    uVar11 = 0xfffffff2;
    FUN_ffffff8008270600(puVar23,0,lVar26);
    goto LAB_ffffff8008534f2c;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    bVar7 = true;
LAB_ffffff800853505c:
    if (param_4 == 0xc) {
      lVar26 = sp_el0;
      bVar8 = (uint *)0xfffffffffffffff3 < param_3;
      puVar3 = param_3 + 3;
      uVar22 = 0;
      if (!bVar8 || puVar3 == (uint *)0x0) {
        uVar22 = *(ulong *)(lVar26 + 8);
      }
      if (bVar8) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar22) || CARRY8((ulong)((long)puVar3 + ~uVar22),(ulong)bVar8)) &&
          puVar3 != (uint *)(uVar22 + !bVar8)) {
        puVar12 = &local_118;
        lVar26 = 0xc;
      }
      else {
        lVar26 = FUN_ffffff800826f680(&local_118,param_3,0xc);
        if (lVar26 == 0) {
          if (param_2 == 0x26) {
            uVar16 = 1;
            uVar20 = 0;
          }
          else if (param_2 == 0x25) {
            uVar16 = 0;
            uVar20 = 0;
          }
          else if (param_2 == 0x27) {
            local_108 = local_118;
            local_100 = 0;
            uVar10 = FUN_ffffff8008570048(param_1,&local_108);
            uVar11 = (ulong)uVar10;
            if (uVar10 != 0 && uVar10 != 0xffffff9e) goto LAB_ffffff8008534f2c;
            uVar16 = 1;
            uVar20 = 1;
          }
          else {
            uVar16 = 0;
            uVar20 = 1;
          }
          uVar11 = FUN_ffffff8008571210(uVar16,uVar20,param_1,&local_118,0);
          uVar11 = uVar11 & 0xffffffff;
          goto LAB_ffffff8008534f2c;
        }
        puVar12 = (ulong *)(auStack_10c + -lVar26);
      }
      goto LAB_ffffff8008534f20;
    }
    break;
  case 0x29:
    if (0xf < param_4) {
      bVar7 = true;
LAB_ffffff80085350fc:
      uVar11 = 0xffffff97;
      if ((param_4 <= DAT_ffffff80089bf83c) &&
         (lVar19 = FUN_ffffff8008150d68(uVar22,0x24000c0), lVar19 != 0)) {
        lVar18 = sp_el0;
        bVar8 = CARRY8((ulong)param_3,uVar22);
        pbVar1 = (byte *)((long)param_3 + uVar22);
        uVar11 = 0;
        if (!bVar8 || pbVar1 == (byte *)0x0) {
          uVar11 = *(ulong *)(lVar18 + 8);
        }
        if (bVar8) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        lVar18 = 0;
        uVar15 = uVar22;
        if (!CARRY8((ulong)pbVar1,~uVar11) && !CARRY8((ulong)(pbVar1 + ~uVar11),(ulong)bVar8) ||
            pbVar1 == (byte *)(uVar11 + !bVar8)) {
          uVar15 = FUN_ffffff800826f680(lVar19,param_3,uVar22);
          if (uVar15 == 0) {
            uVar10 = *(uint *)(lVar19 + 0xc);
            if ((uVar10 < 0x3ffffffc) && (uVar10 <= *(uint *)(lVar26 + 0x640))) {
              if (uVar22 < (ulong)uVar10 * 4 + 0x10) {
                uVar11 = 0xffffffea;
                FUN_ffffff8008151e68(lVar19);
              }
              else {
                uVar11 = FUN_ffffff8008571618(param_1,lVar19,0);
                uVar11 = uVar11 & 0xffffffff;
                FUN_ffffff8008151e68(lVar19);
              }
            }
            else {
              uVar11 = 0xffffff97;
              FUN_ffffff8008151e68(lVar19);
            }
            goto LAB_ffffff8008534f2c;
          }
          lVar18 = uVar22 - uVar15;
        }
        uVar11 = 0xfffffff2;
        FUN_ffffff8008270600(lVar19 + lVar18,0,uVar15);
        FUN_ffffff8008151e68(lVar19);
      }
      goto LAB_ffffff8008534f2c;
    }
    goto LAB_ffffff8008535f18;
  case 0x2a:
  case 0x2d:
    bVar7 = true;
LAB_ffffff8008534fdc:
    if (0x87 < param_4) {
      lVar26 = sp_el0;
      bVar8 = (uint *)0xffffffffffffff77 < param_3;
      puVar3 = param_3 + 0x22;
      uVar22 = 0;
      if (!bVar8 || puVar3 == (uint *)0x0) {
        uVar22 = *(ulong *)(lVar26 + 8);
      }
      if (bVar8) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar22) || CARRY8((ulong)((long)puVar3 + ~uVar22),(ulong)bVar8)) &&
          puVar3 != (uint *)(uVar22 + !bVar8)) {
        puVar12 = &local_108;
        lVar26 = 0x88;
      }
      else {
        lVar26 = FUN_ffffff800826f680(&local_108,param_3,0x88);
        if (lVar26 == 0) {
          if ((short)local_100 != 2) break;
          local_118 = (ulong)local_fc[0];
          puVar12 = &local_118;
          local_110 = (undefined4)local_108;
          if (param_2 == 0x2a) goto LAB_ffffff8008535c20;
LAB_ffffff80085359d0:
          uVar11 = FUN_ffffff80085705e8(param_1,puVar12);
          uVar11 = uVar11 & 0xffffffff;
          goto LAB_ffffff8008534f2c;
        }
        puVar12 = (ulong *)((long)local_80 - lVar26);
      }
      goto LAB_ffffff8008534f20;
    }
    break;
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
    bVar7 = true;
LAB_ffffff800853501c:
    if (param_4 == 0x108) {
      lVar26 = sp_el0;
      bVar8 = (uint *)0xfffffffffffffef7 < param_3;
      puVar3 = param_3 + 0x42;
      uVar22 = 0;
      if (!bVar8 || puVar3 == (uint *)0x0) {
        uVar22 = *(ulong *)(lVar26 + 8);
      }
      if (bVar8) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar22) || CARRY8((ulong)((long)puVar3 + ~uVar22),(ulong)bVar8)) &&
          puVar3 != (uint *)(uVar22 + !bVar8)) {
        puVar12 = &local_108;
        lVar26 = 0x108;
      }
      else {
        lVar26 = FUN_ffffff800826f680(&local_108,param_3,0x108);
        if (lVar26 == 0) {
          uVar11 = 0xffffff9d;
          if (((short)local_100 == 2) && (local_80[0] == 2)) {
            local_128[0] = local_fc[0];
            local_128[1] = 0;
            local_128[2] = local_7c;
            if (param_2 == 0x2b) {
              uVar16 = 1;
              uVar20 = 0;
            }
            else if (param_2 == 0x2c) {
              uVar16 = 0;
              uVar20 = 0;
            }
            else if (param_2 == 0x2e) {
              local_118 = (ulong)local_fc[0];
              local_110 = (undefined4)local_108;
              uVar10 = FUN_ffffff8008570048(param_1,&local_118);
              uVar11 = (ulong)uVar10;
              if (uVar10 != 0 && uVar10 != 0xffffff9e) goto LAB_ffffff8008534f2c;
              uVar16 = 1;
              uVar20 = 1;
              local_108 = CONCAT44(local_108._4_4_,local_110);
            }
            else {
              uVar16 = 0;
              uVar20 = 1;
            }
            uVar11 = FUN_ffffff8008571210(uVar16,uVar20,param_1,local_128,local_108 & 0xffffffff);
            uVar11 = uVar11 & 0xffffffff;
          }
          goto LAB_ffffff8008534f2c;
        }
        puVar12 = (ulong *)((long)local_128 + (0x128 - lVar26));
      }
      goto LAB_ffffff8008534f20;
    }
    break;
  case 0x30:
    if (0x8f < param_4) {
      bVar7 = true;
LAB_ffffff80085357d8:
      uVar11 = 0xffffff97;
      if ((DAT_ffffff80089bf83c < param_4) ||
         (puVar13 = (undefined4 *)FUN_ffffff8008150d68(uVar22,0x24000c0),
         puVar13 == (undefined4 *)0x0)) goto LAB_ffffff8008534f2c;
      lVar19 = sp_el0;
      bVar8 = CARRY8((ulong)param_3,uVar22);
      pbVar1 = (byte *)((long)param_3 + uVar22);
      uVar15 = 0;
      if (!bVar8 || pbVar1 == (byte *)0x0) {
        uVar15 = *(ulong *)(lVar19 + 8);
      }
      if (bVar8) {
        pbVar1 = (byte *)0xffffffffffffffff;
      }
      lVar19 = 0;
      uVar14 = uVar22;
      if ((CARRY8((ulong)pbVar1,~uVar15) || CARRY8((ulong)(pbVar1 + ~uVar15),(ulong)bVar8)) &&
          pbVar1 != (byte *)(uVar15 + !bVar8)) {
LAB_ffffff800853582c:
        puVar24 = (undefined4 *)0x0;
        uVar11 = 0xfffffff2;
        FUN_ffffff8008270600((long)puVar13 + lVar19,0,uVar14);
      }
      else {
        uVar14 = FUN_ffffff800826f680(puVar13,param_3,uVar22);
        if (uVar14 != 0) {
          lVar19 = uVar22 - uVar14;
          goto LAB_ffffff800853582c;
        }
        uVar10 = puVar13[0x23];
        puVar24 = (undefined4 *)0x0;
        if (uVar10 < 0x1ffffff) {
          puVar24 = (undefined4 *)0x0;
          if (uVar10 <= *(uint *)(lVar26 + 0x640)) {
            if (uVar22 < (ulong)uVar10 * 0x80 + 0x90) {
              puVar24 = (undefined4 *)0x0;
              uVar11 = 0xffffffea;
            }
            else {
              puVar24 = (undefined4 *)FUN_ffffff8008150d68((uVar10 + 4) * 4,0x24000c0);
              if (puVar24 != (undefined4 *)0x0) {
                uVar11 = 0xffffff9d;
                if (*(short *)(puVar13 + 2) == 2) {
                  uVar4 = puVar13[0x22];
                  iVar6 = puVar13[0x23];
                  *puVar24 = puVar13[3];
                  puVar24[1] = 0;
                  puVar24[2] = uVar4;
                  puVar24[3] = iVar6;
                  uVar4 = *puVar13;
                  if (iVar6 == 0) {
LAB_ffffff8008535d0c:
                    FUN_ffffff8008151e68(puVar13);
                    uVar11 = FUN_ffffff8008571618(param_1,puVar24,uVar4);
                    uVar11 = uVar11 & 0xffffffff;
                    puVar13 = (undefined4 *)0x0;
                  }
                  else {
                    puVar21 = puVar13 + 0x24;
                    if (*(short *)(puVar13 + 0x24) == 2) {
                      iVar17 = 0;
                      lVar26 = 0;
                      do {
                        iVar17 = iVar17 + 1;
                        puVar24[lVar26 + 4] = puVar21[1];
                        if (iVar6 == iVar17) goto LAB_ffffff8008535d0c;
                        lVar26 = (long)iVar17;
                        puVar21 = puVar13 + lVar26 * 0x20 + 0x24;
                      } while (*(short *)(puVar13 + lVar26 * 0x20 + 0x24) == 2);
                    }
                    uVar11 = 0xffffff9d;
                  }
                }
              }
            }
          }
        }
      }
      FUN_ffffff8008151e68(puVar24);
      FUN_ffffff8008151e68(puVar13);
      goto LAB_ffffff8008534f2c;
    }
LAB_ffffff8008535f18:
    uVar16 = FUN_ffffff80084c63a8(param_1);
    goto LAB_ffffff8008534fc8;
  default:
    uVar11 = FUN_ffffff80084c63a8(param_1);
    uVar22 = 0xffffffa4;
    goto LAB_ffffff8008534d28;
  }
LAB_ffffff8008534fb8:
  FUN_ffffff80084c63a8(param_1);
  uVar16 = 0xffffffea;
  if (bVar7) {
LAB_ffffff8008534fc8:
    FUN_ffffff80084f3410(uVar16);
  }
  return 0xffffffea;
}

