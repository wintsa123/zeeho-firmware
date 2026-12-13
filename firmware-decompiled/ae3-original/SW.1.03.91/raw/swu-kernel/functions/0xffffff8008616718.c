// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008616718
// address: 0xffffff8008616718
// body: available
// range: 0xffffff8008616718-0xffffff800861683b inclusive
// range: 0xffffff8008616840-0xffffff8008616853 inclusive
// range: 0xffffff8008616858-0xffffff8008616a3b inclusive
// range: 0xffffff8008616a40-0xffffff8008616aa3 inclusive
// range: 0xffffff8008616aa8-0xffffff8008616c23 inclusive
// range: 0xffffff8008616c28-0xffffff8008616c53 inclusive
// range: 0xffffff8008616c58-0xffffff8008616e17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008616718
                (long param_1,ushort param_2,short param_3,undefined4 *param_4,byte param_5)

{
  int *piVar1;
  long lVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  byte bVar14;
  undefined1 uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  
  uVar19 = (uint)param_5;
  FUN_ffffff8008014090();
  lVar10 = FUN_ffffff80085f5a78(param_4,param_1 + 0x28,*(undefined1 *)(param_1 + 0x2e));
  if (lVar10 == 0) {
    return 0xffffff8f;
  }
  FUN_ffffff8008681820(lVar10 + 0x10);
  if (param_2 == 0) {
LAB_ffffff800861677c:
    cVar8 = *(char *)(param_1 + 0x3f);
    if (param_3 == 0) {
      uVar16 = 0xffffffea;
      if (cVar8 != '\x01') goto LAB_ffffff8008616790;
    }
    else if ((cVar8 == '\x03') && (uVar16 = 0xffffffea, param_2 == 0)) goto LAB_ffffff8008616790;
  }
  else {
    if (uVar19 - 1 < 2) {
      bVar7 = param_2 < 0x100;
    }
    else {
      bVar7 = (param_2 & 0x101) == 1;
    }
    if (!bVar7) goto LAB_ffffff800861677c;
    cVar8 = *(char *)(param_1 + 0x3f);
    if ((cVar8 != '\x03') && (uVar16 = 0xffffffea, cVar8 == '\x04' && param_3 == 0))
    goto LAB_ffffff8008616790;
  }
  bVar14 = *(byte *)(param_1 + 0x3e);
  if (bVar14 < 5) {
    if (bVar14 < 3) {
      if (bVar14 != 0) goto LAB_ffffff80086168d0;
    }
    else {
      uVar16 = 0xffffffa1;
      if (DAT_ffffff8008adcc50 != '\0') goto LAB_ffffff8008616790;
    }
    uVar15 = *(undefined1 *)(param_1 + 0x20);
  }
  else {
    if (bVar14 != 0x80) {
LAB_ffffff80086168d0:
      uVar16 = 0xffffffa1;
      goto LAB_ffffff8008616790;
    }
    *(long *)(param_1 + 0x298) = param_1 + 0x298;
    *(undefined2 *)(param_1 + 0xd0) = 0;
    uVar6 = DAT_ffffff8008a783ba;
    uVar5 = DAT_ffffff8008a783b8;
    *(undefined2 *)(param_1 + 0x96) = 0;
    *(undefined2 *)(param_1 + 0x98) = uVar5;
    uVar3 = *(ushort *)(param_1 + 0x38);
    if (uVar6 < *(ushort *)(param_1 + 0x38)) {
      uVar3 = uVar6;
    }
    *(undefined2 *)(param_1 + 0x2ac) = 0;
    *(ushort *)(param_1 + 0x94) = uVar3;
    *(undefined2 *)(param_1 + 0x2ae) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(long *)(param_1 + 0x2a0) = param_1 + 0x298;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    uVar15 = *(undefined1 *)(param_1 + 0x20);
  }
  switch(uVar15) {
  case 1:
    uVar16 = 0xffffff96;
    break;
  case 2:
  case 3:
    *(undefined4 *)(param_1 + 0x21) = *param_4;
    uVar4 = *(undefined4 *)((long)param_4 + 2);
    *(byte *)(param_1 + 0x27) = param_5;
    *(undefined4 *)(param_1 + 0x23) = uVar4;
    *(ushort *)(param_1 + 0x30) = param_2;
    *(short *)(param_1 + 0x34) = param_3;
    if (uVar19 - 1 < 2) {
      if (((uint)*(undefined8 *)(lVar10 + 0xf08) >> 0x18 & 1) == 0) {
        uVar11 = FUN_ffffff80085f6778
                           (lVar10,param_4,uVar19 != 1,*(undefined1 *)(param_1 + 0x41),5000);
      }
      else {
        uVar11 = FUN_ffffff80085f7dc0
                           (lVar10,param_4,uVar19 != 1,*(undefined1 *)(param_1 + 0x41),5000,1,0);
      }
    }
    else {
      if (cVar8 == '\x02') {
        bVar14 = *(byte *)(param_1 + 0x41);
        if (param_2 == 0x21) {
LAB_ffffff8008616c64:
          if (bVar14 == 1) {
            *(undefined1 *)(param_1 + 0x41) = 0;
            bVar14 = 0;
          }
        }
        uVar15 = (byte)(bVar14 - 3) < 2;
        goto LAB_ffffff8008616a74;
      }
      if (cVar8 == '\x03') {
        if (param_2 == 1) {
          bVar14 = *(byte *)(param_1 + 0x41);
          goto LAB_ffffff8008616c64;
        }
LAB_ffffff8008616a58:
        bVar14 = *(byte *)(param_1 + 0x41);
        if (bVar14 == 2) {
          uVar15 = 4;
        }
        else if ((bVar14 < 2) || (uVar15 = 5, 4 < bVar14)) goto LAB_ffffff8008616c4c;
      }
      else {
        if (cVar8 != '\x01') goto LAB_ffffff8008616a58;
        bVar14 = *(byte *)(param_1 + 0x41);
        if (bVar14 == 2) {
          uVar15 = 2;
        }
        else {
          if ((1 < bVar14) && (uVar15 = 3, bVar14 < 5)) goto LAB_ffffff8008616a74;
LAB_ffffff8008616c4c:
          uVar15 = 0;
        }
      }
LAB_ffffff8008616a74:
      uVar11 = FUN_ffffff80085f69e0(lVar10,param_4,bVar14,uVar15);
    }
    uVar16 = uVar11 & 0xffffffff;
    if (0xfffffffffffff000 < uVar11) break;
    lVar17 = *(long *)(uVar11 + 0x548);
    if ((lVar17 == 0) && (lVar17 = FUN_ffffff8008612188(uVar11), lVar17 == 0)) {
      piVar1 = (int *)(uVar11 + 0x10);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      uVar16 = 0xfffffff4;
      if (iVar9 + -1 != 0) break;
      cVar8 = *(char *)(uVar11 + 0x35);
      if (cVar8 == -0x80) {
LAB_ffffff8008616d70:
        uVar18 = 0;
        FUN_ffffff800803d568(uVar11 + 0x1a8);
        if (*(short *)(uVar11 + 0x32) == 1) {
          uVar18 = (ulong)*(ushort *)(uVar11 + 0x66) << 1;
          if (*(char *)(uVar11 + 0x37) != '\0') {
            uVar18 = (ulong)*(ushort *)(uVar11 + 0x66);
          }
        }
      }
      else if (cVar8 == -0x7f) {
        uVar18 = (ulong)*(ushort *)(uVar11 + 0x66);
      }
      else {
        uVar18 = 0;
        if (cVar8 == '\x01') goto LAB_ffffff8008616d70;
      }
      uVar16 = 0xfffffff4;
      FUN_ffffff800803d568(uVar11 + 0xe8);
      FUN_ffffff800803c1d0
                (4,*(undefined8 *)(*(long *)(uVar11 + 0x540) + 0x650),uVar11 + 0xe8,uVar18);
      break;
    }
    FUN_ffffff8008681820(lVar17 + 0x130);
    FUN_ffffff8008681820(param_1 + 0x318);
    if (param_3 != 0) {
      plVar12 = *(long **)(lVar17 + 0x120);
      if ((long *)(lVar17 + 0x120) != plVar12) {
LAB_ffffff8008616998:
        if (*(short *)((long)plVar12 + -0x2b4) != param_3) goto LAB_ffffff8008616988;
        if (plVar12 != (long *)0x2e8) {
          piVar1 = (int *)(uVar11 + 0x10);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar9 = *piVar1;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          uVar16 = 0xfffffff0;
          if (iVar9 + -1 == 0) {
            cVar8 = *(char *)(uVar11 + 0x35);
            if (cVar8 == -0x80) {
LAB_ffffff8008616cbc:
              uVar18 = 0;
              FUN_ffffff800803d568(uVar11 + 0x1a8);
              if (*(short *)(uVar11 + 0x32) == 1) {
                uVar18 = (ulong)*(ushort *)(uVar11 + 0x66) << 1;
                if (*(char *)(uVar11 + 0x37) != '\0') {
                  uVar18 = (ulong)*(ushort *)(uVar11 + 0x66);
                }
              }
            }
            else if (cVar8 == -0x7f) {
              uVar18 = (ulong)*(ushort *)(uVar11 + 0x66);
            }
            else {
              uVar18 = 0;
              if (cVar8 == '\x01') goto LAB_ffffff8008616cbc;
            }
            FUN_ffffff800803d568(uVar11 + 0xe8);
            uVar16 = 0xfffffff0;
            FUN_ffffff800803c1d0
                      (4,*(undefined8 *)(*(long *)(uVar11 + 0x540) + 0x650),uVar11 + 0xe8,uVar18);
          }
          goto LAB_ffffff8008616a14;
        }
      }
    }
LAB_ffffff8008616aa8:
    cVar8 = '\0';
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(uVar11 + 0x1b);
    *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(uVar11 + 0x1d);
    if (*(char *)(uVar11 + 0x35) == -0x80) {
      cVar8 = (*(char *)(uVar11 + 0x21) != '\0') + '\x01';
    }
    *(char *)(param_1 + 0x2e) = cVar8;
    FUN_ffffff8008615878(lVar17,param_1);
    piVar1 = (int *)(uVar11 + 0x10);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar9 = *piVar1;
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar9 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar9 + -1 == 0) {
      cVar8 = *(char *)(uVar11 + 0x35);
      if (cVar8 == -0x80) {
LAB_ffffff8008616dbc:
        uVar16 = 0;
        FUN_ffffff800803d568(uVar11 + 0x1a8);
        if (*(short *)(uVar11 + 0x32) == 1) {
          uVar16 = (ulong)*(ushort *)(uVar11 + 0x66) << 1;
          if (*(char *)(uVar11 + 0x37) != '\0') {
            uVar16 = (ulong)*(ushort *)(uVar11 + 0x66);
          }
        }
      }
      else if (cVar8 == -0x7f) {
        uVar16 = (ulong)*(ushort *)(uVar11 + 0x66);
      }
      else {
        uVar16 = 0;
        if (cVar8 == '\x01') goto LAB_ffffff8008616dbc;
      }
      FUN_ffffff800803d568(uVar11 + 0xe8);
      FUN_ffffff800803c1d0
                (4,*(undefined8 *)(*(long *)(uVar11 + 0x540) + 0x650),uVar11 + 0xe8,uVar16);
    }
    *(undefined1 *)(param_1 + 0x20) = 5;
    lVar2 = param_1 + 0x110;
    (**(code **)(*(long *)(param_1 + 0x310) + 0x28))(param_1,5,0);
    uVar13 = (**(code **)(*(long *)(param_1 + 0x310) + 0x58))(param_1);
    cVar8 = FUN_ffffff800803d568(lVar2);
    if (cVar8 == '\0') {
      FUN_ffffff8008612960(param_1);
    }
    FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,lVar2,uVar13);
    FUN_ffffff8008683cd8(0xffffff8008adcc48);
    *(undefined2 *)(param_1 + 0x32) = 0;
    FUN_ffffff80086840b8(0xffffff8008adcc48);
    if (*(short *)(uVar11 + 0x32) == 1) {
      if (*(char *)(param_1 + 0x3f) == '\x03') {
        uVar16 = 0;
        FUN_ffffff8008616678(param_1);
      }
      else {
        cVar8 = FUN_ffffff800803d568(lVar2);
        if (cVar8 != '\0') {
          FUN_ffffff8008610568(param_1);
        }
        iVar9 = FUN_ffffff8008615a88(param_1,1);
        if (iVar9 == 0) goto LAB_ffffff8008616bc8;
        *(undefined1 *)(param_1 + 0x20) = 1;
        uVar16 = 0;
        (**(code **)(*(long *)(param_1 + 0x310) + 0x28))(param_1,1,0);
      }
    }
    else {
LAB_ffffff8008616bc8:
      uVar16 = 0;
    }
LAB_ffffff8008616a14:
    FUN_ffffff8008681908(param_1 + 0x318);
    FUN_ffffff8008681908(lVar17 + 0x130);
    break;
  default:
    uVar16 = 0xffffffb3;
    break;
  case 5:
  case 6:
  case 7:
    uVar16 = 0;
  }
LAB_ffffff8008616790:
  FUN_ffffff8008681908(lVar10 + 0x10);
  FUN_ffffff80083704c8(lVar10 + 0xc50);
  return uVar16;
LAB_ffffff8008616988:
  plVar12 = (long *)*plVar12;
  if ((long *)(lVar17 + 0x120) == plVar12) goto LAB_ffffff8008616aa8;
  goto LAB_ffffff8008616998;
}

