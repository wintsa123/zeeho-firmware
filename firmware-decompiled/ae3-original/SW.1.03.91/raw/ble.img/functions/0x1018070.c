// 功能：功能未能确认；可见将 1 写入 *DAT_010180e8 的操作。
// rea decompile_all
// name: FUN_01018070
// address: 0x1018070
// body: available
// range: 0x1018070-0x10180d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01018070(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = (char *)FUN_01010344(0);
  pcVar2 = (char *)FUN_01010344(1);
  if ((*DAT_010180d8 == '\0') && ((*pcVar1 == '\x01' || (*pcVar2 == '\x01')))) {
    FUN_0100b004(DAT_010180e4,3,DAT_010180e0,DAT_010180dc);
    FUN_010171b8();
    *DAT_010180e8 = 1;
    if (*DAT_010180ec == 0) {
      iVar3 = FUN_0100abfc(DAT_010180f4,DAT_010180f0,0);
      *DAT_010180ec = iVar3;
    }
    if (*DAT_010180ec != 0) {
      FUN_0100acc2();
    }
    *DAT_010180d8 = '\x01';
  }
  return;
}

