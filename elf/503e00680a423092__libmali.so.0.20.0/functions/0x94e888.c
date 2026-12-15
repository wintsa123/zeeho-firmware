// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0094e888
// address: 0x94e888
// body: available
// range: 0x94e888-0x94eb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0094e968) */
/* WARNING: Removing unreachable block (ram,0x0094eaf0) */
/* WARNING: Removing unreachable block (ram,0x0094eac8) */
/* WARNING: Removing unreachable block (ram,0x0094eadc) */
/* WARNING: Removing unreachable block (ram,0x0094eae4) */

void FUN_0094e888(undefined8 *param_1)

{
  void *pvVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  allocator *paVar5;
  long *plVar6;
  int *piVar7;
  long *plVar8;
  void *pvVar9;
  long *plVar10;
  void *pvVar11;
  undefined8 *puVar12;
  
  *param_1 = &PTR_FUN_013a4fe0;
  puVar12 = (undefined8 *)param_1[0x23];
  if (puVar12 == (undefined8 *)0x0) goto LAB_0094e91c;
  if (*(uint *)(puVar12 + 2) == 0) {
LAB_0094e904:
    plVar10 = (long *)*puVar12;
  }
  else {
    plVar8 = (long *)*puVar12;
    plVar10 = plVar8 + (ulong)*(uint *)(puVar12 + 2) * 2;
    if (plVar8 != plVar10) {
      do {
        if (((*plVar8 != -8) && (*plVar8 != -0x10)) &&
           (plVar6 = (long *)plVar8[1], plVar6 != (long *)0x0)) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
        plVar8 = plVar8 + 2;
      } while (plVar10 != plVar8);
      goto LAB_0094e904;
    }
  }
  operator_delete(plVar10);
  operator_delete(puVar12);
  param_1[0x23] = 0;
LAB_0094e91c:
  if ((undefined8 *)param_1[0x31] != param_1 + 0x33) {
    free((undefined8 *)param_1[0x31]);
  }
  plVar8 = (long *)param_1[0x2e];
  if (plVar8 == (long *)0x0) {
    plVar8 = (long *)param_1[0x2d];
  }
  else {
    if ((void *)plVar8[8] != (void *)0x0) {
      operator_delete((void *)plVar8[8]);
    }
    plVar10 = (long *)plVar8[3];
    plVar6 = (long *)plVar8[4];
    if (plVar10 != plVar6) {
      do {
        paVar5 = (allocator *)(*plVar10 + -0x18);
        if (paVar5 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar7 = (int *)(*plVar10 + -8);
          do {
            iVar2 = *piVar7;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar4) {
              *piVar7 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy(paVar5);
          }
        }
        plVar10 = plVar10 + 1;
      } while (plVar6 != plVar10);
      plVar6 = (long *)plVar8[3];
    }
    if (plVar6 != (long *)0x0) {
      operator_delete(plVar6);
    }
    pvVar11 = (void *)plVar8[1];
    pvVar9 = (void *)*plVar8;
    if ((void *)*plVar8 != pvVar11) {
      do {
        pvVar1 = (void *)((long)pvVar9 + 0x18);
        FUN_00ffea44(pvVar9);
        pvVar9 = pvVar1;
      } while (pvVar11 != pvVar1);
      pvVar11 = (void *)*plVar8;
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
    operator_delete(plVar8);
    plVar8 = (long *)param_1[0x2d];
  }
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 8))();
  }
  if ((long *)param_1[0x2c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2c] + 8))();
  }
  if ((undefined8 *)param_1[0x25] != param_1 + 0x27) {
    free((undefined8 *)param_1[0x25]);
  }
  if ((void *)param_1[0x1c] != (void *)0x0) {
    operator_delete((void *)param_1[0x1c]);
  }
  operator_delete((void *)param_1[0x19]);
  if ((long *)param_1[0x11] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x11] + 0x28))();
  }
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  return;
}

