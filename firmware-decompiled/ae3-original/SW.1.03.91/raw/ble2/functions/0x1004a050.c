// 功能：功能未能确认；函数体调用了 FUN_100489c0、FUN_10046b9c。
// rea decompile_all
// name: FUN_1004a050
// address: 0x1004a050
// body: available
// range: 0x1003ee78-0x1003ee87 inclusive
// range: 0x1004a050-0x1004a093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a050(uint param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_1004a094 + (param_1 >> 8) * 4);
  puVar1 = (undefined1 *)FUN_100489c0(0x1103,0,3,0xc);
  *puVar1 = param_2;
  puVar1[10] = 1;
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(iVar2 + 0x72);
  *(undefined2 *)(puVar1 + 8) = *(undefined2 *)(iVar2 + 0x76);
  *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + 0x80;
  puVar1[0xb] = *(undefined1 *)(iVar2 + 0x185);
  FUN_10046b9c();
  *(undefined1 *)((param_1 >> 8) * 7 + DAT_1003ee88 + 0x26) = 2;
  return;
}

