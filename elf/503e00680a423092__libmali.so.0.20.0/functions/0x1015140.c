// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01015140
// address: 0x1015140
// body: available
// range: 0x1015140-0x1015387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01015234) */
/* WARNING: Removing unreachable block (ram,0x01015358) */
/* WARNING: Removing unreachable block (ram,0x01015330) */
/* WARNING: Removing unreachable block (ram,0x01015344) */
/* WARNING: Removing unreachable block (ram,0x0101534c) */

void FUN_01015140(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  allocator *paVar6;
  int *piVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  void *pvVar13;
  
  pvVar13 = (void *)param_1[1];
  if (pvVar13 != (void *)0x0) {
    FUN_00d2e620((long)pvVar13 + 0x78,*(undefined8 *)((long)pvVar13 + 0x88));
    puVar9 = *(undefined8 **)((long)pvVar13 + 0x18);
    puVar12 = puVar9 + *(uint *)((long)pvVar13 + 0x20);
    for (; puVar9 != puVar12; puVar9 = puVar9 + 1) {
      free((void *)*puVar9);
    }
    uVar2 = *(uint *)((long)pvVar13 + 0x50);
    puVar9 = *(undefined8 **)((long)pvVar13 + 0x48);
    puVar12 = puVar9;
    if (puVar9 != puVar9 + (ulong)uVar2 * 2) {
      do {
        puVar10 = puVar12 + 2;
        free((void *)*puVar12);
        puVar12 = puVar10;
      } while (puVar9 + (ulong)uVar2 * 2 != puVar10);
      puVar9 = *(undefined8 **)((long)pvVar13 + 0x48);
    }
    if (puVar9 != (undefined8 *)((long)pvVar13 + 0x58)) {
      free(puVar9);
    }
    if (*(void **)((long)pvVar13 + 0x18) != (void *)((long)pvVar13 + 0x28)) {
      free(*(void **)((long)pvVar13 + 0x18));
    }
    operator_delete(pvVar13);
  }
  pvVar13 = (void *)*param_1;
  if (pvVar13 != (void *)0x0) {
    if (*(void **)((long)pvVar13 + 0xe8) != (void *)((long)pvVar13 + 0xf8)) {
      free(*(void **)((long)pvVar13 + 0xe8));
    }
    if (*(void **)((long)pvVar13 + 200) != (void *)((long)pvVar13 + 0xd8)) {
      free(*(void **)((long)pvVar13 + 200));
    }
    plVar5 = *(long **)((long)pvVar13 + 0xc0);
    while (plVar5 != (long *)((long)pvVar13 + 0xb8)) {
      while( true ) {
        plVar11 = (long *)plVar5[1];
        lVar8 = *plVar5;
        *plVar11 = lVar8;
        *(long **)(lVar8 + 8) = plVar11;
        *plVar5 = 0;
        plVar5[1] = 0;
        paVar6 = (allocator *)(plVar5[5] + -0x18);
        if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
        plVar5 = plVar11;
        if ((long *)((long)pvVar13 + 0xb8) == plVar11) goto LAB_010152a4;
      }
      piVar7 = (int *)(plVar5[5] + -8);
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      plVar5 = plVar11;
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy(paVar6);
      }
    }
LAB_010152a4:
    puVar9 = *(undefined8 **)((long)pvVar13 + 0x60);
    puVar12 = puVar9 + *(uint *)((long)pvVar13 + 0x68);
    for (; puVar9 != puVar12; puVar9 = puVar9 + 1) {
      free((void *)*puVar9);
    }
    uVar2 = *(uint *)((long)pvVar13 + 0x98);
    puVar9 = *(undefined8 **)((long)pvVar13 + 0x90);
    puVar12 = puVar9;
    if (puVar9 != puVar9 + (ulong)uVar2 * 2) {
      do {
        puVar10 = puVar12 + 2;
        free((void *)*puVar12);
        puVar12 = puVar10;
      } while (puVar9 + (ulong)uVar2 * 2 != puVar10);
      puVar9 = *(undefined8 **)((long)pvVar13 + 0x90);
    }
    if (puVar9 != (undefined8 *)((long)pvVar13 + 0xa0)) {
      free(puVar9);
    }
    if (*(void **)((long)pvVar13 + 0x60) != (void *)((long)pvVar13 + 0x70)) {
      free(*(void **)((long)pvVar13 + 0x60));
    }
    operator_delete(pvVar13);
  }
  return;
}

