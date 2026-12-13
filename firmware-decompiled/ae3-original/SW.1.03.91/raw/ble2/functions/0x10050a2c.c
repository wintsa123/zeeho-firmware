// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffe168、thunk_EXT_FUN_1fffe176。
// rea decompile_all
// name: FUN_10050a2c
// address: 0x10050a2c
// body: available
// range: 0x10050a2c-0x10050ab5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10050ab2 to 0x1003828e <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050a2c(int param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = (byte)(param_2 >> 8);
  uVar2 = thunk_EXT_FUN_1fffe168();
  iVar3 = *(int *)(DAT_10050ab8 + param_1 * 4);
  if (iVar3 != 0) {
    *(byte *)(iVar3 + 0x90) =
         (byte)(param_2 >> 10) & 0x20 |
         (byte)(param_2 >> 10) & 0x10 | bVar1 & 8 | bVar1 & 4 | (byte)(param_2 >> 3) & 2 | 1;
    *(byte *)(iVar3 + 0x91) =
         (byte)((~(param_2 << 0x1e) >> 0x1f) << 1) | 1 | (byte)((~(param_2 << 0x1d) >> 0x1f) << 2) |
         (byte)((~(param_2 << 0x17) >> 0x1f) << 3) | (byte)((~(param_2 << 0x16) >> 0x1f) << 4) |
         (byte)((~(param_2 << 0x13) >> 0x1f) << 5) | (byte)((~(param_2 << 0x12) >> 0x1f) << 6);
  }
  thunk_EXT_FUN_1fffe176(uVar2);
  return;
}

