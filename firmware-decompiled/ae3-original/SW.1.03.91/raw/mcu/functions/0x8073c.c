// 功能：功能未能确认；可见对 *DAT_00080814 执行掩码为 0x7f 的按位与操作。
// rea decompile_all
// name: FUN_0008073c
// address: 0x8073c
// body: available
// range: 0x8073c-0x8080b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0008073c(uint param_1)

{
  char cVar1;
  
  if (*(char *)(DAT_0008080c + 0x13a) < '\0') {
LAB_0008075e:
    if (*DAT_00080810 != param_1) {
      *DAT_00080810 = (byte)param_1;
      FUN_00068b84(param_1);
      if (*(char *)(DAT_0008080c + 0xdc) == '\v') {
        FUN_0004718c(0x46,param_1);
      }
      FUN_00040c88(4,DAT_00080820,DAT_0008081c,0x553,DAT_00080818,param_1);
    }
    FUN_00080044(param_1);
    *DAT_00080814 = *DAT_00080814 & 0x7f;
  }
  else {
    cVar1 = *(char *)(DAT_0008080c + 0xdc);
    if ((cVar1 != '\x06') && (cVar1 != '\v')) {
      if (cVar1 != '\n') goto LAB_0008075e;
      if ((*(byte *)(DAT_0008080c + 0xdd) & 0x3c) == 0x18) {
        if (*DAT_00080810 != param_1) {
          *DAT_00080810 = (byte)param_1;
          FUN_00068b84();
          FUN_00040c88(4,DAT_00080820,DAT_0008081c,0x539,DAT_00080818,param_1);
        }
        FUN_00080044(param_1);
        *DAT_00080814 = *DAT_00080814 & 0x7f;
        return;
      }
    }
    *DAT_00080814 = *DAT_00080814 & 0x7f | (byte)((param_1 & 1) << 7);
    FUN_00080044(0);
    FUN_00068b84(0);
  }
  return;
}

