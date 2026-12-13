// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b9338
// address: 0xffffff80085b9338
// body: available
// range: 0xffffff80085b9338-0xffffff80085b937b inclusive
// range: 0xffffff80085b9380-0xffffff80085b93cb inclusive
// range: 0xffffff80085b93d0-0xffffff80085b9553 inclusive
// range: 0xffffff80085b9558-0xffffff80085b9573 inclusive
// range: 0xffffff80085b9578-0xffffff80085b9623 inclusive
// range: 0xffffff80085b9628-0xffffff80085b96d3 inclusive
// range: 0xffffff80085b96d8-0xffffff80085b979b inclusive
// range: 0xffffff80085b97a0-0xffffff80085b98ab inclusive
// range: 0xffffff80085b98b0-0xffffff80085b98cb inclusive
// range: 0xffffff80085b98d0-0xffffff80085b9b53 inclusive
// range: 0xffffff80085b9b58-0xffffff80085b9cf7 inclusive
// range: 0xffffff80085b9d00-0xffffff80085b9d37 inclusive
// range: 0xffffff80085b9d3c-0xffffff80085b9d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085b9338(long *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  ushort uVar16;
  long lVar17;
  ushort uVar18;
  bool bVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  
  FUN_ffffff8008014090();
  lVar17 = param_3[1];
  piVar1 = (int *)(lVar17 + 0xb44);
  do {
    iVar20 = *(int *)(lVar17 + 0xb44);
    if (iVar20 == 0x7fffffff) {
      iVar21 = 1;
    }
    else {
      iVar21 = iVar20 + 1;
    }
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      if (*piVar1 != iVar20) goto LAB_ffffff80085b93ac;
      cVar4 = '\x01';
      bVar19 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar19) {
        *piVar1 = iVar21;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar3 = iVar20;
LAB_ffffff80085b93ac:
  } while (iVar20 != iVar3);
  if (((*(ushort *)(param_2 + 0xc) >> 4 & 1) != 0) && ((int)param_2[0x10] == 0)) {
    if (DAT_ffffff8008a8b6d3 == '\0') {
      DAT_ffffff8008a8b6d3 = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b9cf8);
      (*pcVar6)();
    }
    return 0xffffffea;
  }
  if (*param_3 == 0) {
    bVar19 = false;
    uVar18 = 1;
  }
  else {
    uVar16 = *(ushort *)(*param_3 + 6);
    bVar19 = true;
    uVar18 = uVar16 >> 10 & 1;
    if (((uVar16 >> 8 & 1) == 0) && (bVar19 = false, (uVar16 & 0x400) == 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087eae08);
      uVar18 = 0;
    }
  }
  uVar9 = 0;
  uVar22 = *(uint *)(param_2 + 0x22);
  while( true ) {
    lVar17 = param_1[3];
    uVar8 = (uint)*(ushort *)(param_1 + 4);
    uVar5 = (undefined2)uVar22;
    if ((int)uVar22 < (int)uVar8) break;
    if (uVar8 < 0x40) {
      if ((uVar8 != 0) &&
         (uVar11 = -1L << ((ulong)(0x40 - uVar8) & 0x3f),
         uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8,
         uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10,
         ((*(ulong *)(lVar17 + 0x100) ^ param_2[0x20]) & (uVar11 >> 0x20 | uVar11 << 0x20)) != 0))
      break;
    }
    else {
      if (*(long *)(lVar17 + 0x100) != param_2[0x20]) break;
      if (uVar8 - 0x40 != 0) {
        uVar14 = param_2[0x21];
        uVar15 = *(ulong *)(lVar17 + 0x108);
        uVar11 = -1L << ((ulong)(0x40 - (uVar8 - 0x40)) & 0x3f);
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        if (((uVar15 ^ uVar14) & (uVar11 >> 0x20 | uVar11 << 0x20)) != 0) {
          if (uVar18 == 0) goto LAB_ffffff80085b95ac;
          lVar23 = *param_1;
          goto LAB_ffffff80085b94dc;
        }
      }
    }
    if (uVar22 == uVar8) {
      if ((*(ushort *)((long)param_1 + 0x22) >> 2 & 1) == 0) {
        FUN_ffffff80085b8e08(lVar17);
        param_1[3] = 0;
      }
      *(int *)((long)param_1 + 0x24) = iVar21;
      goto LAB_ffffff80085b95d0;
    }
    *(int *)((long)param_1 + 0x24) = iVar21;
    uVar9 = 1 << (ulong)((uVar8 ^ 0xffffffe7) & 0x1f) &
            *(uint *)((long)param_2 + (ulong)(*(ushort *)(param_1 + 4) >> 5) * 4 + 0x100);
    plVar10 = param_1 + 2;
    if (uVar9 == 0) {
      plVar10 = param_1 + 1;
    }
    if ((long *)*plVar10 == (long *)0x0) {
      if (uVar18 == 0) {
        if (bVar19) goto LAB_ffffff80085b9a58;
        FUN_ffffff80080fcfec(&DAT_ffffff80087eae78);
      }
      plVar10 = (long *)FUN_ffffff8008150870(DAT_ffffff80089c3908,0x2088020);
      if (plVar10 == (long *)0x0) goto LAB_ffffff80085b9c8c;
      *(undefined2 *)(plVar10 + 4) = uVar5;
      *plVar10 = (long)param_1;
      *(int *)((long)plVar10 + 0x24) = iVar21;
      if (uVar9 == 0) {
        param_1[1] = (long)plVar10;
        param_1 = plVar10;
      }
      else {
        param_1[2] = (long)plVar10;
        param_1 = plVar10;
      }
      goto LAB_ffffff80085b95d0;
    }
    param_1 = (long *)*plVar10;
  }
  if (uVar18 == 0) {
LAB_ffffff80085b95ac:
    if (bVar19) {
LAB_ffffff80085b9a58:
      uVar11 = 0xfffffffe;
      FUN_ffffff80080fcfec(&DAT_ffffff80087eae48);
      goto LAB_ffffff80085b9764;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087eae78);
  }
  lVar23 = *param_1;
  uVar14 = param_2[0x20] ^ *(ulong *)(lVar17 + 0x100);
  if (uVar14 == 0) {
    uVar14 = param_2[0x21];
    uVar15 = *(ulong *)(lVar17 + 0x108);
LAB_ffffff80085b94dc:
    uVar14 = uVar14 ^ uVar15;
    iVar20 = 0x7f;
    uVar8 = 0x80;
    if (uVar14 != 0) goto LAB_ffffff80085b9d1c;
  }
  else {
    iVar20 = 0x3f;
LAB_ffffff80085b9d1c:
    uVar11 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar8 = (iVar20 + (int)LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20)) - 0x3f;
  }
  if ((int)uVar8 < (int)uVar22) {
    plVar10 = (long *)FUN_ffffff8008150870(DAT_ffffff80089c3908,0x2088020);
    plVar12 = (long *)FUN_ffffff8008150870(DAT_ffffff80089c3908,0x2088020);
    if (plVar10 == (long *)0x0 || plVar12 == (long *)0x0) {
      if (plVar10 != (long *)0x0) {
        FUN_ffffff80081518f0(DAT_ffffff80089c3908,plVar10);
      }
      if (plVar12 != (long *)0x0) {
        uVar11 = 0xfffffff4;
        FUN_ffffff80081518f0(DAT_ffffff80089c3908,plVar12);
        goto LAB_ffffff80085b9764;
      }
      goto LAB_ffffff80085b9c8c;
    }
    *(short *)(plVar10 + 4) = (short)uVar8;
    *plVar10 = lVar23;
    lVar17 = param_1[3];
    plVar10[3] = lVar17;
    piVar1 = (int *)(lVar17 + 0xd4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar19 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar19) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    *(int *)((long)plVar10 + 0x24) = iVar21;
    if (uVar9 == 0) {
      *(long **)(lVar23 + 8) = plVar10;
    }
    else {
      *(long **)(lVar23 + 0x10) = plVar10;
    }
    *(undefined2 *)(plVar12 + 4) = uVar5;
    *plVar12 = (long)plVar10;
    *param_1 = (long)plVar10;
    *(int *)((long)plVar12 + 0x24) = iVar21;
    if ((1 << (ulong)((uVar8 ^ 0xffffffe7) & 0x1f) &
        *(uint *)((long)param_2 + (long)((int)uVar8 >> 5) * 4 + 0x100)) == 0) {
      plVar10[1] = (long)plVar12;
      plVar10[2] = (long)param_1;
      param_1 = plVar12;
    }
    else {
      plVar10[1] = (long)param_1;
      plVar10[2] = (long)plVar12;
      param_1 = plVar12;
    }
  }
  else {
    plVar10 = (long *)FUN_ffffff8008150870(DAT_ffffff80089c3908,0x2088020);
    if (plVar10 == (long *)0x0) {
LAB_ffffff80085b9c8c:
      uVar11 = 0xfffffff4;
      goto LAB_ffffff80085b9764;
    }
    *(undefined2 *)(plVar10 + 4) = uVar5;
    *plVar10 = lVar23;
    *(int *)((long)plVar10 + 0x24) = iVar21;
    if (uVar9 == 0) {
      *(long **)(lVar23 + 8) = plVar10;
    }
    else {
      *(long **)(lVar23 + 0x10) = plVar10;
    }
    if ((1 << (ulong)((uVar22 ^ 0xffffffe7) & 0x1f) &
        *(uint *)(lVar17 + (long)((int)uVar22 >> 5) * 4 + 0x100)) == 0) {
      plVar10[1] = (long)param_1;
    }
    else {
      plVar10[2] = (long)param_1;
    }
    *param_1 = (long)plVar10;
    param_1 = plVar10;
  }
LAB_ffffff80085b95d0:
  if ((long *)0xfffffffffffff000 < param_1) {
    uVar11 = (ulong)param_1 & 0xffffffff;
    if ((int)param_1 == 0) {
      return 0;
    }
    goto LAB_ffffff80085b9764;
  }
  if (*param_3 == 0) {
    uVar16 = 0;
    uVar18 = 1;
  }
  else {
    uVar18 = *(ushort *)(*param_3 + 6);
    uVar16 = uVar18 >> 8 & 1;
    uVar18 = uVar18 >> 10 & 1;
  }
  lVar17 = param_1[3];
  uVar9 = *(uint *)((long)param_2 + 0x114) & 0x40012;
  plVar10 = param_1 + 3;
  if (lVar17 == 0) {
    uVar22 = 0x200;
    bVar19 = false;
LAB_ffffff80085b9bdc:
    param_1[5] = 0;
  }
  else {
    uVar22 = 0x200;
    plVar13 = (long *)0x0;
    plVar12 = plVar10;
    do {
      while (uVar8 = *(uint *)(lVar17 + 0x168), *(uint *)(param_2 + 0x2d) != uVar8) {
LAB_ffffff80085b9628:
        if (*(uint *)(param_2 + 0x2d) < uVar8) goto LAB_ffffff80085b9698;
LAB_ffffff80085b9630:
        plVar12 = (long *)(lVar17 + 0x98);
        lVar17 = *(long *)(lVar17 + 0x98);
        if (lVar17 == 0) goto LAB_ffffff80085b9698;
      }
      if ((*param_3 != 0) && ((*(ushort *)(*param_3 + 6) >> 9 & 1) != 0)) {
LAB_ffffff80085b9a7c:
        uVar11 = 0xffffffef;
        goto LAB_ffffff80085b9754;
      }
      if (uVar16 == 0) {
        if (((*(long *)(lVar17 + 0x18) != param_2[3]) ||
            (*(long *)(lVar17 + 0x158) != param_2[0x2b])) ||
           (*(long *)(lVar17 + 0xb0) != param_2[0x16] || *(long *)(lVar17 + 0xb8) != param_2[0x17]))
        {
          if (uVar9 == 2) {
            uVar22 = 0;
            if ((*(uint *)(lVar17 + 0x114) & 0x40012) == 2) {
              *(int *)(param_2 + 0x1a) = (int)param_2[0x1a] + 1;
              uVar8 = *(uint *)(lVar17 + 0x168);
              goto LAB_ffffff80085b9628;
            }
          }
          else {
            uVar22 = 0;
          }
          goto LAB_ffffff80085b9630;
        }
        if ((int)param_2[0x1a] != 0) {
          *(undefined4 *)(param_2 + 0x1a) = 0;
        }
        uVar9 = *(uint *)(lVar17 + 0x114);
        if ((uVar9 >> 0x16 & 1) == 0) goto LAB_ffffff80085b9a7c;
        if ((*(uint *)((long)param_2 + 0x114) >> 0x16 & 1) == 0) {
          *(undefined8 *)(lVar17 + 0x30) = 0;
          *(uint *)(lVar17 + 0x114) = uVar9 & 0xffbfffff;
        }
        else {
          lVar23 = param_2[6];
          *(uint *)(lVar17 + 0x114) = uVar9 | 0x400000;
          *(long *)(lVar17 + 0x30) = lVar23;
        }
        uVar11 = 0xffffffef;
        *(undefined4 *)(lVar17 + 0x16c) = *(undefined4 *)((long)param_2 + 0x16c);
        goto LAB_ffffff80085b9754;
      }
      if (((*(uint *)(lVar17 + 0x114) & 0x40012) == 2) == (uVar9 == 2)) {
        uVar22 = 0;
        bVar19 = true;
        goto LAB_ffffff80085b96ac;
      }
      uVar22 = 0;
      plVar2 = plVar12;
      if (uVar9 != 2 || plVar13 != (long *)0x0) {
        plVar2 = plVar13;
      }
      plVar12 = (long *)(lVar17 + 0x98);
      lVar17 = *(long *)(lVar17 + 0x98);
      plVar13 = plVar2;
    } while (lVar17 != 0);
LAB_ffffff80085b9698:
    bVar19 = false;
    if (plVar13 != (long *)0x0) {
      lVar17 = *plVar13;
      bVar19 = true;
      plVar12 = plVar13;
    }
LAB_ffffff80085b96ac:
    bVar7 = plVar10 == plVar12;
    plVar10 = plVar12;
    if (bVar7) goto LAB_ffffff80085b9bdc;
  }
  if ((int)param_2[0x1a] != 0) {
    lVar23 = param_1[3];
    if (lVar23 != 0) {
      do {
        if (((int)param_2[0x2d] == *(int *)(lVar23 + 0x168)) &&
           ((*(uint *)(lVar23 + 0x114) & 0x40012) == 2)) {
          plVar12 = *(long **)(lVar23 + 200);
          *(long **)(lVar23 + 200) = param_2 + 0x18;
          param_2[0x18] = lVar23 + 0xc0;
          param_2[0x19] = (long)plVar12;
          *plVar12 = (long)(param_2 + 0x18);
          plVar13 = (long *)param_2[0x18] + -0x18;
          plVar12 = *(long **)param_2[0x18];
          if (param_2 != plVar13) goto LAB_ffffff80085b985c;
          iVar21 = (int)param_2[0x1a];
          iVar20 = 0;
          goto LAB_ffffff80085b9730;
        }
        lVar23 = *(long *)(lVar23 + 0x98);
      } while (lVar23 != 0);
    }
    plVar13 = (long *)param_2[0x18] + -0x18;
    plVar12 = *(long **)param_2[0x18];
    if (param_2 != plVar13) {
LAB_ffffff80085b985c:
      iVar20 = (int)plVar13[0x1a] + 1;
      *(int *)(plVar13 + 0x1a) = iVar20;
      iVar21 = (int)param_2[0x1a];
      if (iVar20 == iVar21) {
        iVar20 = 0;
        do {
          iVar20 = iVar20 + 1;
          if (param_2 == plVar12 + -0x18) goto LAB_ffffff80085b9730;
          iVar3 = *(int *)(plVar12 + 2);
          *(int *)(plVar12 + 2) = iVar3 + 1;
          iVar21 = (int)param_2[0x1a];
          plVar12 = (long *)*plVar12;
        } while (iVar3 + 1 == iVar21);
      }
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b98ac);
      (*pcVar6)();
    }
LAB_ffffff80085b9d50:
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b9d54);
    (*pcVar6)();
  }
LAB_ffffff80085b9738:
  if (uVar16 == 0) {
    if (uVar18 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087eae78);
    }
LAB_ffffff80085b9740:
    uVar9 = FUN_ffffff80085b8b30(param_2,param_4);
    uVar11 = (ulong)uVar9;
    if (uVar9 == 0) {
      param_2[0x13] = lVar17;
      *plVar10 = (long)param_2;
      param_2[0x15] = (long)param_1;
      piVar1 = (int *)((long)param_2 + 0xd4);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar19 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar19) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_ffffff80085b7b58(0x18,param_2,param_3,uVar22 | 0x400);
      *(int *)(*(long *)(param_3[1] + 0x9a8) + 0xc) =
           *(int *)(*(long *)(param_3[1] + 0x9a8) + 0xc) + 1;
      if ((*(ushort *)((long)param_1 + 0x22) >> 2 & 1) == 0) {
        *(int *)(*(long *)(param_3[1] + 0x9a8) + 4) =
             *(int *)(*(long *)(param_3[1] + 0x9a8) + 4) + 1;
        *(ushort *)((long)param_1 + 0x22) = *(ushort *)((long)param_1 + 0x22) | 4;
      }
LAB_ffffff80085b9a08:
      lVar17 = param_3[1];
      if (*(long *)(lVar17 + 0x9b8) == 0) {
        uVar9 = *(uint *)((long)param_2 + 0x114);
        if ((uVar9 & 0x1400000) != 0) {
          FUN_ffffff8008092968(lVar17 + 0x9b0,*(int *)(lVar17 + 0x6bc) + DAT_ffffff80089b6a80);
          uVar9 = *(uint *)((long)param_2 + 0x114);
        }
      }
      else {
        uVar9 = *(uint *)((long)param_2 + 0x114);
      }
      if ((uVar9 >> 0x18 & 1) == 0) {
        FUN_ffffff80085b8088(param_3[1],param_1,FUN_ffffff80085b8100,1,0,0);
      }
      *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xffef;
      return 0;
    }
  }
  else if (bVar19) {
    uVar9 = FUN_ffffff80085b8b30(param_2,param_4);
    uVar11 = (ulong)uVar9;
    if (uVar9 == 0) {
      *plVar10 = (long)param_2;
      param_2[0x15] = (long)param_1;
      piVar1 = (int *)((long)param_2 + 0xd4);
      param_2[0x13] = *(long *)(lVar17 + 0x98);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar19 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar19) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_ffffff80085b7b58(0x18,param_2,param_3,0x100);
      if ((*(ushort *)((long)param_1 + 0x22) >> 2 & 1) == 0) {
        *(int *)(*(long *)(param_3[1] + 0x9a8) + 4) =
             *(int *)(*(long *)(param_3[1] + 0x9a8) + 4) + 1;
        *(ushort *)((long)param_1 + 0x22) = *(ushort *)((long)param_1 + 0x22) | 4;
      }
      iVar20 = *(int *)(lVar17 + 0xd0);
      FUN_ffffff80085b9148(lVar17,param_1,param_3[1]);
      if (lVar17 == param_1[5]) {
        param_1[5] = 0;
      }
      FUN_ffffff80085b8e08(lVar17);
      if (iVar20 != 0) {
        lVar17 = param_2[0x13];
        plVar10 = param_2 + 0x13;
        if ((lVar17 != 0) && (*(uint *)(lVar17 + 0x168) <= *(uint *)(param_2 + 0x2d))) {
          do {
            if ((*(uint *)(lVar17 + 0x114) & 0x40012) == 2) {
              *plVar10 = *(long *)(lVar17 + 0x98);
              FUN_ffffff80085b9148(lVar17,param_1,param_3[1]);
              if (param_1[5] == lVar17) {
                param_1[5] = 0;
              }
              iVar20 = iVar20 + -1;
              FUN_ffffff80085b8e08(lVar17);
            }
            else {
              plVar10 = (long *)(lVar17 + 0x98);
            }
            lVar17 = *plVar10;
          } while ((lVar17 != 0) && (*(uint *)(lVar17 + 0x168) <= *(uint *)(param_2 + 0x2d)));
          if (iVar20 == 0) goto LAB_ffffff80085b9a08;
        }
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b9d38);
        (*pcVar6)();
      }
      goto LAB_ffffff80085b9a08;
    }
  }
  else {
    if (uVar18 != 0) goto LAB_ffffff80085b9740;
    uVar11 = 0xfffffffe;
    FUN_ffffff80080fcfec(&DAT_ffffff80087eaeb8);
  }
LAB_ffffff80085b9754:
  if ((param_1 != (long *)0x0) && ((*(ushort *)((long)param_1 + 0x22) & 6) == 0)) {
    FUN_ffffff80085b8f10(param_3[1],param_1);
  }
LAB_ffffff80085b9764:
  if ((((*(ushort *)(param_2 + 0xc) >> 4 & 1) == 0) && (*(short *)((long)param_2 + 0x66) < 1)) &&
     (((int)param_2[0x10] != 0 || (lVar17 = FUN_ffffff80084ec8e8(param_2), lVar17 != 0)))) {
    FUN_ffffff80084ec300();
  }
  return uVar11;
LAB_ffffff80085b9730:
  if (iVar21 != iVar20) goto LAB_ffffff80085b9d50;
  goto LAB_ffffff80085b9738;
}

