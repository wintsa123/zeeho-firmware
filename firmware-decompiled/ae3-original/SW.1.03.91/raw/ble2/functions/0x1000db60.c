// 功能：功能未能确认；函数体调用了 FUN_10009a48、FUN_10009dd8。
// rea decompile_all
// name: FUN_1000db60
// address: 0x1000db60
// body: available
// range: 0x1000db60-0x1000dbad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1000db60(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_24;
  undefined1 auStack_20 [12];
  
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_10009a48();
    if (iVar1 <= iVar2) {
      return -1;
    }
    local_24 = 0xfe;
    FUN_10009dd8(iVar2,&local_24,auStack_20,0);
    if (((param_1 != 0xfe) && (param_1 == local_24)) &&
       (iVar1 = FUN_1002844c(param_2,auStack_20,6), iVar1 == 0)) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

