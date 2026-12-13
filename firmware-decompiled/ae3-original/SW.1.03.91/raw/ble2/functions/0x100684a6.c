// 功能：功能未能确认；可见将 param_1 写入 puVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_100684a6
// address: 0x100684a6
// body: available
// range: 0x100684a6-0x10068509 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10068506 to 0x10046b9c FUN_10046b9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100684a6(undefined2 param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,0x18);
  *puVar1 = 0x22;
  *(undefined2 *)(puVar1 + 2) = param_1;
  puVar1[4] = *(undefined1 *)(param_2 + 6);
  puVar1[5] = *(undefined1 *)(param_2 + 7);
  *(undefined2 *)(puVar1 + 6) = *(undefined2 *)(param_2 + 4);
  puVar1[8] = *(undefined1 *)(param_2 + 8);
  puVar1[9] = *(undefined1 *)(param_2 + 0x10);
  puVar1[10] = *(undefined1 *)(param_2 + 0x18);
  *(ushort *)(puVar1 + 0xc) = (ushort)*(byte *)(param_2 + 0x19);
  puVar1[0xe] = *(undefined1 *)(param_2 + 0x1c);
  puVar1[0xf] = (char)((ushort)*(undefined2 *)(param_2 + 0x1c) >> 8);
  puVar1[0x10] = (char)((uint)*(undefined4 *)(param_2 + 0x1c) >> 0x10);
  *(undefined2 *)(puVar1 + 0x12) = *(undefined2 *)(param_2 + 0x22);
  puVar1[0x14] = *(undefined1 *)(param_2 + 0x24);
  puVar1[0x15] = *(undefined1 *)(param_2 + 0x20);
  puVar1[0x16] = *(undefined1 *)(param_2 + 0x36);
  FUN_10046b9c();
  return;
}

