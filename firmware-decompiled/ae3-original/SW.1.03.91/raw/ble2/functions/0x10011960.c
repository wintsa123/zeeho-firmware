// 功能：功能未能确认；通过 param_1 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_10011960
// address: 0x10011960
// body: available
// range: 0x10011960-0x100119e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011960(int param_1,undefined1 param_2)

{
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 auStack_2c [8];
  byte local_24;
  
  FUN_1000d9bc(param_1 + 0x26);
  local_2d = *(undefined1 *)(param_1 + 0x2c);
  local_30 = 0x7d;
  local_2f = 0x15;
  local_2e = param_2;
  FUN_1000d950(param_1 + 0x26,auStack_2c);
  FUN_1000d83c(&local_30,10,*(undefined2 *)(param_1 + 0x24));
  local_24 = (byte)((uint)(int)*(short *)(param_1 + 0x22) >> 0x1f);
  FUN_1000d83c(&local_30,0xd,*(undefined2 *)(param_1 + 0x38));
  FUN_1000d83c(&local_30,0xf,*(undefined2 *)(param_1 + 6));
  FUN_1000d83c(&local_30,0x11,*(undefined2 *)(param_1 + 0x30));
  FUN_1000d83c(&local_30,0x13,*(undefined2 *)(param_1 + 0x32));
  FUN_1000d83c(&local_30,0x15,*(undefined2 *)(param_1 + 0x34));
  (**(code **)(param_1 + 8))(4,*(undefined2 *)(param_1 + 6),&local_30,0x17);
  return;
}

