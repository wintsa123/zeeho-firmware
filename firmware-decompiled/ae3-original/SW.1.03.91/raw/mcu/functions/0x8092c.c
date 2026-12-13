// 功能：功能未能确认；可见将 1 写入 *DAT_000809f8 的操作。
// rea decompile_all
// name: FUN_0008092c
// address: 0x8092c
// body: available
// range: 0x8092c-0x809f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0008092c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_000809f4;
  if (param_2 == 0) {
    if (param_1 < 9) {
      iVar2 = DAT_000809f4 + param_1 * 0x24;
      *(undefined1 *)(iVar2 + 0x1e) = 0;
      *(undefined1 *)(iVar2 + 0x1f) = 0;
      iVar3 = iVar3 + param_1 * 0x24;
      *(undefined1 *)(iVar3 + 0xc) = 1;
      FUN_000495d2(iVar3);
    }
  }
  else {
    if (param_1 == 0) {
      FUN_0008092c(1,0,param_3,param_4,param_4);
      if (*(char *)(DAT_000809f4 + 0x66) != '\0') {
        *(undefined1 *)(DAT_000809f4 + 0x1e) = 0;
        FUN_0008092c(2);
        *DAT_000809f8 = 1;
      }
    }
    else if (param_1 == 1) {
      FUN_0008092c(0);
      if (*(char *)(DAT_000809f4 + 0x66) != '\0') {
        *(undefined1 *)(DAT_000809f4 + 0x42) = 0;
        FUN_0008092c(2);
        *DAT_000809f8 = 1;
      }
    }
    else if (param_1 == 2) {
      *DAT_000809f8 = 0;
    }
    else if (8 < param_1) {
      return;
    }
    if (*(char *)(DAT_000809f4 + param_1 * 0x24 + 0x1e) == '\0') {
      uVar1 = FUN_0001a898();
      *(undefined4 *)(DAT_000809f4 + param_1 * 0x24 + 0x20) = uVar1;
    }
    *(char *)(DAT_000809f4 + param_1 * 0x24 + 0x1e) = (char)param_2;
  }
  return;
}

