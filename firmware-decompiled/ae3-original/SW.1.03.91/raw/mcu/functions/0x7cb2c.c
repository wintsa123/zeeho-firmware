// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_0007cb2c
// address: 0x7cb2c
// body: available
// range: 0x7cb2c-0x7cbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007cb2c(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0001a898();
  iVar2 = DAT_0007cbe4;
  *(undefined4 *)(DAT_0007cbe4 + 4) = uVar1;
  *(undefined1 *)(iVar2 + 0xd) = 0;
  iVar2 = FUN_0006e950();
  if (iVar2 == 0) {
    if (*DAT_0007cbe8 == '\0') {
      FUN_0008092c(6,1);
      FUN_00081150(0xe,1);
      *(undefined1 *)(DAT_0007cbe4 + 0xd) = 0;
    }
    else if (*(char *)(DAT_0007cbe4 + 1) == '\x02') {
      FUN_0008092c(6,1);
      FUN_00081150(0xe,1);
      *(undefined1 *)(DAT_0007cbe4 + 0xd) = 0;
    }
    else {
      FUN_00040c88(3,DAT_0007cbf4,DAT_0007cbf0,0x126,DAT_0007cbec);
      *(undefined1 *)(DAT_0007cbe4 + 0xd) = 1;
    }
    FUN_00040c88(3,DAT_0007cbf4,DAT_0007cbf0,0x130,DAT_0007cbf8);
  }
  else {
    FUN_00040c88(3,DAT_0007cbf4,DAT_0007cbf0,0x10b,DAT_0007cbfc);
    *(undefined1 *)(DAT_0007cbe4 + 0xd) = 1;
  }
  iVar2 = DAT_0007cbe4;
  *(undefined1 *)(DAT_0007cbe4 + 2) = *(undefined1 *)(DAT_0007cbe4 + 1);
  *(undefined1 *)(iVar2 + 1) = 0;
  FUN_000570e4(0x41,2);
  FUN_0007c9d4(2);
  return;
}

