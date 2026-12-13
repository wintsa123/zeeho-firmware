// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0004bdb4
// address: 0x4bdb4
// body: available
// range: 0x4bdb4-0x4be4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004bdb4(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 < 2) {
    FUN_00040c88(3,DAT_0004be60,DAT_0004be5c,0x80d,DAT_0004be58,0x80d);
    if (*DAT_0004be4c == '\0') {
      return 1;
    }
    pcVar3 = (char *)(*(int *)(DAT_0004be50 + 8) + param_1 * 0x28);
  }
  else {
    if (*DAT_0004be4c == '\0') {
      return 1;
    }
    if (0x41 < param_1) {
      return 1;
    }
    pcVar3 = (char *)(*(int *)(DAT_0004be50 + 8) + param_1 * 0x28);
  }
  if (*pcVar3 == '\x02') {
    if (param_2 < (int)((uint)*(ushort *)(pcVar3 + 0x1e) + (uint)(byte)pcVar3[0x15])) {
      if (*(char *)(DAT_0004be54 + param_1 * 0x18 + 4) == '\x02') {
        uVar1 = 1;
      }
      else {
        iVar2 = DAT_0004be54 + param_1 * 0x18;
        *(char *)(iVar2 + 2) = (char)param_2;
        uVar1 = 0;
        *(undefined1 *)(iVar2 + 4) = 0;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

