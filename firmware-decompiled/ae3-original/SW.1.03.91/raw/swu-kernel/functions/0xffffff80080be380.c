// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080be380
// address: 0xffffff80080be380
// body: available
// range: 0xffffff80080be380-0xffffff80080be4bb inclusive
// range: 0xffffff80080be4c0-0xffffff80080be563 inclusive
// range: 0xffffff80080be568-0xffffff80080be65b inclusive
// range: 0xffffff80080be660-0xffffff80080beb3b inclusive
// range: 0xffffff80080beb40-0xffffff80080bebdb inclusive
// range: 0xffffff80080bebe0-0xffffff80080bec3f inclusive
// range: 0xffffff80080bec44-0xffffff80080bed7b inclusive
// range: 0xffffff80080bed80-0xffffff80080beddb inclusive
// range: 0xffffff80080bede0-0xffffff80080bee83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080be380(undefined **param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined **ppuVar3;
  long *plVar4;
  undefined1 *puVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined **ppuVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined **ppuVar18;
  ulong uVar19;
  int *piVar20;
  ulong uVar21;
  int *piVar22;
  uint uVar23;
  undefined *puVar24;
  char local_29;
  ushort local_28 [2];
  int local_24;
  undefined8 local_20;
  long local_10;
  char local_8;
  
  FUN_ffffff8008014090();
  lVar10 = sp_el0;
  piVar22 = *(int **)(*(long *)(lVar10 + 0x608) + 0x30);
  if (piVar22 == (int *)0x0) {
    cVar8 = FUN_ffffff800802b3e0(uRam0000000000000020,0x15);
    if (cVar8 == '\0') {
      return 0xffffffffffffffff;
    }
  }
  else {
    Hint_Prefetch(piVar22,2,0,1);
    do {
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar22,0x10);
      if (bVar7) {
        *piVar22 = *piVar22 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    cVar8 = FUN_ffffff800802b3e0(*(undefined8 *)(piVar22 + 8),0x15);
    if (cVar8 == '\0') {
      Hint_Prefetch(piVar22,2,0,1);
      do {
        iVar9 = *piVar22;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar22,0x10);
        if (bVar7) {
          *piVar22 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        FUN_ffffff80080baaa0(piVar22);
        return 0xffffffffffffffff;
      }
      return 0xffffffffffffffff;
    }
  }
  if (DAT_ffffff80089bda0c != '\0') {
    if (param_1 != &PTR_DAT_ffffff80089d7e88) goto LAB_ffffff80080be460;
LAB_ffffff80080be660:
    if (param_4 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff800878e180,param_4);
      if (piVar22 != (int *)0x0) {
        Hint_Prefetch(piVar22,2,0,1);
        do {
          iVar9 = *piVar22;
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar22,0x10);
          if (bVar7) {
            *piVar22 = iVar9 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar9 + -1 == 0) {
          FUN_ffffff80080baaa0(piVar22);
          return 0xffffffffffffffea;
        }
      }
      return 0xffffffffffffffea;
    }
    DAT_ffffff8008aae3b8 = 1;
    if ((_DAT_ffffff8008aacd14 & 1) == 0) {
      puVar1 = (undefined8 *)sp_el0;
      *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
      uVar21 = _DAT_ffffff8008aaccb8;
      if ((_DAT_ffffff8008aaccb8 & 3) == 0) {
        *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
        lVar10 = tpidr_el1;
        plVar4 = (long *)(uVar21 + lVar10);
        do {
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar4,0x10);
          if (bVar7) {
            *plVar4 = *plVar4 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        iVar9 = *(int *)(puVar1 + 2);
        *(int *)(puVar1 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        Hint_Prefetch(0xffffff8008aaccb0,2,0,1);
        do {
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0xffffff8008aaccb0,0x10);
          if (bVar7) {
            cVar8 = ExclusiveMonitorsStatus();
            _DAT_ffffff8008aaccb0 = _DAT_ffffff8008aaccb0 + 1;
          }
        } while (cVar8 != '\0');
      }
      puVar1 = (undefined8 *)sp_el0;
      iVar9 = *(int *)(puVar1 + 2);
      *(int *)(puVar1 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    ppuVar15 = (undefined **)&DAT_ffffff8008aacc90;
    uVar21 = 0;
    uVar17 = 0x63677270;
    puVar12 = _DAT_ffffff8008aacc90;
    goto LAB_ffffff80080be708;
  }
  FUN_ffffff8008683ba8(0xffffff8008aadeb8);
  if (DAT_ffffff80089bda0c == '\0') {
    DAT_ffffff80089bda0c = '\x01';
    puVar12 = &DAT_ffffff80089c4f80;
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    while (puVar12 = (undefined *)(*(long *)(puVar12 + 0x308) + -0x308),
          puVar12 != &DAT_ffffff80089c4f80) {
      puVar24 = puVar12;
      do {
        puVar1 = (undefined8 *)(puVar24 + 0x6f0);
        if (((puVar1 != *(undefined8 **)(puVar24 + 0x6f0)) ||
            (*(undefined **)(puVar24 + 0x6e8) != &DAT_ffffff80089d7d08)) &&
           (DAT_ffffff8008a8b574 == '\0')) {
          DAT_ffffff8008a8b574 = 1;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080beb3c);
          (*pcVar6)();
        }
        FUN_ffffff8008683b40(*(long *)(puVar24 + 0x618) + 0x808);
        if ((*(uint *)(puVar24 + 0x2c) >> 2 & 1) == 0) {
          piVar20 = *(int **)(puVar24 + 0x6e8);
          if ((piVar20 + 6 == *(int **)(piVar20 + 6)) && (piVar20 + 10 == *(int **)(piVar20 + 10)))
          {
            for (piVar16 = *(int **)(piVar20 + 0xe); piVar20 + 0xe != piVar16;
                piVar16 = *(int **)piVar16) {
              FUN_ffffff80080bc2c8(*(undefined8 *)(piVar16 + -8),1);
            }
          }
          puVar13 = *(undefined8 **)(piVar20 + 8);
          *(undefined8 **)(piVar20 + 8) = puVar1;
          *puVar1 = piVar20 + 6;
          *(undefined8 **)(puVar24 + 0x6f8) = puVar13;
          *puVar13 = puVar1;
          Hint_Prefetch(piVar20,2,0,1);
          do {
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar20,0x10);
            if (bVar7) {
              *piVar20 = *piVar20 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
        }
        FUN_ffffff8008683fb8(*(long *)(puVar24 + 0x618) + 0x808);
        puVar24 = (undefined *)(*(long *)(puVar24 + 0x4b0) + -0x4b0);
      } while (puVar24 != puVar12);
    }
    FUN_ffffff8008684100(&DAT_ffffff80089b5100);
  }
  FUN_ffffff8008684060(0xffffff8008aadeb8);
  if (param_1 == &PTR_DAT_ffffff80089d7e88) goto LAB_ffffff80080be660;
LAB_ffffff80080be460:
  FUN_ffffff80080bbbf0(0xffffff8008aacca0);
  iVar9 = FUN_ffffff80080b8960(param_4,local_28);
  puVar5 = DAT_ffffff80089d0180;
  if (iVar9 != 0) {
    uVar19 = (ulong)iVar9;
    goto LAB_ffffff80080be504;
  }
  uVar23 = (uint)local_28[0];
  if ((local_28[0] & 1) != 0) {
    if (DAT_ffffff80089d0180 == &DAT_ffffff8008aacc90) {
      ppuVar18 = (undefined **)PTR_PTR_ffffff80089d7e30;
      cVar8 = local_8;
      lVar10 = local_10;
      if ((undefined **)PTR_PTR_ffffff80089d7e30 != &PTR_PTR_ffffff80089d7e30)
      goto LAB_ffffff80080be4d8;
      goto LAB_ffffff80080bed18;
    }
    puVar1 = (undefined8 *)sp_el0;
    *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
    uVar21 = *(ulong *)(puVar5 + 0x28);
    if ((uVar21 & 3) == 0) {
      *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
      lVar10 = tpidr_el1;
      plVar4 = (long *)(uVar21 + lVar10);
      do {
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar4,0x10);
        if (bVar7) {
          *plVar4 = *plVar4 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar9 = *(int *)(puVar1 + 2);
      bVar7 = true;
      *(int *)(puVar1 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      plVar4 = (long *)(puVar5 + 0x20);
      if ((((uint)*(undefined8 *)(puVar5 + 0x28) >> 1 & 1) == 0) &&
         (lVar10 = *(long *)(puVar5 + 0x20), lVar10 != 0)) {
        plVar2 = (long *)(puVar5 + 0x20);
        Hint_Prefetch(plVar2,2,0,1);
        do {
          lVar14 = *plVar2;
          if (*plVar2 != lVar10) goto LAB_ffffff80080bebd0;
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar7) {
            *plVar2 = lVar10 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        lVar14 = lVar10;
LAB_ffffff80080bebd0:
        if (lVar10 != lVar14) {
          do {
            if (lVar14 == 0) goto LAB_ffffff80080bec14;
            Hint_Prefetch(plVar4,2,0,1);
            do {
              lVar10 = *plVar4;
              if (*plVar4 != lVar14) goto LAB_ffffff80080bec00;
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar4,0x10);
              if (bVar7) {
                *plVar4 = lVar14 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            DataMemoryBarrier(2,3);
            lVar10 = lVar14;
LAB_ffffff80080bec00:
            bVar7 = lVar14 != lVar10;
            lVar14 = lVar10;
          } while (bVar7);
        }
        bVar7 = true;
      }
      else {
LAB_ffffff80080bec14:
        bVar7 = false;
      }
    }
    puVar1 = (undefined8 *)sp_el0;
    iVar9 = *(int *)(puVar1 + 2);
    *(int *)(puVar1 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar5 = DAT_ffffff80089d0180;
    if (bVar7) {
      if ((*(uint *)(DAT_ffffff80089d0180 + 0x84) & 1) == 0) {
        puVar1 = (undefined8 *)sp_el0;
        *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
        uVar21 = *(ulong *)(puVar5 + 0x28);
        if ((uVar21 & 3) == 0) {
          *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
          lVar10 = tpidr_el1;
          plVar4 = (long *)(uVar21 + lVar10);
          do {
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar4,0x10);
            if (bVar7) {
              *plVar4 = *plVar4 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          iVar9 = *(int *)(puVar1 + 2);
          *(int *)(puVar1 + 2) = iVar9 + -1;
          if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        else {
          plVar4 = (long *)(puVar5 + 0x20);
          Hint_Prefetch(plVar4,2,0,1);
          do {
            lVar10 = *plVar4;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar4,0x10);
            if (bVar7) {
              *plVar4 = lVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          if (lVar10 + -1 == 0) {
            (**(code **)(puVar5 + 0x30))();
          }
        }
        puVar1 = (undefined8 *)sp_el0;
        iVar9 = *(int *)(puVar1 + 2);
        *(int *)(puVar1 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      uVar23 = (uint)local_28[0];
      goto LAB_ffffff80080be488;
    }
LAB_ffffff80080bed88:
    FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
    goto LAB_ffffff80080be630;
  }
LAB_ffffff80080be488:
  ppuVar18 = (undefined **)PTR_PTR_ffffff80089d7e30;
  cVar8 = local_8;
  lVar10 = local_10;
  if ((undefined **)PTR_PTR_ffffff80089d7e30 != &PTR_PTR_ffffff80089d7e30) {
LAB_ffffff80080be4d8:
    do {
      ppuVar15 = ppuVar18 + -0x35;
      if ((ppuVar15 != (undefined **)&DAT_ffffff8008aacc90) &&
         ((lVar10 == 0 || (iVar9 = FUN_ffffff8008270830(lVar10,ppuVar18 + 0x208), iVar9 == 0)))) {
        if (((uVar23 != 0) || (cVar8 != '\0')) && (uVar23 != *(uint *)(ppuVar18 + -0x34))) {
          if (lVar10 == 0) goto LAB_ffffff80080be4c8;
          uVar19 = 0xfffffffffffffff0;
          goto LAB_ffffff80080be504;
        }
        if (*(int *)(ppuVar18 + 2) != local_24) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878e1a8);
        }
        uVar21 = FUN_ffffff80081d5330(*ppuVar15,0);
        if (0xfffffffffffff000 < uVar21) goto LAB_ffffff80080bed88;
        puVar1 = (undefined8 *)sp_el0;
        *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
        puVar12 = ppuVar18[-0x30];
        if (((ulong)puVar12 & 3) == 0) {
          *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
          lVar10 = tpidr_el1;
          plVar4 = (long *)(puVar12 + lVar10);
          do {
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar4,0x10);
            if (bVar7) {
              *plVar4 = *plVar4 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          iVar9 = *(int *)(puVar1 + 2);
          bVar7 = true;
          *(int *)(puVar1 + 2) = iVar9 + -1;
          if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          goto LAB_ffffff80080be5f4;
        }
        ppuVar3 = ppuVar18 + -0x31;
        if ((((uint)ppuVar18[-0x30] >> 1 & 1) != 0) ||
           (puVar12 = ppuVar18[-0x31], puVar12 == (undefined *)0x0)) goto LAB_ffffff80080bee14;
        Hint_Prefetch(ppuVar3,2,0,1);
        goto LAB_ffffff80080bedb4;
      }
LAB_ffffff80080be4c8:
      ppuVar18 = (undefined **)*ppuVar18;
    } while (ppuVar18 != &PTR_PTR_ffffff80089d7e30);
  }
  if ((uVar23 != 0) || (local_8 != '\0')) {
LAB_ffffff80080bed18:
    uVar19 = 0xffffffffffffffff;
    if (piVar22 != (int *)&DAT_ffffff80089d7df8) goto LAB_ffffff80080be504;
    ppuVar15 = (undefined **)FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24080c0,0x1228);
    if (ppuVar15 == (undefined **)0x0) {
      uVar19 = 0xfffffffffffffff4;
      goto LAB_ffffff80080be504;
    }
    FUN_ffffff80080b8d58(ppuVar15,local_28);
    iVar9 = FUN_ffffff80080be090(ppuVar15,local_28[0]);
    uVar19 = (ulong)iVar9;
    if (iVar9 != 0) {
      FUN_ffffff8008272688(ppuVar15 + 0x38);
      FUN_ffffff8008151e68(ppuVar15);
      goto LAB_ffffff80080be504;
    }
    uVar21 = 0;
    goto LAB_ffffff80080bec7c;
  }
  uVar19 = 0xffffffffffffffea;
LAB_ffffff80080be504:
  FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
  FUN_ffffff8008151e68(local_20);
  FUN_ffffff8008151e68(local_10);
  goto LAB_ffffff80080be520;
LAB_ffffff80080bee14:
  bVar7 = false;
  goto LAB_ffffff80080be5f4;
  while( true ) {
    cVar8 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(ppuVar3,0x10);
    if (bVar7) {
      *ppuVar3 = puVar12 + 1;
      cVar8 = ExclusiveMonitorsStatus();
    }
    if (cVar8 == '\0') break;
LAB_ffffff80080bedb4:
    puVar24 = *ppuVar3;
    if (*ppuVar3 != puVar12) goto LAB_ffffff80080bedd0;
  }
  DataMemoryBarrier(2,3);
  puVar24 = puVar12;
LAB_ffffff80080bedd0:
  if (puVar12 != puVar24) {
    do {
      if (puVar24 == (undefined *)0x0) goto LAB_ffffff80080bee14;
      Hint_Prefetch(ppuVar3,2,0,1);
      do {
        puVar12 = *ppuVar3;
        if (*ppuVar3 != puVar24) goto LAB_ffffff80080bee00;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ppuVar3,0x10);
        if (bVar7) {
          *ppuVar3 = puVar24 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      puVar12 = puVar24;
LAB_ffffff80080bee00:
      bVar7 = puVar12 != puVar24;
      puVar24 = puVar12;
    } while (bVar7);
  }
  bVar7 = true;
LAB_ffffff80080be5f4:
  puVar1 = (undefined8 *)sp_el0;
  iVar9 = *(int *)(puVar1 + 2);
  *(int *)(puVar1 + 2) = iVar9 + -1;
  if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (bVar7) {
LAB_ffffff80080bec7c:
    FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
    FUN_ffffff8008151e68(local_20);
    FUN_ffffff8008151e68(local_10);
    uVar17 = 0x27e0eb;
    puVar12 = *ppuVar15;
LAB_ffffff80080be708:
    uVar19 = FUN_ffffff80081d5090(param_1,param_2,puVar12,uVar17,&local_29,0);
    if (!(piVar22 == (int *)&DAT_ffffff80089d7df8 || 0xfffffffffffff000 < uVar19)) {
      FUN_ffffff8008681820(&DAT_ffffff80089d7dd0);
      FUN_ffffff8008683ba8(0xffffff8008aadeb8);
      lVar10 = FUN_ffffff80080ba000(*(undefined8 *)(piVar22 + 0xc),ppuVar15);
      FUN_ffffff8008684060(0xffffff8008aadeb8);
      FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
      uVar11 = FUN_ffffff80081d4f00(*(undefined8 *)(lVar10 + 0xd0),*(undefined8 *)(uVar19 + 0x68));
      FUN_ffffff8008173cd8(uVar19);
      uVar19 = uVar11;
    }
    if ((uVar19 < 0xfffffffffffff001) && (local_29 != '\0')) {
      if (uVar21 != 0) {
LAB_ffffff80080bec3c:
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bec40);
        (*pcVar6)();
      }
    }
    else {
      if ((*(uint *)((long)ppuVar15 + 0x84) & 1) == 0) {
        puVar1 = (undefined8 *)sp_el0;
        *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
        puVar12 = ppuVar15[5];
        if (((ulong)puVar12 & 3) == 0) {
          *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
          lVar10 = tpidr_el1;
          plVar4 = (long *)(puVar12 + lVar10);
          do {
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar4,0x10);
            if (bVar7) {
              *plVar4 = *plVar4 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          iVar9 = *(int *)(puVar1 + 2);
          *(int *)(puVar1 + 2) = iVar9 + -1;
          if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        else {
          ppuVar18 = ppuVar15 + 4;
          Hint_Prefetch(ppuVar18,2,0,1);
          do {
            puVar12 = *ppuVar18;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(ppuVar18,0x10);
            if (bVar7) {
              *ppuVar18 = puVar12 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          if (puVar12 + -1 == (undefined *)0x0) {
            (*(code *)ppuVar15[6])();
          }
        }
        puVar1 = (undefined8 *)sp_el0;
        iVar9 = *(int *)(puVar1 + 2);
        *(int *)(puVar1 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      if (uVar21 != 0) {
        if (local_29 != '\0') goto LAB_ffffff80080bec3c;
        FUN_ffffff800815eab0(uVar21);
      }
    }
    if (piVar22 != (int *)0x0) {
      Hint_Prefetch(piVar22,2,0,1);
      do {
        iVar9 = *piVar22;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar22,0x10);
        if (bVar7) {
          *piVar22 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        FUN_ffffff80080baaa0(piVar22);
        return uVar19;
      }
      return uVar19;
    }
  }
  else {
    FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
    if (uVar21 != 0) {
      FUN_ffffff800815eab0(uVar21);
    }
LAB_ffffff80080be630:
    uVar19 = 0xfffffffffffffdff;
    FUN_ffffff80080928a0(10);
    uVar17 = sp_el0;
    FUN_ffffff800826f480(0,uVar17);
    FUN_ffffff8008151e68(local_20);
    FUN_ffffff8008151e68(local_10);
LAB_ffffff80080be520:
    if (piVar22 != (int *)0x0) {
      Hint_Prefetch(piVar22,2,0,1);
      do {
        iVar9 = *piVar22;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar22,0x10);
        if (bVar7) {
          *piVar22 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        FUN_ffffff80080baaa0(piVar22);
        return uVar19;
      }
    }
  }
  return uVar19;
}

