// 功能：功能未能确认；可见返回表达式 param_2 == iVar1。
// rea decompile_all
// name: FUN_10015698
// address: 0x10015698
// body: available
// range: 0x10015698-0x100156e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10015698(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 8) != 0) {
    if ((*(ushort *)(param_1 + 6) & 0x200) == 0) {
      iVar1 = FUN_1000d814(*(undefined4 *)(param_1 + 0xc));
      return param_2 == iVar1;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    iVar1 = FUN_1002844c(iVar2,DAT_100156e4,0xc,*(short *)(param_1 + 8),param_4);
    if (((iVar1 == 0) && (*(char *)(iVar2 + 0xe) == '\0')) && (*(char *)(iVar2 + 0xf) == '\0')) {
      iVar1 = FUN_1000d814(iVar2,0xc);
      return iVar1 == param_2;
    }
  }
  return false;
}

