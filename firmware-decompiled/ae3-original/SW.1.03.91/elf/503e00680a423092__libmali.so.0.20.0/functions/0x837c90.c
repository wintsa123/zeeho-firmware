// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00837c90
// address: 0x837c90
// body: available
// range: 0x837c90-0x837de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00837c90(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  ulong uVar7;
  undefined4 uVar8;
  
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
    uVar8 = (undefined4)uVar1;
    puVar6 = malloc(uVar1 * 0x38);
  }
  else {
    uVar8 = 0xffffffff;
    puVar6 = malloc(0x37ffffffc8);
  }
  if (puVar6 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar5 = *(uint *)(param_1 + 1);
  __ptr = (undefined8 *)*param_1;
  puVar3 = puVar6;
  for (puVar2 = __ptr; puVar2 != __ptr + (ulong)uVar5 * 7; puVar2 = puVar2 + 7) {
    if (puVar3 != (undefined8 *)0x0) {
      uVar4 = puVar2[1];
      *puVar3 = *puVar2;
      puVar3[1] = uVar4;
      uVar4 = puVar2[3];
      puVar3[2] = puVar2[2];
      puVar3[3] = uVar4;
      puVar3[4] = &PTR_LAB_013a44b0;
      puVar3[5] = puVar2[5];
      *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(puVar2 + 6);
      puVar3[4] = &PTR_LAB_013a44d0;
    }
    puVar3 = puVar3 + 7;
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = puVar6;
  *(undefined4 *)((long)param_1 + 0xc) = uVar8;
  return;
}

