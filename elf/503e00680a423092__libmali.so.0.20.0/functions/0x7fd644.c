// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_007fd644
// address: 0x7fd644
// body: available
// range: 0x7fd644-0x7fd8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007fd6b8) */
/* WARNING: Removing unreachable block (ram,0x007fd81c) */
/* WARNING: Removing unreachable block (ram,0x007fd7f4) */
/* WARNING: Removing unreachable block (ram,0x007fd808) */
/* WARNING: Removing unreachable block (ram,0x007fd810) */
/* WARNING: Removing unreachable block (ram,0x007fd8a8) */
/* WARNING: Removing unreachable block (ram,0x007fd754) */
/* WARNING: Removing unreachable block (ram,0x007fd85c) */
/* WARNING: Removing unreachable block (ram,0x007fd834) */
/* WARNING: Removing unreachable block (ram,0x007fd848) */
/* WARNING: Removing unreachable block (ram,0x007fd850) */

void FUN_007fd644(long *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  int *piVar5;
  long *plVar6;
  long *plVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  
  pvVar9 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  if (pvVar9 != pvVar10) {
    do {
      paVar4 = (allocator *)(*(long *)((long)pvVar9 + 0x50) + -0x18);
      if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar5 = (int *)(*(long *)((long)pvVar9 + 0x50) + -8);
        do {
          iVar1 = *piVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar3) {
            *piVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      pvVar11 = *(void **)((long)pvVar9 + 0x30);
      pvVar8 = *(void **)((long)pvVar9 + 0x38);
      if (pvVar11 != pvVar8) {
        do {
          plVar6 = *(long **)((long)pvVar11 + 8);
          plVar7 = *(long **)((long)pvVar11 + 0x10);
          if (plVar6 != plVar7) {
            do {
              while( true ) {
                paVar4 = (allocator *)(*plVar6 + -0x18);
                if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_007fd6bc:
                plVar6 = plVar6 + 1;
                if (plVar7 == plVar6) goto LAB_007fd710;
              }
              piVar5 = (int *)(*plVar6 + -8);
              do {
                iVar1 = *piVar5;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
                if (bVar3) {
                  *piVar5 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (0 < iVar1) goto LAB_007fd6bc;
              plVar6 = plVar6 + 1;
              std::string::_Rep::_M_destroy(paVar4);
            } while (plVar7 != plVar6);
LAB_007fd710:
            plVar7 = *(long **)((long)pvVar11 + 8);
          }
          if (plVar7 != (long *)0x0) {
            operator_delete(plVar7);
          }
          pvVar11 = (void *)((long)pvVar11 + 0x20);
        } while (pvVar8 != pvVar11);
        pvVar8 = *(void **)((long)pvVar9 + 0x30);
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      plVar6 = *(long **)((long)pvVar9 + 0x10);
      plVar7 = *(long **)((long)pvVar9 + 0x18);
      if (plVar6 != plVar7) {
        do {
          while( true ) {
            paVar4 = (allocator *)(*plVar6 + -0x18);
            if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_007fd758:
            plVar6 = plVar6 + 1;
            if (plVar7 == plVar6) goto LAB_007fd7ac;
          }
          piVar5 = (int *)(*plVar6 + -8);
          do {
            iVar1 = *piVar5;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar3) {
              *piVar5 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar1) goto LAB_007fd758;
          plVar6 = plVar6 + 1;
          std::string::_Rep::_M_destroy(paVar4);
        } while (plVar7 != plVar6);
LAB_007fd7ac:
        plVar7 = *(long **)((long)pvVar9 + 0x10);
      }
      if (plVar7 != (long *)0x0) {
        operator_delete(plVar7);
      }
      pvVar9 = (void *)((long)pvVar9 + 0x70);
    } while (pvVar10 != pvVar9);
    pvVar10 = (void *)*param_1;
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  return;
}

