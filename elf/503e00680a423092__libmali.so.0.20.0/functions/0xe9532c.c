// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e9532c
// address: 0xe9532c
// body: available
// range: 0xe9532c-0xe954ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9532c(undefined8 *param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  long *plVar7;
  long *local_8;
  
  uVar4 = param_2 - 1U | param_2 - 1U >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  uVar4 = uVar4 | uVar4 >> 8;
  plVar7 = (long *)*param_1;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar4;
  pvVar5 = operator_new((ulong)uVar4 * 0x18);
  *param_1 = pvVar5;
  if (plVar7 == (long *)0x0) {
    FUN_00e95288(param_1);
    return;
  }
  FUN_00e95288(param_1);
  for (plVar1 = plVar7; plVar1 != plVar7 + (ulong)uVar2 * 3; plVar1 = plVar1 + 3) {
    if (((int)plVar1[1] != 0) || ((*plVar1 != 0 && (*plVar1 != 1)))) {
      FUN_00e92224(param_1,plVar1,&local_8);
      plVar3 = local_8;
      if ((0x40 < *(uint *)(local_8 + 1)) && ((void *)*local_8 != (void *)0x0)) {
        operator_delete__((void *)*local_8);
      }
      *plVar3 = *plVar1;
      *(int *)(plVar3 + 1) = (int)plVar1[1];
      *(undefined4 *)(plVar1 + 1) = 0;
      lVar6 = plVar1[2];
      plVar1[2] = 0;
      plVar3[2] = lVar6;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      lVar6 = plVar1[2];
      if (lVar6 != 0) {
        if ((0x40 < *(uint *)(lVar6 + 0x20)) && (*(void **)(lVar6 + 0x18) != (void *)0x0)) {
          operator_delete__(*(void **)(lVar6 + 0x18));
        }
        FUN_00f0ff88(lVar6);
        FUN_00f0bd44(lVar6);
      }
      if ((0x40 < *(uint *)(plVar1 + 1)) && ((void *)*plVar1 != (void *)0x0)) {
        operator_delete__((void *)*plVar1);
      }
    }
  }
  operator_delete(plVar7);
  return;
}

