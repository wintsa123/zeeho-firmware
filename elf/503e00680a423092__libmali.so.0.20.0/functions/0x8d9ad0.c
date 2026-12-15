// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 3 处的操作。
// rea decompile_all
// name: FUN_008d9ad0
// address: 0x8d9ad0
// body: available
// range: 0x8d9ad0-0x8d9c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008d9ad0(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  undefined4 uVar7;
  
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
    uVar7 = (undefined4)uVar1;
    puVar3 = malloc(uVar1 * 0x60);
  }
  else {
    uVar7 = 0xffffffff;
    puVar3 = malloc(0x5fffffffa0);
  }
  if (puVar3 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (undefined8 *)*param_1;
  puVar6 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xc;
  if (__ptr != puVar6) {
    puVar5 = puVar3;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        uVar2 = __ptr[1];
        *puVar5 = *__ptr;
        puVar5[1] = uVar2;
        *(undefined4 *)(puVar5 + 3) = 0;
        puVar5[2] = puVar5 + 4;
        *(undefined4 *)((long)puVar5 + 0x1c) = 0x10;
        if (*(int *)(__ptr + 3) != 0) {
          FUN_008d99a4(puVar5 + 2,__ptr + 2);
        }
      }
      __ptr = __ptr + 0xc;
      puVar5 = puVar5 + 0xc;
    } while (puVar6 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar6 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xc;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 0xc) {
      do {
        puVar5 = puVar6 + -0xc;
        if ((undefined8 *)puVar6[-10] != puVar6 + -8) {
          free((undefined8 *)puVar6[-10]);
        }
        puVar6 = puVar5;
      } while (puVar5 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = puVar3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar7;
  return;
}

