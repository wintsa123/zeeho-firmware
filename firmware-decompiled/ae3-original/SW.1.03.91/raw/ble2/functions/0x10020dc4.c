// 功能：功能未能确认；通过 DAT_10020e10 + 0x24 处的函数指针间接调用。
// rea decompile_all
// name: FUN_10020dc4
// address: 0x10020dc4
// body: available
// range: 0x10020dc4-0x10020e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10020dc4(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_10020e0c;
  if (*DAT_10020e0c == '\0') {
    if (*(int *)(DAT_10020e10 + 0x28) == 0) {
      FUN_10028c44(DAT_10020e1c,DAT_10020e18,DAT_10020e14);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(int *)(DAT_10020e10 + 0x2c) == 0) {
      FUN_10028c44(DAT_10020e1c,DAT_10020e20,DAT_10020e14);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(int *)(DAT_10020e10 + 0x30) == 0) {
      FUN_10028c44(DAT_10020e1c,DAT_10020e24,DAT_10020e14);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(code **)(DAT_10020e10 + 0x24) != (code *)0x0) {
      (**(code **)(DAT_10020e10 + 0x24))();
    }
    *pcVar1 = '\x01';
  }
  return 0;
}

