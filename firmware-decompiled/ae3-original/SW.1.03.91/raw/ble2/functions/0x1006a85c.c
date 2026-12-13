// 功能：功能未能确认；函数体调用了 FUN_1006a6e0、FUN_1006a92c。
// rea decompile_all
// name: FUN_1006a85c
// address: 0x1006a85c
// body: available
// range: 0x1006a85c-0x1006a8d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_1006a85c(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 *param_4,
            undefined1 *param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_1006a8d4 + param_1 * 4);
  if ((*(int *)(iVar1 + 0x10) != 8000) && (*(int *)(iVar1 + 0xc) != 8000)) {
    return 0x11;
  }
  if ((int)((uint)*(ushort *)(iVar1 + 6) << 0x1d) < 0) {
    *param_4 = 2;
    *param_2 = 6;
  }
  else {
    if ((*(ushort *)(iVar1 + 6) & 1) == 0) {
      return 0x11;
    }
    iVar1 = FUN_1006a6e0(3);
    if (iVar1 != 1) {
      return 0x1c;
    }
    *param_4 = 0;
    *param_2 = 2;
  }
  FUN_1006a92c(param_1,*param_2,param_3,2,0,*param_5);
  return 0;
}

