// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00af9914
// address: 0xaf9914
// body: available
// range: 0xaf9914-0xaf9a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af9914(long *param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  void *pvVar5;
  long *plVar7;
  long *plVar6;
  long *__ptr;
  undefined4 uVar8;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar4 = uVar1 | uVar1 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar1 = (uVar4 | uVar4 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar8 = (undefined4)uVar1;
    pvVar3 = malloc(uVar1 * 0x60);
  }
  else {
    uVar8 = 0xffffffff;
    pvVar3 = malloc(0x5fffffffa0);
  }
  if (pvVar3 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar2 = *(uint *)(param_1 + 1);
  __ptr = (long *)*param_1;
  if (__ptr != __ptr + (ulong)uVar2 * 0xc) {
    pvVar5 = pvVar3;
    plVar6 = __ptr;
    do {
      plVar7 = plVar6 + 0xc;
      if (pvVar5 != (void *)0x0) {
        FUN_00ffe140(pvVar5,(long)pvVar5 + 0x20,8,plVar6);
      }
      pvVar5 = (void *)((long)pvVar5 + 0x60);
      plVar6 = plVar7;
    } while (__ptr + (ulong)uVar2 * 0xc != plVar7);
    __ptr = (long *)*param_1;
    plVar6 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xc;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 0xc) {
      do {
        plVar7 = plVar6 + -0xc;
        if ((void *)*plVar7 != (void *)plVar6[-0xb]) {
          free((void *)plVar6[-0xb]);
        }
        plVar6 = plVar7;
      } while (plVar7 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)pvVar3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar8;
  return;
}

