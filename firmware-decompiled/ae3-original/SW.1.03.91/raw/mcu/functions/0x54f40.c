// 功能：功能未能确认；可见将 0 写入 *DAT_00054fe4 的操作。
// rea decompile_all
// name: FUN_00054f40
// address: 0x54f40
// body: available
// range: 0x54f40-0x54fd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00054f40(void)

{
  undefined4 uVar1;
  undefined2 local_c;
  undefined1 local_a;
  
  local_c = (undefined2)*DAT_00054fd8;
  local_a = (undefined1)((uint)*DAT_00054fd8 >> 0x10);
  if ((*(byte *)(DAT_00054fdc + 0xdd) & 3) == 0) {
    local_a = 0x8c;
    if (*DAT_00054fe0 == '\0') {
LAB_00054f6a:
      uVar1 = 0;
      goto LAB_00054f6c;
    }
LAB_00054fc2:
    FUN_000549c8(0x22,&local_c,3);
    *DAT_00054fe0 = *DAT_00054fe0 + -1;
  }
  else {
    if (*DAT_00054fe0 == '\0') goto LAB_00054f6a;
    if ((*(byte *)(DAT_00054fdc + 0xdd) & 3) != 3) goto LAB_00054fc2;
    if ((*DAT_00054fe4 & 1) == 0) {
      FUN_000549c8(0x22,&local_c,3);
    }
    else {
      FUN_000549c8(0x23,&local_c,3);
      *DAT_00054fe0 = *DAT_00054fe0 + -1;
    }
    *DAT_00054fe4 = *DAT_00054fe4 + 1;
  }
  if (*DAT_00054fe0 != '\0') {
    return 1;
  }
  uVar1 = 1;
LAB_00054f6c:
  *DAT_00054fe4 = 0;
  return uVar1;
}

