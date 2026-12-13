// 功能：功能未能确认；检查 *DAT_000665c8 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00066534
// address: 0x66534
// body: available
// range: 0x66534-0x665c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00066534(void)

{
  short sVar1;
  short local_a [3];
  
  local_a[0] = 0;
  FUN_000581a0(0xf4,local_a);
  if ((*DAT_000665c8 & 4) == 0) {
    sVar1 = local_a[0];
  }
  else {
    sVar1 = -1;
  }
  if ((*(byte *)(DAT_000665cc + 4) & 2) == 0) {
    if ((*DAT_000665d4 != sVar1) && (*DAT_000665d4 = sVar1, sVar1 != 0xff)) {
      FUN_0007a39c(2);
    }
  }
  else {
    *(byte *)(DAT_000665cc + 4) = *(byte *)(DAT_000665cc + 4) & 0xfd;
    if (*(byte *)(DAT_000665d0 + 0x28) < 2) {
      if (*DAT_000665d4 == sVar1) {
        *(char *)(DAT_000665d8 + 1) = *(char *)(DAT_000665d8 + 1) + '\x01';
      }
      else {
        *(char *)(DAT_000665d8 + 2) = *(char *)(DAT_000665d8 + 2) + '\x01';
        FUN_00040c88(3,DAT_000665e4,DAT_000665e0,0x1be3,DAT_000665dc,sVar1);
      }
    }
  }
  return;
}

