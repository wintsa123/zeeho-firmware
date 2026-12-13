// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084f1490
// address: 0xffffff80084f1490
// body: available
// range: 0xffffff80084f1490-0xffffff80084f1633 inclusive
// range: 0xffffff80084f1638-0xffffff80084f16c3 inclusive
// range: 0xffffff80084f16c8-0xffffff80084f1733 inclusive
// range: 0xffffff80084f1738-0xffffff80084f1783 inclusive
// range: 0xffffff80084f1788-0xffffff80084f1893 inclusive
// range: 0xffffff80084f1898-0xffffff80084f18a3 inclusive
// range: 0xffffff80084f18a8-0xffffff80084f18b3 inclusive
// range: 0xffffff80084f18b8-0xffffff80084f18eb inclusive
// range: 0xffffff80084f18f0-0xffffff80084f19db inclusive
// range: 0xffffff80084f19e0-0xffffff80084f1a2b inclusive
// range: 0xffffff80084f1a30-0xffffff80084f1a53 inclusive
// range: 0xffffff80084f1a58-0xffffff80084f1a6b inclusive
// range: 0xffffff80084f1a70-0xffffff80084f1a7b inclusive
// range: 0xffffff80084f1a80-0xffffff80084f1aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084f1490(long param_1,long param_2,uint param_3,uint param_4)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  long *plVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  long lVar16;
  code *pcVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  uint local_4;
  
  bVar7 = (byte)param_3;
  uVar11 = param_3 & 0xff;
  lVar1 = param_1 + 0x28;
  FUN_ffffff8008014090();
  FUN_ffffff8008683f60(lVar1);
  bVar5 = *(byte *)(param_1 + 0x8d);
  uVar13 = (uint)bVar5;
  if (((-1 < (int)param_4) && ((bVar5 & 0xc0) != 0)) || (*(char *)(param_1 + 0x8f) != '\0')) {
    uVar12 = 0xffffffff;
    goto LAB_ffffff80084f175c;
  }
  if ((param_3 & 0xde) == 0) {
    FUN_ffffff80084efec0(param_1);
    if ((bVar5 & 0xc2) != 0) {
      *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(*(long *)(param_1 + 0x130) + 0x18);
    }
    *(byte *)(param_1 + 0x8d) = bVar7;
    uVar13 = uVar13 & 0xffffffde;
    if (((bVar5 & 0x11) != 0) && ((bVar7 >> 5 & 1) != 0)) {
      FUN_ffffff80084ed390(param_1);
      FUN_ffffff8008684338(lVar1);
      goto LAB_ffffff80084f1684;
    }
  }
  else {
    lVar20 = *(long *)(param_1 + 0x148);
    cVar6 = *(char *)(lVar20 + 0x26f);
    uVar14 = (uint)bVar5;
    uVar10 = param_3 & 0xff;
    if (cVar6 == '\0') {
      param_2 = param_1 + 0x98;
      if ((param_3 & 0xc2) != 0) {
        uVar21 = uVar13 & 0xffffffde;
        goto LAB_ffffff80084f16d0;
      }
      uVar21 = uVar13 & 0xffffffde;
      if ((bVar5 & 0xde) == 0) goto LAB_ffffff80084f156c;
LAB_ffffff80084f1a30:
      if (((uVar10 == 4 && (int)param_4 < 0) != (uVar10 != 4)) && (uVar13 != uVar10)) {
        lVar19 = param_2;
LAB_ffffff80084f1574:
        lVar16 = param_2;
        local_4 = param_4 & 4;
        *(long *)(param_1 + 0x20) = DAT_ffffff80089b6a80;
        FUN_ffffff80084efec0(param_1);
        if ((bVar7 >> 4 & 1) != 0) {
          *(undefined4 *)(param_1 + 0x88) = 0;
        }
LAB_ffffff80084f1590:
        if ((uVar11 & 0x1b) != 0) {
          iVar9 = 0;
          if ((uVar11 >> 1 & 1) != 0) {
            iVar9 = *(int *)(*(long *)(param_1 + 0x10) + 0x58);
          }
          FUN_ffffff80084f1158(param_1,DAT_ffffff80089b6a80 + iVar9);
        }
        *(char *)(param_1 + 0x8d) = (char)uVar11;
        param_2 = lVar16;
        if (lVar19 != lVar16) goto LAB_ffffff80084f17a0;
        if ((uVar11 & 0xffffffc2) == 0) goto LAB_ffffff80084f1884;
LAB_ffffff80084f15d4:
        *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(*(long *)(param_1 + 0x130) + 0x20);
LAB_ffffff80084f15e0:
        if (uVar21 == 0) {
          if ((*(byte *)(param_1 + 0x8d) & 0xde) == 0) {
LAB_ffffff80084f19e0:
            plVar2 = (long *)(param_1 + 0x30);
            plVar15 = (long *)*plVar2;
            if (plVar15 != plVar2 && plVar15 != (long *)0x0) {
              do {
                *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
                lVar20 = *plVar15;
                plVar4 = (long *)plVar15[1];
                *plVar15 = 0;
                plVar15[1] = 0;
                *(long **)(lVar20 + 8) = plVar4;
                *plVar4 = lVar20;
                FUN_ffffff80084c9b70(plVar15);
                plVar15 = (long *)*plVar2;
              } while (plVar15 != (long *)0x0 && plVar15 != plVar2);
              *(undefined4 *)(param_1 + 0x48) = 0;
              goto LAB_ffffff80084f15e4;
            }
          }
          else {
            plVar15 = *(long **)(param_1 + 0x30);
            plVar2 = (long *)(param_1 + 0x30);
            if (plVar2 != plVar15 && plVar15 != (long *)0x0) {
              do {
                *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
                lVar20 = *plVar15;
                plVar4 = (long *)plVar15[1];
                *plVar15 = 0;
                plVar15[1] = 0;
                *(long **)(lVar20 + 8) = plVar4;
                *plVar4 = lVar20;
                uVar18 = plVar15[0xb];
                FUN_ffffff8008684338(lVar1);
                FUN_ffffff8008086b80();
                uVar18 = uVar18 & 0xfffffffffffffffe;
                if ((uVar18 == 0) ||
                   (uVar18 = (**(code **)(*(long *)(uVar18 + 0x20) + 0x68))(uVar18,plVar15,0),
                   uVar18 == 0 || 0xfffffffffffff000 < uVar18)) {
                  (**(code **)(param_1 + 0x128))(param_1,plVar15);
                }
                else {
                  (**(code **)(uVar18 + 0x128))(uVar18,plVar15);
                  piVar3 = (int *)(uVar18 + 0x2c);
                  Hint_Prefetch(piVar3,2,0,1);
                  do {
                    iVar9 = *piVar3;
                    cVar6 = '\x01';
                    bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                    if (bVar8) {
                      *piVar3 = iVar9 + -1;
                      cVar6 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar6 != '\0');
                  DataMemoryBarrier(2,3);
                  if (iVar9 + -1 == 0) {
                    FUN_ffffff80084eff40(uVar18);
                  }
                }
                FUN_ffffff8008086d88();
                FUN_ffffff8008683f60(lVar1);
                if ((*(byte *)(param_1 + 0x8d) & 0xde) == 0) goto LAB_ffffff80084f19e0;
                plVar15 = (long *)*plVar2;
              } while (plVar15 != (long *)0x0 && plVar15 != plVar2);
            }
          }
          *(undefined4 *)(param_1 + 0x48) = 0;
        }
        goto LAB_ffffff80084f15e4;
      }
LAB_ffffff80084f1a3c:
      if ((param_4 & 4) == 0) {
LAB_ffffff80084f1a44:
        FUN_ffffff8008684338(lVar1);
        return 0;
      }
      uVar13 = 0;
    }
    else {
      uVar21 = uVar14 & 0xffffffde;
      bVar8 = (bVar5 & 0xde) == 0;
      if (param_2 == 0) {
        if (bVar8) {
          uVar12 = 0xffffffea;
          goto LAB_ffffff80084f175c;
        }
        param_2 = param_1 + 0x98;
      }
      else {
        if (bVar8) {
          if ((param_3 & 0xc2) == 0) goto LAB_ffffff80084f156c;
          goto LAB_ffffff80084f16d0;
        }
        iVar9 = FUN_ffffff8008270110(param_2,param_1 + 0x98,cVar6);
        if (iVar9 == 0) {
          param_2 = param_1 + 0x98;
        }
      }
      if ((param_3 & 0xc2) != 0) {
LAB_ffffff80084f16d0:
        *(long *)(param_1 + 0x18) = DAT_ffffff80089b6a80;
        if (uVar21 != 0) goto LAB_ffffff80084f16e8;
LAB_ffffff80084f156c:
        lVar19 = param_1 + 0x98;
        uVar21 = 0;
        if (uVar14 == uVar10) {
          uVar21 = 0;
          if (param_2 != lVar19) goto LAB_ffffff80084f1790;
          goto LAB_ffffff80084f1a3c;
        }
        goto LAB_ffffff80084f1574;
      }
LAB_ffffff80084f16e8:
      lVar16 = param_1 + 0x98;
      if (lVar16 == param_2) goto LAB_ffffff80084f1a30;
      lVar19 = lVar16;
      if ((param_4 & 1) == 0) {
        if (((param_4 >> 1 & 1) == 0) || ((bVar5 & 0xc2) == 0)) {
          uVar12 = 0;
LAB_ffffff80084f175c:
          FUN_ffffff8008684338(lVar1);
          return uVar12;
        }
        if (uVar13 == 4) goto LAB_ffffff80084f1a44;
        uVar11 = 4;
        *(long *)(param_1 + 0x20) = DAT_ffffff80089b6a80;
        FUN_ffffff80084efec0(param_1);
        local_4 = 0;
        goto LAB_ffffff80084f1590;
      }
      if (uVar14 != uVar10) goto LAB_ffffff80084f1574;
LAB_ffffff80084f1790:
      local_4 = param_4 & 4;
      lVar19 = param_1 + 0x98;
      *(long *)(param_1 + 0x20) = DAT_ffffff80089b6a80;
      uVar11 = uVar13;
LAB_ffffff80084f17a0:
      FUN_ffffff8008683b40(param_1 + 0x94);
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      DataMemoryBarrier(2,2);
      FUN_ffffff8008270300(lVar19,param_2,*(undefined1 *)(lVar20 + 0x26f));
      DataMemoryBarrier(2,2);
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      FUN_ffffff8008683fb8(param_1 + 0x94);
      lVar20 = *(long *)(*(long *)(param_1 + 0x148) + 0x228);
      if (((lVar20 != 0) && (pcVar17 = *(code **)(lVar20 + 0x18), pcVar17 != (code *)0x0)) &&
         (*(short *)(param_1 + 0xb8) != 0)) {
        FUN_ffffff8008683ea0(param_1 + 0xc0);
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
        DataMemoryBarrier(2,2);
        (*pcVar17)(param_1 + 0xb8,*(undefined8 *)(param_1 + 0x148),lVar19);
        DataMemoryBarrier(2,2);
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
        FUN_ffffff80086842b0(param_1 + 0xc0);
      }
      if ((uVar11 & 0xffffffc2) == 0) {
        *(long *)(param_1 + 0x18) =
             DAT_ffffff80089b6a80 - (*(int *)(*(long *)(param_1 + 0x10) + 0x70) << 1);
        if (uVar13 != uVar11) {
LAB_ffffff80084f1884:
          *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(*(long *)(param_1 + 0x130) + 0x18);
          goto LAB_ffffff80084f15e0;
        }
      }
      else if (uVar13 != uVar11) goto LAB_ffffff80084f15d4;
LAB_ffffff80084f15e4:
      uVar13 = 1;
      if (local_4 == 0) {
        FUN_ffffff8008684338(lVar1);
        goto LAB_ffffff80084f1684;
      }
    }
    if ((param_4 >> 0x1e & 1) == 0) {
      *(byte *)(param_1 + 0x8c) = *(byte *)(param_1 + 0x8c) & 0x7f;
    }
    else {
      *(byte *)(param_1 + 0x8c) = *(byte *)(param_1 + 0x8c) | 0x80;
    }
  }
  FUN_ffffff8008684338(lVar1);
  if (uVar13 == 0) {
    return 0;
  }
LAB_ffffff80084f1684:
  FUN_ffffff80084ecdc0(1,param_1);
  FUN_ffffff80084ed218(param_1,0x1c,0);
  return 0;
}

