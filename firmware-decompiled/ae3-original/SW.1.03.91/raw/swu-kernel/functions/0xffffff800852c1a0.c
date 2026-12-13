// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800852c1a0
// address: 0xffffff800852c1a0
// body: available
// range: 0xffffff800852c1a0-0xffffff800852c23b inclusive
// range: 0xffffff800852c240-0xffffff800852c3e3 inclusive
// range: 0xffffff800852c3e8-0xffffff800852c5c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_ffffff800852c1a0(long *param_1,undefined8 *param_2,int param_3)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  undefined **ppuVar10;
  undefined8 *puVar11;
  long **pplVar12;
  long *plVar13;
  long *plVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  uint uVar17;
  long *plVar18;
  undefined **ppuVar19;
  undefined **ppuVar20;
  int iVar21;
  long *plVar22;
  long *local_140;
  long local_138 [39];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683ea0((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  DataMemoryBarrier(2,2);
  iVar21 = 0;
  do {
    ppuVar19 = (undefined **)*param_1;
    local_140 = param_1;
    if (ppuVar19 == &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570)
    {
      plVar22 = local_138;
    }
    else {
      plVar18 = local_138;
      iVar8 = 2;
      if (*(short *)(param_2 + 2) != 2) {
        iVar8 = 4;
      }
      do {
        ppuVar10 = ppuVar19 + 2;
        lVar9 = 0;
        while (uVar17 = *(uint *)((long)param_2 + lVar9 * 4), uVar17 == *(uint *)ppuVar10) {
          lVar9 = lVar9 + 1;
          ppuVar10 = (undefined **)((long)ppuVar10 + 4);
          if (iVar8 <= (int)lVar9) {
            piVar1 = (int *)((long)ppuVar19 + 0x9c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = *piVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            goto LAB_ffffff800852c298;
          }
        }
        if (*(uint *)ppuVar10 <= uVar17) {
          ppuVar19 = ppuVar19 + 1;
        }
        plVar22 = plVar18 + 1;
        *plVar18 = (long)ppuVar19;
        ppuVar19 = (undefined **)*ppuVar19;
        plVar18 = plVar22;
      } while (ppuVar19 !=
               &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570);
    }
    if (iVar21 != 0) break;
    uVar17 = 0;
    if ((int)param_1[2] < DAT_ffffff80089c1b88) {
      iVar21 = 0;
      if (DAT_ffffff80089c1b88 != 0) {
        iVar21 = (((DAT_ffffff80089c1b8c - DAT_ffffff80089c1b90) / 0xfa) * (int)param_1[2]) /
                 DAT_ffffff80089c1b88;
      }
      uVar17 = DAT_ffffff80089c1b8c + iVar21 * -0xfa;
    }
    pplVar12 = (long **)(plVar22 + -1);
    if (pplVar12 <= &local_140) break;
    ppuVar19 = (undefined **)0x0;
    do {
      pplVar12 = pplVar12 + -1;
      ppuVar10 = (undefined **)**pplVar12;
      if ((*(int *)((long)ppuVar10 + 0x9c) == 0) &&
         (DataMemoryBarrier(2,1),
         uVar17 <= (uint)((int)DAT_ffffff80089b6a80 - *(int *)(ppuVar10 + 0x13)))) {
        piVar1 = (int *)((long)ppuVar10 + 0x9c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar21 = *piVar1;
          if (iVar21 != 0) goto LAB_ffffff800852c398;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        iVar21 = 0;
LAB_ffffff800852c398:
        if (iVar21 == 0) {
          ppuVar10[0x11] = (undefined *)ppuVar19;
          ppuVar19 = ppuVar10;
        }
      }
    } while (pplVar12 != &local_140);
    if (ppuVar19 == (undefined **)0x0) break;
    iVar21 = 0;
    do {
      ppuVar10 = (undefined **)*param_1;
      iVar21 = iVar21 + 1;
      local_140 = param_1;
      ppuVar20 = (undefined **)ppuVar19[0x11];
      plVar18 = local_138;
      if (ppuVar10 != &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570
         ) {
        plVar14 = local_138;
        do {
          ppuVar16 = ppuVar10 + 2;
          iVar8 = 4;
          if (*(short *)(ppuVar19 + 4) == 2) {
            iVar8 = 2;
          }
          ppuVar15 = ppuVar19 + 2;
          while (*(uint *)ppuVar15 == *(uint *)ppuVar16) {
            ppuVar15 = (undefined **)((long)ppuVar15 + 4);
            ppuVar16 = (undefined **)((long)ppuVar16 + 4);
            plVar18 = plVar14;
            if (ppuVar15 == (undefined **)((long)ppuVar19 + ((ulong)(iVar8 - 1) + 5) * 4))
            goto LAB_ffffff800852c440;
          }
          if (*(uint *)ppuVar16 <= *(uint *)ppuVar15) {
            ppuVar10 = ppuVar10 + 1;
          }
          plVar18 = plVar14 + 1;
          *plVar14 = (long)ppuVar10;
          ppuVar10 = (undefined **)*ppuVar10;
          plVar14 = plVar18;
        } while (ppuVar10 !=
                 &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570);
      }
LAB_ffffff800852c440:
      if (ppuVar10 != ppuVar19) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800852c5c4);
        (*pcVar7)();
      }
      if ((undefined **)*ppuVar19 ==
          &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570) {
        plVar14 = plVar18 + -1;
        *(undefined **)*plVar14 = ppuVar19[1];
      }
      else {
        *plVar18 = (long)ppuVar19;
        plVar14 = plVar18 + 1;
        puVar11 = (undefined8 *)*ppuVar19;
        plVar13 = plVar14;
        if ((undefined **)puVar11[1] ==
            &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570) {
          ppuVar10 = ppuVar19;
        }
        else {
          do {
            ppuVar10 = (undefined **)(puVar11 + 1);
            plVar14 = plVar13 + 1;
            *plVar13 = (long)ppuVar10;
            puVar11 = (undefined8 *)puVar11[1];
            plVar13 = plVar14;
          } while ((undefined **)puVar11[1] !=
                   &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570);
        }
        plVar14 = plVar14 + -1;
        *ppuVar10 = (undefined *)*puVar11;
        *(undefined8 **)plVar18[-1] = puVar11;
        *puVar11 = *ppuVar19;
        puVar11[1] = ppuVar19[1];
        *(undefined4 *)((long)puVar11 + 0x24) = *(undefined4 *)((long)ppuVar19 + 0x24);
        if (ppuVar19 != (undefined **)*plVar18) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800852c520);
          (*pcVar7)();
        }
        *plVar18 = (long)puVar11;
      }
      FUN_ffffff800852c038(&local_140,plVar14);
      *(int *)(param_1 + 2) = (int)param_1[2] + -1;
      FUN_ffffff800808c3d0(ppuVar19 + 0x11,FUN_ffffff800852bd58);
      ppuVar19 = ppuVar20;
    } while (ppuVar20 != (undefined **)0x0);
  } while (iVar21 != 0 && param_3 != 0);
  if (param_3 == 0) {
    ppuVar19 = (undefined **)0x0;
  }
  else {
    ppuVar19 = (undefined **)FUN_ffffff8008150870(DAT_ffffff80089c1b80,0x2080020);
    if (ppuVar19 != (undefined **)0x0) {
      puVar2 = (undefined *)*param_2;
      puVar3 = (undefined *)param_2[1];
      *(undefined4 *)((long)ppuVar19 + 0x9c) = 1;
      *(undefined4 *)(ppuVar19 + 0x11) = 0;
      ppuVar19[2] = puVar2;
      ppuVar19[3] = puVar3;
      lVar9 = DAT_ffffff80089b6a80;
      uVar4 = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)(ppuVar19 + 5) = 0xffffffff;
      *(undefined4 *)(ppuVar19 + 4) = uVar4;
      ppuVar19[0xe] = (undefined *)(lVar9 + -15000);
      *(undefined4 *)(ppuVar19 + 0xd) = 0;
      *(undefined4 *)((long)ppuVar19 + 0x6c) = 0;
      ppuVar19[0xf] = (undefined *)(ppuVar19 + 0xf);
      ppuVar19[0x10] = (undefined *)(ppuVar19 + 0xf);
      puVar11 = (undefined8 *)plVar22[-1];
      *ppuVar19 = (undefined *)
                  &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570;
      ppuVar19[1] = (undefined *)
                    &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570;
      *(undefined4 *)((long)ppuVar19 + 0x24) = 1;
      *puVar11 = ppuVar19;
      FUN_ffffff800852c038(&local_140);
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    }
  }
LAB_ffffff800852c298:
  DataMemoryBarrier(2,2);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  FUN_ffffff80086842b0((long)param_1 + 0xc);
  return ppuVar19;
}

