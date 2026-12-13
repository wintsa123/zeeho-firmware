// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00dd9798
// address: 0xdd9798
// body: available
// range: 0xdd9798-0xdd99e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd9798(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  undefined8 *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  pvVar6 = (void *)param_1[5];
  *param_1 = &PTR_FUN_013acb70;
  if (pvVar6 == (void *)0x0) goto LAB_00dd9894;
  if (*(uint *)((long)pvVar6 + 0x60) == 0) {
LAB_00dd97c4:
    operator_delete(*(void **)((long)pvVar6 + 0x50));
    uVar2 = *(uint *)((long)pvVar6 + 0x48);
    if (uVar2 == 0) goto LAB_00dd981c;
LAB_00dd97d4:
    piVar4 = *(int **)((long)pvVar6 + 0x38);
    piVar7 = piVar4 + (ulong)uVar2 * 0x12;
    if (piVar4 != piVar7) {
      do {
        if ((1 < *piVar4 + 2U) && (*(void **)(piVar4 + 2) != *(void **)(piVar4 + 4))) {
          free(*(void **)(piVar4 + 4));
        }
        piVar4 = piVar4 + 0x12;
      } while (piVar7 != piVar4);
      goto LAB_00dd981c;
    }
  }
  else {
    puVar5 = *(undefined8 **)((long)pvVar6 + 0x50);
    puVar1 = puVar5 + (ulong)*(uint *)((long)pvVar6 + 0x60) * 5;
    local_48 = 2;
    local_40 = 0;
    local_38 = -8;
    local_30 = 0;
    local_20 = 2;
    local_18 = 0;
    local_10 = -0x10;
    local_28 = &PTR_LAB_013acb40;
    local_8 = 0;
    if (puVar5 != puVar1) {
      do {
        lVar3 = puVar5[3];
        *puVar5 = &PTR_LAB_01395280;
        if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
          FUN_00f0f6e0(puVar5 + 1);
        }
        puVar5 = puVar5 + 5;
      } while (puVar1 != puVar5);
      local_28 = &PTR_LAB_01395280;
      if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
        FUN_00f0f6e0(&local_20);
      }
    }
    if ((local_38 == 0 || local_38 == -8) || (local_38 == -0x10)) goto LAB_00dd97c4;
    FUN_00f0f6e0(&local_48);
    operator_delete(*(void **)((long)pvVar6 + 0x50));
    uVar2 = *(uint *)((long)pvVar6 + 0x48);
    if (uVar2 != 0) goto LAB_00dd97d4;
LAB_00dd981c:
    piVar7 = *(int **)((long)pvVar6 + 0x38);
  }
  operator_delete(piVar7);
  if (*(uint *)((long)pvVar6 + 0x30) == 0) {
LAB_00dd9878:
    piVar7 = *(int **)((long)pvVar6 + 0x20);
  }
  else {
    piVar4 = *(int **)((long)pvVar6 + 0x20);
    piVar7 = piVar4 + (ulong)*(uint *)((long)pvVar6 + 0x30) * 0x12;
    if (piVar4 != piVar7) {
      do {
        if ((1 < *piVar4 + 2U) && (*(void **)(piVar4 + 2) != *(void **)(piVar4 + 4))) {
          free(*(void **)(piVar4 + 4));
        }
        piVar4 = piVar4 + 0x12;
      } while (piVar7 != piVar4);
      goto LAB_00dd9878;
    }
  }
  operator_delete(piVar7);
  operator_delete(*(void **)((long)pvVar6 + 8));
  operator_delete(pvVar6);
LAB_00dd9894:
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

