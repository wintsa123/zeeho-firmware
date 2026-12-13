// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080cc178
// address: 0xffffff80080cc178
// body: available
// range: 0xffffff80080cc178-0xffffff80080cc21f inclusive
// range: 0xffffff80080cc298-0xffffff80080cc41b inclusive
// range: 0xffffff80080cc420-0xffffff80080cc44b inclusive
// range: 0xffffff80080cc450-0xffffff80080cc46b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080cc178(long param_1)

{
  long lVar1;
  int *piVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  
  lVar1 = param_1 + 0x10;
  lVar15 = *(long *)(param_1 + 0xb8);
  if (lVar15 < 1) {
    lVar16 = -lVar15;
    FUN_ffffff8008683ba8(lVar1);
    piVar2 = (int *)(param_1 + 4);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    puVar12 = *(ulong **)(param_1 + 0x38);
    if (puVar12 == *(ulong **)(param_1 + 0x48)) {
      puVar12 = (ulong *)(*puVar12 & 0xfffffffffffffffc);
    }
    uVar7 = *puVar12;
    if (lVar16 == 0) {
      puVar11 = (ulong *)((ulong)puVar12 & 0xfffffffffffffffc);
      uVar8 = *puVar11 & 0xfffffffffffffffc;
      *puVar12 = *puVar11;
      *(ulong **)(uVar8 + 8) = puVar12;
      *(ulong *)(param_1 + 0x28) = uVar8;
    }
    else {
      lVar9 = 0;
      uVar8 = 0;
      puVar11 = puVar12;
      do {
        lVar9 = lVar9 + 1;
        puVar11 = *(ulong **)((ulong)puVar11 & 0xfffffffffffffffc);
        uVar8 = uVar8 | (ulong)puVar11 & 1;
      } while (-lVar9 != lVar15);
      puVar11 = (ulong *)((ulong)puVar11 & 0xfffffffffffffffc);
      uVar10 = *puVar11 & 0xfffffffffffffffc;
      *puVar12 = uVar8 | *puVar11;
      *(ulong **)(uVar10 + 8) = puVar12;
      *(ulong *)(param_1 + 0x28) = uVar10;
      if (uVar8 != 0) {
        *(ulong *)(param_1 + 0x30) = uVar10;
      }
    }
    piVar2 = (int *)(param_1 + 4);
    *(undefined8 *)(param_1 + 0x98) = 0;
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    FUN_ffffff8008684060(lVar1);
    if (*(long **)(param_1 + 0x28) == (long *)**(long **)(param_1 + 0x28)) {
      piVar2 = (int *)(*(long *)(param_1 + 8) + 8);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cc44c);
      (*pcVar6)();
    }
    do {
      puVar12 = (ulong *)(uVar7 & 0xfffffffffffffffc);
      uVar8 = puVar12[4];
      uVar7 = *puVar12;
      if ((uVar8 & 0xfffff) != 0) {
        plVar3 = (long *)(param_1 + 0x70);
        Hint_Prefetch(plVar3,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar3,0x10);
          if (bVar5) {
            *plVar3 = *plVar3 + (uVar8 & 0xfffff);
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        plVar3 = (long *)(param_1 + 0x60);
        Hint_Prefetch(plVar3,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar3,0x10);
          if (bVar5) {
            *plVar3 = *plVar3 + -0xff0;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      lVar16 = lVar16 + -1;
      FUN_ffffff8008107a28(puVar12[6],0);
      FUN_ffffff8008151e68(puVar12);
    } while (puVar12 != puVar11);
    if (lVar16 != 0) {
      piVar2 = (int *)(*(long *)(param_1 + 8) + 8);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cc41c);
      (*pcVar6)();
    }
LAB_ffffff80080cc2ac:
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0xb8);
    return;
  }
  iVar14 = 10;
  FUN_ffffff8008683ba8(lVar1);
  do {
    uVar7 = FUN_ffffff80080c8c98(param_1);
    uVar8 = uVar7 | 1;
    if (uVar7 == 0) break;
    uVar10 = *(ulong *)(param_1 + 0xc0);
    puVar12 = *(ulong **)(param_1 + 200);
    puVar11 = *(ulong **)(uVar7 + 8);
    *puVar12 = uVar8;
    *(ulong **)(uVar10 + 8) = puVar11;
    Hint_Prefetch(puVar11,2,0,1);
    do {
      uVar13 = *puVar11;
      if (*puVar11 != uVar8) goto LAB_ffffff80080cc1f0;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar5) {
        *puVar11 = uVar10;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    uVar13 = uVar8;
LAB_ffffff80080cc1f0:
    if (uVar8 == uVar13) {
      *(ulong **)(uVar7 + 8) = puVar12;
      *(long *)(param_1 + 0xc0) = param_1 + 0xc0;
      *(long *)(param_1 + 200) = param_1 + 0xc0;
      FUN_ffffff8008684060(lVar1);
      goto LAB_ffffff80080cc2ac;
    }
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  piVar2 = (int *)(*(long *)(param_1 + 8) + 8);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = *piVar2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cc220);
  (*pcVar6)();
}

