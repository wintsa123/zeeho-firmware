// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080484c8
// address: 0xffffff80080484c8
// body: available
// range: 0xffffff80080484c8-0xffffff80080485cb inclusive
// range: 0xffffff80080485d0-0xffffff80080486ab inclusive
// range: 0xffffff80080486b0-0xffffff800804876f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80080484c8(long param_1,uint param_2,ulong param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  
  param_3 = param_3 & 0xffffffff;
  FUN_ffffff8008014090();
  FUN_ffffff8008683ba8();
  uVar12 = (param_1 + (ulong)param_2) * 0x61c8864680b583eb >> 0x36;
  for (plVar11 = *(long **)(uVar12 * 8 + -0x7ff755f6c0); plVar11 != (long *)0x0;
      plVar11 = (long *)*plVar11) {
    if ((*(uint *)(plVar11 + 3) == param_2) && (param_1 == plVar11[2])) goto LAB_ffffff8008048590;
  }
  FUN_ffffff8008684060(0xffffff8008aa08f8);
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
  if (plVar5 != (long *)0x0) {
    plVar5[2] = param_1;
    *(uint *)(plVar5 + 3) = param_2;
    *(undefined4 *)((long)plVar5 + 0x1c) = 0;
    FUN_ffffff8008683ba8(0xffffff8008aa08f8);
    lVar6 = *(long *)(uVar12 * 8 + -0x7ff755f6c0);
    for (plVar11 = (long *)lVar6; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
      if ((*(uint *)(plVar11 + 3) == param_2) && (param_1 == plVar11[2])) {
        FUN_ffffff8008151e68(plVar5);
        goto LAB_ffffff8008048590;
      }
    }
    *plVar5 = lVar6;
    if (lVar6 != 0) {
      *(long **)(lVar6 + 8) = plVar5;
    }
    *(long **)(uVar12 * 8 + -0x7ff755f6c0) = plVar5;
    plVar5[1] = uVar12 * 8 + -0x7ff755f6c0;
    plVar11 = plVar5;
LAB_ffffff8008048590:
    if (*(int *)((long)plVar11 + 0x1c) != 0x7fffffff) {
      *(int *)((long)plVar11 + 0x1c) = *(int *)((long)plVar11 + 0x1c) + 1;
      FUN_ffffff8008684060(0xffffff8008aa08f8);
      lVar6 = (param_3 + 8) * 4;
      plVar5 = plVar11;
LAB_ffffff800804860c:
      do {
        lVar10 = plVar5[2];
        piVar1 = (int *)((long)plVar5 + lVar6);
        iVar2 = *(int *)(lVar10 + (param_3 + 100) * 4);
        iVar9 = *(int *)((long)plVar5 + lVar6);
        if (iVar2 <= iVar9) {
LAB_ffffff8008048624:
          for (plVar7 = plVar11; plVar5 != plVar7; plVar7 = *(long **)(plVar7[2] + 0x188)) {
            piVar1 = (int *)((long)plVar7 + (param_3 + 8) * 4);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = *piVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          FUN_ffffff8008048290(plVar11);
          return (long *)0x0;
        }
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          if (*piVar1 != iVar9) goto LAB_ffffff80080485fc;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar9 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar9;
LAB_ffffff80080485fc:
        if (iVar9 != iVar8) {
          do {
            if (iVar2 <= iVar8) goto LAB_ffffff8008048624;
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar9 = *piVar1;
              if (*piVar1 != iVar8) goto LAB_ffffff800804870c;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar8 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            iVar9 = iVar8;
LAB_ffffff800804870c:
            if (iVar8 == iVar9) goto code_r0xffffff8008048714;
            iVar8 = iVar9;
          } while( true );
        }
        plVar5 = *(long **)(lVar10 + 0x188);
        if (plVar5 == (long *)0x0) {
          return plVar11;
        }
      } while( true );
    }
    FUN_ffffff8008684060(0xffffff8008aa08f8);
  }
  return (long *)0x0;
code_r0xffffff8008048714:
  plVar5 = *(long **)(lVar10 + 0x188);
  if (plVar5 == (long *)0x0) {
    return plVar11;
  }
  goto LAB_ffffff800804860c;
}

