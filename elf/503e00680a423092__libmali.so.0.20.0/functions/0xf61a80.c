// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f61a80
// address: 0xf61a80
// body: available
// range: 0xf61a80-0xf61e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f61af0) */
/* WARNING: Removing unreachable block (ram,0x00f61c54) */
/* WARNING: Removing unreachable block (ram,0x00f61c2c) */
/* WARNING: Removing unreachable block (ram,0x00f61c40) */
/* WARNING: Removing unreachable block (ram,0x00f61c48) */
/* WARNING: Removing unreachable block (ram,0x00f61b90) */
/* WARNING: Removing unreachable block (ram,0x00f61c94) */
/* WARNING: Removing unreachable block (ram,0x00f61c6c) */
/* WARNING: Removing unreachable block (ram,0x00f61c80) */
/* WARNING: Removing unreachable block (ram,0x00f61c88) */

void FUN_00f61a80(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  allocator *paVar6;
  int *piVar7;
  code *pcVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  puVar16 = *(undefined8 **)(param_1 + 0x80);
  puVar15 = *(undefined8 **)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x50);
  for (puVar1 = puVar16; puVar1 != puVar15; puVar1 = puVar1 + 3) {
    plVar9 = (long *)*puVar1;
    plVar13 = (long *)puVar1[1];
    if (plVar9 != plVar13) {
      do {
        while( true ) {
          paVar6 = (allocator *)(*plVar9 + -0x18);
          if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f61af4:
          plVar9 = plVar9 + 1;
          if (plVar13 == plVar9) goto LAB_00f61b48;
        }
        piVar7 = (int *)(*plVar9 + -8);
        do {
          iVar2 = *piVar7;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar5) {
            *piVar7 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (0 < iVar2) goto LAB_00f61af4;
        plVar9 = plVar9 + 1;
        std::string::_Rep::_M_destroy(paVar6);
      } while (plVar13 != plVar9);
LAB_00f61b48:
      plVar13 = (long *)*puVar1;
    }
    if (plVar13 != (long *)0x0) {
      operator_delete(plVar13);
    }
  }
  plVar13 = *(long **)(param_1 + 0x98);
  plVar9 = *(long **)(param_1 + 0xa0);
  *(undefined8 **)(param_1 + 0x88) = puVar16;
  if (plVar13 != plVar9) {
    plVar10 = plVar13;
    do {
      while( true ) {
        paVar6 = (allocator *)(*plVar10 + -0x18);
        if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f61b94:
        plVar10 = plVar10 + 1;
        if (plVar9 == plVar10) goto LAB_00f61be8;
      }
      piVar7 = (int *)(*plVar10 + -8);
      do {
        iVar2 = *piVar7;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar5) {
          *piVar7 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (0 < iVar2) goto LAB_00f61b94;
      plVar10 = plVar10 + 1;
      std::string::_Rep::_M_destroy(paVar6);
    } while (plVar9 != plVar10);
  }
LAB_00f61be8:
  *(long **)(param_1 + 0xa0) = plVar13;
  if (*(void **)(param_1 + 0xb8) != *(void **)(param_1 + 0xc0)) {
    uVar3 = *(uint *)(param_1 + 200);
    if (((uint)((*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 0xd0)) * 4) < uVar3) &&
       (0x20 < uVar3)) {
      FUN_00ffdc60(param_1 + 0xb8);
      goto LAB_00f61cc0;
    }
    memset(*(void **)(param_1 + 0xc0),-1,(ulong)uVar3 << 3);
  }
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
LAB_00f61cc0:
  lVar14 = *(long *)(param_1 + 0x1f0);
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  lVar11 = lVar14 + (ulong)*(uint *)(param_1 + 0x1f8) * 0x30;
  *(byte *)(param_1 + 0x1dc) = *(byte *)(param_1 + 0x1dc) & 0xf8;
  while (lVar12 = lVar11, lVar14 != lVar11) {
    while( true ) {
      lVar11 = lVar12 + -0x30;
      if (*(void **)(lVar12 + -0x28) == (void *)(lVar12 + -0x18)) break;
      free(*(void **)(lVar12 + -0x28));
      lVar12 = lVar11;
      if (lVar14 == lVar11) goto LAB_00f61d10;
    }
  }
LAB_00f61d10:
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(uint *)(param_1 + 0x818) = *(uint *)(param_1 + 0x818) & 0x80000000;
  *(uint *)(param_1 + 0x81c) = *(uint *)(param_1 + 0x81c) & 0x80000000;
  *(uint *)(param_1 + 0x820) = *(uint *)(param_1 + 0x820) & 0x80000000;
  *(undefined4 *)(param_1 + 0x808) = 0;
  *(undefined4 *)(param_1 + 0x814) = 0;
  *(byte *)(param_1 + 0x81b) = *(byte *)(param_1 + 0x81b) & 0x7f;
  *(byte *)(param_1 + 0x81f) = *(byte *)(param_1 + 0x81f) & 0x7f;
  *(byte *)(param_1 + 0x823) = *(byte *)(param_1 + 0x823) & 0x7f;
  if ((*(long **)(param_1 + 8) != (long *)0x0) &&
     (pcVar8 = *(code **)(**(long **)(param_1 + 8) + 0x10), pcVar8 != (code *)&LAB_006f1224)) {
    (*pcVar8)();
  }
  if ((*(long **)(param_1 + 0x10) != (long *)0x0) &&
     (pcVar8 = *(code **)(**(long **)(param_1 + 0x10) + 0x10), pcVar8 != (code *)&LAB_006f1938)) {
    (*pcVar8)();
  }
  if ((*(long **)(param_1 + 0x18) != (long *)0x0) &&
     (pcVar8 = *(code **)(**(long **)(param_1 + 0x18) + 0x10), pcVar8 != (code *)&LAB_00f6163c)) {
    (*pcVar8)();
  }
  lVar14 = *(long *)(param_1 + 0x1f0);
  lVar11 = lVar14 + (ulong)*(uint *)(param_1 + 0x1f8) * 0x30;
  while (lVar12 = lVar11, lVar14 != lVar11) {
    while( true ) {
      lVar11 = lVar12 + -0x30;
      if (*(void **)(lVar12 + -0x28) == (void *)(lVar12 + -0x18)) break;
      free(*(void **)(lVar12 + -0x28));
      lVar12 = lVar11;
      if (lVar14 == lVar11) goto LAB_00f61e08;
    }
  }
LAB_00f61e08:
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  if (*(long **)(param_1 + 0x828) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x828) + 0x10))();
  }
  return;
}

