// 功能：功能未能确认；函数体调用了 FUN_1000d9bc、FUN_1001508c。
// rea decompile_all
// name: FUN_1000a254
// address: 0x1000a254
// body: available
// range: 0x1000a254-0x1000a2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a254(int param_1)

{
  int *piVar1;
  undefined1 local_14;
  undefined1 local_13;
  char local_12;
  
  piVar1 = DAT_1000a2a8;
  FUN_1000d9bc(param_1 + 4);
  FUN_1001508c(param_1 + 0x30);
  FUN_1001384c(*piVar1 + 0x14,param_1);
  FUN_100152f4(param_1);
  local_14 = 0x61;
  piVar1 = *(int **)(*piVar1 + 0x14);
  local_13 = 1;
  local_12 = '\0';
  if (piVar1 != (int *)0x0) {
    local_12 = '\0';
    do {
      piVar1 = (int *)*piVar1;
      local_12 = local_12 + '\x01';
    } while (piVar1 != (int *)0x0);
  }
  FUN_1000a100(&local_14,3);
  return;
}

