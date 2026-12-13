// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f6177c
// address: 0xf6177c
// body: available
// range: 0xf6177c-0xf61a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f61848) */
/* WARNING: Removing unreachable block (ram,0x00f61a14) */
/* WARNING: Removing unreachable block (ram,0x00f619ec) */
/* WARNING: Removing unreachable block (ram,0x00f61a00) */
/* WARNING: Removing unreachable block (ram,0x00f61a08) */
/* WARNING: Removing unreachable block (ram,0x00f618e4) */
/* WARNING: Removing unreachable block (ram,0x00f61a54) */
/* WARNING: Removing unreachable block (ram,0x00f61a2c) */
/* WARNING: Removing unreachable block (ram,0x00f61a40) */
/* WARNING: Removing unreachable block (ram,0x00f61a48) */

void FUN_00f6177c(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  int *piVar5;
  void *pvVar7;
  void *pvVar6;
  long *plVar8;
  void *__ptr;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  if (*(void **)(param_1 + 0x848) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x848));
  }
  if (*(void **)(param_1 + 0x830) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x830));
  }
  if (*(long **)(param_1 + 0x828) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x828) + 8))();
  }
  __ptr = *(void **)(param_1 + 0x1f0);
  pvVar7 = (void *)((long)__ptr + (ulong)*(uint *)(param_1 + 0x1f8) * 0x30);
  if (__ptr != pvVar7) {
    do {
      pvVar6 = (void *)((long)pvVar7 + -0x30);
      if (*(void **)((long)pvVar7 + -0x28) != (void *)((long)pvVar7 + -0x18)) {
        free(*(void **)((long)pvVar7 + -0x28));
      }
      pvVar7 = pvVar6;
    } while (__ptr != pvVar6);
    __ptr = *(void **)(param_1 + 0x1f0);
  }
  if (__ptr != (void *)(param_1 + 0x200)) {
    free(__ptr);
  }
  if (*(void **)(param_1 + 0xb8) != *(void **)(param_1 + 0xc0)) {
    free(*(void **)(param_1 + 0xc0));
  }
  plVar8 = *(long **)(param_1 + 0x98);
  plVar9 = *(long **)(param_1 + 0xa0);
  if (plVar8 != plVar9) {
    do {
      while( true ) {
        paVar4 = (allocator *)(*plVar8 + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f6184c:
        plVar8 = plVar8 + 1;
        if (plVar9 == plVar8) goto LAB_00f618a0;
      }
      piVar5 = (int *)(*plVar8 + -8);
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar1) goto LAB_00f6184c;
      plVar8 = plVar8 + 1;
      std::string::_Rep::_M_destroy(paVar4);
    } while (plVar9 != plVar8);
LAB_00f618a0:
    plVar9 = *(long **)(param_1 + 0x98);
  }
  if (plVar9 != (long *)0x0) {
    operator_delete(plVar9);
  }
  puVar11 = *(undefined8 **)(param_1 + 0x80);
  puVar10 = *(undefined8 **)(param_1 + 0x88);
  if (puVar11 != puVar10) {
    do {
      plVar8 = (long *)*puVar11;
      plVar9 = (long *)puVar11[1];
      if (plVar8 != plVar9) {
        do {
          while( true ) {
            paVar4 = (allocator *)(*plVar8 + -0x18);
            if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f618e8:
            plVar8 = plVar8 + 1;
            if (plVar9 == plVar8) goto LAB_00f6193c;
          }
          piVar5 = (int *)(*plVar8 + -8);
          do {
            iVar1 = *piVar5;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar3) {
              *piVar5 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar1) goto LAB_00f618e8;
          plVar8 = plVar8 + 1;
          std::string::_Rep::_M_destroy(paVar4);
        } while (plVar9 != plVar8);
LAB_00f6193c:
        plVar9 = (long *)*puVar11;
      }
      if (plVar9 != (long *)0x0) {
        operator_delete(plVar9);
      }
      puVar11 = puVar11 + 3;
    } while (puVar10 != puVar11);
    puVar10 = *(undefined8 **)(param_1 + 0x80);
  }
  if (puVar10 != (undefined8 *)0x0) {
    operator_delete(puVar10);
  }
  if (*(void **)(param_1 + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x68));
  }
  if (*(void **)(param_1 + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x50));
  }
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x38));
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  if (*(long **)(param_1 + 0x18) == (long *)0x0) {
    plVar8 = *(long **)(param_1 + 0x10);
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x18) + 8))();
    plVar8 = *(long **)(param_1 + 0x10);
  }
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 8))();
  }
  if (*(long **)(param_1 + 8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 8) + 8))();
  }
  return;
}

