// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_009ef990
// address: 0x9ef990
// body: available
// range: 0x9ef990-0x9efba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9efb94 to 0xf013f8 FUN_00f013f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ef990(undefined8 *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  void *pvVar5;
  undefined8 *puVar6;
  
  pvVar5 = (void *)param_1[0xe];
  *param_1 = &PTR_FUN_013a62b0;
  if (pvVar5 != (void *)0x0) {
    operator_delete(*(void **)((long)pvVar5 + 0x120));
    operator_delete(*(void **)((long)pvVar5 + 0x108));
    puVar6 = *(undefined8 **)((long)pvVar5 + 0xe8);
    puVar3 = puVar6 + *(uint *)((long)pvVar5 + 0xf0);
    if (puVar6 != puVar3) {
      do {
        puVar3 = puVar3 + -1;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          if (*(long *)((long)pvVar2 + 8) != 0) {
            FUN_00ef1b74((long)pvVar2 + 8,*(long *)((long)pvVar2 + 8));
          }
          operator_delete(pvVar2);
        }
      } while (puVar6 != puVar3);
      puVar6 = *(undefined8 **)((long)pvVar5 + 0xe8);
    }
    if (puVar6 != (undefined8 *)((long)pvVar5 + 0xf8)) {
      free(puVar6);
    }
    puVar6 = *(undefined8 **)((long)pvVar5 + 0x98);
    puVar3 = puVar6 + *(uint *)((long)pvVar5 + 0xa0);
    if (puVar6 != puVar3) {
      do {
        puVar3 = puVar3 + -1;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          FUN_009ed618((long)pvVar2 + 0x138,*(undefined8 *)((long)pvVar2 + 0x148));
          if (*(void **)((long)pvVar2 + 0x118) != (void *)((long)pvVar2 + 0x128)) {
            free(*(void **)((long)pvVar2 + 0x118));
          }
          if (*(int *)((long)pvVar2 + 0x108) != 0) {
            FUN_009ef728((long)pvVar2 + 0xb8,&LAB_009ebf44,0);
          }
          if (*(void **)((long)pvVar2 + 0x28) != (void *)((long)pvVar2 + 0x38)) {
            free(*(void **)((long)pvVar2 + 0x28));
          }
          if (*(long *)((long)pvVar2 + 0x10) != 0) {
            FUN_00ef1b74((long)pvVar2 + 0x10);
          }
          operator_delete(pvVar2);
        }
      } while (puVar6 != puVar3);
      puVar6 = *(undefined8 **)((long)pvVar5 + 0x98);
    }
    if (puVar6 != (undefined8 *)((long)pvVar5 + 0xa8)) {
      free(puVar6);
    }
    puVar6 = *(undefined8 **)((long)pvVar5 + 0x20);
    *(undefined8 *)((long)pvVar5 + 8) = 0;
    puVar3 = puVar6 + *(uint *)((long)pvVar5 + 0x28);
    for (; puVar6 != puVar3; puVar6 = puVar6 + 1) {
      free((void *)*puVar6);
    }
    uVar1 = *(uint *)((long)pvVar5 + 0x58);
    puVar6 = *(undefined8 **)((long)pvVar5 + 0x50);
    puVar3 = puVar6;
    if (puVar6 != puVar6 + (ulong)uVar1 * 2) {
      do {
        puVar4 = puVar3 + 2;
        free((void *)*puVar3);
        puVar3 = puVar4;
      } while (puVar6 + (ulong)uVar1 * 2 != puVar4);
      puVar6 = *(undefined8 **)((long)pvVar5 + 0x50);
    }
    if (puVar6 != (undefined8 *)((long)pvVar5 + 0x60)) {
      free(puVar6);
    }
    if (*(void **)((long)pvVar5 + 0x20) != (void *)((long)pvVar5 + 0x30)) {
      free(*(void **)((long)pvVar5 + 0x20));
    }
    operator_delete(pvVar5);
  }
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  return;
}

