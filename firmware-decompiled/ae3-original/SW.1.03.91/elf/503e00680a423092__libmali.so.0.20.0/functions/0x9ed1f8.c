// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_009ed1f8
// address: 0x9ed1f8
// body: available
// range: 0x9ed1f8-0x9ed327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ed1f8(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  size_t __size;
  undefined8 *__ptr;
  long lVar7;
  uint uVar8;
  undefined4 uVar9;
  
  uVar8 = *(uint *)(param_1 + 1);
  if (uVar8 < *(uint *)((long)param_1 + 0xc)) {
    puVar5 = (undefined8 *)*param_1;
    lVar7 = (ulong)uVar8 << 4;
  }
  else {
    uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
    uVar6 = uVar1 | uVar1 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar1 = (uVar6 | uVar6 >> 0x10 | uVar1 >> 0x20) + 1;
    if (uVar1 < 0x100000000) {
      __size = uVar1 * 0x10;
      uVar9 = (undefined4)uVar1;
    }
    else {
      uVar9 = 0xffffffff;
      __size = 0xffffffff0;
    }
    puVar5 = malloc(__size);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar8 = *(uint *)(param_1 + 1);
    }
    __ptr = (undefined8 *)*param_1;
    lVar7 = (ulong)uVar8 * 0x10;
    puVar4 = puVar5;
    for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar8 * 2; puVar3 = puVar3 + 2) {
      if (puVar4 != (undefined8 *)0x0) {
        uVar2 = puVar3[1];
        *puVar4 = *puVar3;
        puVar4[1] = uVar2;
      }
      puVar4 = puVar4 + 2;
    }
    if (__ptr != param_1 + 2) {
      free(__ptr);
      uVar8 = *(uint *)(param_1 + 1);
      lVar7 = (ulong)uVar8 << 4;
    }
    *param_1 = puVar5;
    *(undefined4 *)((long)param_1 + 0xc) = uVar9;
  }
  puVar5 = (undefined8 *)((long)puVar5 + lVar7);
  if (puVar5 != (undefined8 *)0x0) {
    uVar2 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = uVar2;
    uVar8 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = uVar8 + 1;
  return;
}

