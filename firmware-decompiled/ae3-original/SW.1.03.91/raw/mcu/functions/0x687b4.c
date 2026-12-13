// 功能：功能未能确认；可见将 0 写入 *DAT_000688f4 的操作。
// rea decompile_all
// name: FUN_000687b4
// address: 0x687b4
// body: available
// range: 0x687b4-0x688e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000687b4(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(byte *)(DAT_000688ec + 0x274) == param_2) && (*DAT_000688f0 != '\0')) {
    if (param_1 < 2) {
      FUN_000755ec(param_1,0,param_3,*DAT_000688f0,param_4);
      FUN_0007a0ec(DAT_000688f8,*(undefined1 *)(DAT_000688ec + 0x274));
      FUN_00046e10(1,DAT_000688fc,0x999);
    }
  }
  else if (param_2 == 0) {
    *DAT_000688f0 = '\0';
    *DAT_000688f4 = 0;
    iVar1 = DAT_000688ec;
    *(byte *)(DAT_000688ec + 0x268) = *(byte *)(DAT_000688ec + 0x268) & 0xfe;
    *(undefined1 *)(iVar1 + 0x274) = 0;
    FUN_0005d30c();
    iVar1 = FUN_0004bcb0(0x11,iVar1 + 0x268);
    FUN_00046a30(0x80);
    FUN_00046a30(0x81);
    if (param_1 < 2) {
      FUN_000755ec(param_1,iVar1);
      if (iVar1 == 0) {
        FUN_00046e10(1,DAT_000688fc,0x965);
        FUN_0007a0ec(DAT_000688f8,*(undefined1 *)(DAT_000688ec + 0x274));
      }
      else {
        FUN_00046e10(2,DAT_000688fc,0x96a);
      }
    }
    else {
      FUN_0007a0ec(DAT_000688f8,*(undefined1 *)(DAT_000688ec + 0x274));
    }
  }
  else {
    *DAT_000688f0 = '\x01';
    *DAT_000688f4 = (char)param_2;
    iVar1 = DAT_000688ec;
    *(byte *)(DAT_000688ec + 0x268) = *(byte *)(DAT_000688ec + 0x268) | 1;
    *(char *)(iVar1 + 0x274) = (char)param_2;
    FUN_0005d30c(param_2);
    iVar1 = FUN_0004bcb0(0x11,iVar1 + 0x268);
    FUN_00046a30(0x80);
    FUN_00046a30(0x81);
    if (param_1 < 2) {
      FUN_000755ec(param_1,iVar1);
      if (iVar1 == 0) {
        FUN_00046e10(1,DAT_000688fc,0x983);
        FUN_0007a0ec(DAT_000688f8,*(undefined1 *)(DAT_000688ec + 0x274));
      }
      else {
        FUN_00046e10(2,DAT_000688fc,0x988);
      }
    }
    else {
      FUN_0007a0ec(DAT_000688f8,*(undefined1 *)(DAT_000688ec + 0x274));
    }
  }
  return;
}

