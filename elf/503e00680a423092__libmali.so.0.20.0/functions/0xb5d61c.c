// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b5d61c
// address: 0xb5d61c
// body: available
// range: 0xb5d61c-0xb5d7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb5d7b8 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5d61c(undefined8 *param_1)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  undefined8 *puVar5;
  void *pvVar6;
  
  *param_1 = &PTR_LAB_013a9fe0;
  if (*(uint *)(param_1 + 0x2a) == 0) {
LAB_00b5d6a0:
    piVar3 = (int *)param_1[0x28];
  }
  else {
    piVar2 = (int *)param_1[0x28];
    piVar3 = piVar2 + (ulong)*(uint *)(param_1 + 0x2a) * 0x28;
    if (piVar2 != piVar3) {
      do {
        if (1 < *piVar2 + 2U) {
          if (*(int **)(piVar2 + 0x14) != piVar2 + 0x18) {
            free(*(int **)(piVar2 + 0x14));
          }
          if ((*(byte *)(piVar2 + 2) & 1) == 0) {
            operator_delete(*(void **)(piVar2 + 4));
          }
        }
        piVar2 = piVar2 + 0x28;
      } while (piVar3 != piVar2);
      goto LAB_00b5d6a0;
    }
  }
  operator_delete(piVar3);
  pvVar4 = (void *)param_1[0x26];
  pvVar6 = (void *)param_1[0x25];
  if ((void *)param_1[0x25] != pvVar4) {
    do {
      pvVar1 = (void *)((long)pvVar6 + 0xb0);
      if (*(void **)((long)pvVar6 + 0x10) != *(void **)((long)pvVar6 + 0x18)) {
        free(*(void **)((long)pvVar6 + 0x18));
      }
      pvVar6 = pvVar1;
    } while (pvVar4 != pvVar1);
    pvVar4 = (void *)param_1[0x25];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete((void *)param_1[0x22]);
  if (*(uint *)(param_1 + 0x21) != 0) {
    piVar2 = (int *)param_1[0x1f];
    piVar3 = piVar2 + (ulong)*(uint *)(param_1 + 0x21) * 4;
    if (piVar2 == piVar3) goto LAB_00b5d790;
    do {
      if ((*piVar2 + 0x7fffffffU < 0xfffffffe) &&
         (puVar5 = *(undefined8 **)(piVar2 + 2), puVar5 != (undefined8 *)0x0)) {
        FUN_009fb5fc(puVar5);
        pvVar6 = (void *)puVar5[0xc];
        if (pvVar6 != (void *)0x0) {
          FUN_009fb3a8(pvVar6,*(undefined8 *)((long)pvVar6 + 0x10));
          operator_delete(pvVar6);
        }
        if ((undefined8 *)puVar5[8] != puVar5 + 10) {
          free((undefined8 *)puVar5[8]);
        }
        if ((undefined8 *)*puVar5 != puVar5 + 2) {
          free((undefined8 *)*puVar5);
        }
        operator_delete(puVar5);
      }
      piVar2 = piVar2 + 4;
    } while (piVar3 != piVar2);
  }
  piVar3 = (int *)param_1[0x1f];
LAB_00b5d790:
  operator_delete(piVar3);
  if ((undefined8 *)param_1[0xd] == param_1 + 0xf) {
    return;
  }
  free((undefined8 *)param_1[0xd]);
  return;
}

