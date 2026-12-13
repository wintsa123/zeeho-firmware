// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f312ac
// address: 0xf312ac
// body: available
// range: 0xf312ac-0xf31447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f312ac(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  void *pvVar5;
  long *__ptr;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  undefined4 uVar9;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar7 = uVar1 | uVar1 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar1 = (uVar7 | uVar7 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar9 = (undefined4)uVar1;
    pvVar5 = malloc(uVar1 * 0x28);
  }
  else {
    uVar9 = 0xffffffff;
    pvVar5 = malloc(0x27ffffffd8);
  }
  if (pvVar5 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar4 = *(uint *)(param_1 + 1);
  __ptr = (long *)*param_1;
  if (__ptr != __ptr + (ulong)uVar4 * 5) {
    plVar8 = (long *)((long)pvVar5 + 0x18);
    plVar6 = __ptr + 3;
    do {
      plVar2 = plVar6 + 2;
      if (plVar8 != (long *)&DAT_00000018) {
        *(int *)(plVar8 + -3) = (int)plVar6[-3];
        lVar3 = plVar6[-1];
        plVar8[-2] = plVar6[-2];
        plVar8[-1] = lVar3;
        *(int *)(plVar8 + 1) = (int)plVar6[1];
        *plVar8 = *plVar6;
        *(undefined4 *)(plVar6 + 1) = 0;
      }
      plVar8 = plVar8 + 5;
      plVar6 = plVar6 + 5;
    } while (__ptr + (ulong)uVar4 * 5 != plVar2);
    __ptr = (long *)*param_1;
    plVar8 = __ptr + (ulong)*(uint *)(param_1 + 1) * 5;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 5) {
      do {
        plVar6 = plVar8 + -5;
        if ((0x40 < *(uint *)(plVar8 + -1)) && ((void *)plVar8[-2] != (void *)0x0)) {
          operator_delete__((void *)plVar8[-2]);
        }
        plVar8 = plVar6;
      } while (plVar6 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)pvVar5;
  *(undefined4 *)((long)param_1 + 0xc) = uVar9;
  return;
}

