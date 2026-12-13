// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_1004053c
// address: 0x1004053c
// body: available
// range: 0x1004053c-0x10040571 inclusive
// range: 0x100472ec-0x10047333 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004053c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  if ((param_1 == 0) || ((param_1 != 1 && (param_1 == 2)))) {
    FUN_1003818a(DAT_10040574,0x82);
    FUN_1004008c(DAT_10040578,3);
    FUN_1004008c(DAT_10040578 + 8,4);
    FUN_10040250();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  iVar1 = DAT_10047334;
  if (param_1 == 0) {
    FUN_1003818a(DAT_10047334,0x38,param_3,param_4,unaff_r4,unaff_lr);
    FUN_1003b254(DAT_10047334);
    FUN_1003b254(DAT_10047334 + 8);
    FUN_1003b254(DAT_10047334 + 0x10);
    *(undefined1 *)(iVar1 + 0x20) = 1;
  }
  else if (*(char *)(DAT_10047334 + 0x22) == '\x01') {
    *(undefined1 *)(DAT_10047334 + 0x22) = 0;
    FUN_1003e380();
  }
  *(undefined1 *)(iVar1 + 0x21) = 5;
  return;
}

