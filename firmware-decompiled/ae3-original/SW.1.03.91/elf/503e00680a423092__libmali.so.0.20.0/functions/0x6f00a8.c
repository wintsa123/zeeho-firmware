// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_006f00a8
// address: 0x6f00a8
// body: available
// range: 0x6f00a8-0x6f01ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6f01fc to 0xf8d0a8 FUN_00f8d0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f00a8(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  
  uVar6 = 0;
  uVar2 = 0;
  lVar5 = param_1[0x34];
  *param_1 = &PTR_FUN_013a16c0;
  lVar3 = param_1[0x35] - lVar5;
  if (lVar3 >> 3 != 0) {
    do {
      pvVar4 = *(void **)(lVar5 + uVar2 * 8);
      uVar6 = uVar6 + 1;
      if (pvVar4 != (void *)0x0) {
        operator_delete__(pvVar4);
        lVar5 = param_1[0x34];
        lVar3 = param_1[0x35] - lVar5;
      }
      uVar2 = (ulong)uVar6;
    } while (uVar2 < (ulong)(lVar3 >> 3));
  }
  if ((void *)param_1[0x41] != (void *)param_1[0x42]) {
    free((void *)param_1[0x42]);
  }
  if ((void *)param_1[0x3e] != (void *)0x0) {
    operator_delete((void *)param_1[0x3e]);
  }
  if ((void *)param_1[0x3a] != (void *)0x0) {
    operator_delete((void *)param_1[0x3a]);
  }
  pvVar4 = (void *)param_1[0x37];
  pvVar9 = (void *)param_1[0x38];
  if (pvVar4 != pvVar9) {
    pvVar8 = (void *)((long)pvVar4 + 0x170);
    do {
      puVar1 = *(void **)((long)pvVar8 + -0x20);
      while (puVar1 != (void *)0x0) {
        pvVar7 = (void *)*puVar1;
        operator_delete(puVar1);
        puVar1 = pvVar7;
      }
      memset(*(void **)((long)pvVar8 + -0x30),0,*(long *)((long)pvVar8 + -0x28) << 3);
      *(undefined8 *)((long)pvVar8 + -0x18) = 0;
      pvVar7 = *(void **)((long)pvVar8 + -0x30);
      *(undefined8 *)((long)pvVar8 + -0x20) = 0;
      if ((pvVar7 != (void *)0x0) && (pvVar7 != pvVar8)) {
        operator_delete(pvVar7);
      }
      if (*(void **)((long)pvVar8 + -0x48) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar8 + -0x48));
      }
      if (*(void **)((long)pvVar4 + 0x18) != (void *)((long)pvVar4 + 0x28)) {
        free(*(void **)((long)pvVar4 + 0x18));
      }
      pvVar4 = (void *)((long)pvVar4 + 0x178);
      pvVar8 = (void *)((long)pvVar8 + 0x178);
    } while (pvVar9 != pvVar4);
    pvVar9 = (void *)param_1[0x37];
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  if ((void *)param_1[0x34] != (void *)0x0) {
    operator_delete((void *)param_1[0x34]);
  }
  *param_1 = &PTR_FUN_013a0c80;
  FUN_00f8d0a8(param_1);
  return;
}

