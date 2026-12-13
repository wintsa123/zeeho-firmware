// 功能：功能未能确认；函数体调用了 FUN_0001a898、FUN_000495d2。
// rea decompile_all
// name: FUN_00049600
// address: 0x49600
// body: available
// range: 0x49600-0x49605 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00049600(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    return;
  }
  uVar1 = FUN_0001a898();
  if (*(char *)((int)param_1 + 10) == '\0') {
    if (param_1[1] <= uVar1 - param_1[4]) {
      *(undefined1 *)((int)param_1 + 10) = 1;
      param_1[4] = uVar1;
      if ((code *)param_1[5] != (code *)0x0) {
        (*(code *)param_1[5])(1);
      }
    }
  }
  else if (*param_1 <= uVar1 - param_1[4]) {
    if (((byte)param_1[2] != 0) &&
       (bVar2 = *(char *)((int)param_1 + 9) + 1, *(byte *)((int)param_1 + 9) = bVar2,
       (byte)param_1[2] <= bVar2)) {
      FUN_000495d2(param_1);
      return;
    }
    *(undefined1 *)((int)param_1 + 10) = 0;
    param_1[4] = uVar1;
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(0);
    }
  }
  return;
}

