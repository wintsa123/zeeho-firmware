// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00fb1d7c
// address: 0xfb1d7c
// body: available
// range: 0xfb1d7c-0xfb1f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fb1ed4) */
/* WARNING: Removing unreachable block (ram,0x00fb1edc) */
/* WARNING: Removing unreachable block (ram,0x00fb1ee8) */
/* WARNING: Removing unreachable block (ram,0x00fb1eec) */
/* WARNING: Removing unreachable block (ram,0x00fb1f48) */
/* WARNING: Removing unreachable block (ram,0x00fb1f5c) */
/* WARNING: Removing unreachable block (ram,0x00fb1f00) */
/* WARNING: Removing unreachable block (ram,0x00fb1f08) */
/* WARNING: Removing unreachable block (ram,0x00fb1f14) */

void FUN_00fb1d7c(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  int *piVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  *param_1 = &PTR_FUN_013b0030;
  if ((void *)param_1[0x1b] != (void *)0x0) {
    operator_delete((void *)param_1[0x1b]);
  }
  operator_delete((void *)param_1[0x16]);
  operator_delete((void *)param_1[0x13]);
  FUN_00fa2ea8(param_1 + 0xd);
  puVar7 = (undefined8 *)param_1[10];
  puVar8 = (undefined8 *)param_1[0xb];
  if (puVar7 != puVar8) {
    do {
      pvVar6 = (void *)*puVar7;
      puVar7 = puVar7 + 1;
      if (pvVar6 != (void *)0x0) {
        if (*(void **)((long)pvVar6 + 0x38) != (void *)((long)pvVar6 + 0x48)) {
          free(*(void **)((long)pvVar6 + 0x38));
        }
        if (*(void **)((long)pvVar6 + 0x18) != (void *)((long)pvVar6 + 0x28)) {
          free(*(void **)((long)pvVar6 + 0x18));
        }
        operator_delete(pvVar6);
      }
    } while (puVar8 != puVar7);
    puVar8 = (undefined8 *)param_1[10];
  }
  if (puVar8 != (undefined8 *)0x0) {
    operator_delete(puVar8);
  }
  puVar7 = (undefined8 *)param_1[7];
  puVar8 = (undefined8 *)param_1[8];
  if (puVar7 != puVar8) {
    do {
      pvVar6 = (void *)*puVar7;
      if (pvVar6 != (void *)0x0) {
        if (*(void **)((long)pvVar6 + 0x48) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar6 + 0x48));
        }
        paVar4 = (allocator *)(*(long *)((long)pvVar6 + 0x28) + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar5 = (int *)(*(long *)((long)pvVar6 + 0x28) + -8);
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
        operator_delete(pvVar6);
      }
      puVar7 = puVar7 + 1;
    } while (puVar8 != puVar7);
    puVar8 = (undefined8 *)param_1[7];
  }
  if (puVar8 != (undefined8 *)0x0) {
    operator_delete(puVar8);
  }
  if ((long *)param_1[3] != (long *)0x0) {
    (**(code **)(*(long *)param_1[3] + 8))();
  }
  FUN_00f8f8a0(param_1);
  operator_delete(param_1);
  return;
}

