// 功能：功能未能确认；可见将 0 写入 *DAT_0004f9d0 的操作。
// rea decompile_all
// name: FUN_0004f954
// address: 0x4f954
// body: available
// range: 0x4f954-0x4f9bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004f954(void)

{
  int iVar1;
  char cVar2;
  
  FUN_00040c88(3,DAT_0004f9cc,DAT_0004f9c8,0xfe,DAT_0004f9c4);
  cVar2 = '\x14';
  do {
    FUN_0005a1bc(500);
    iVar1 = FUN_0007c0dc();
    if (iVar1 == 2) {
      *DAT_0004f9d0 = 0;
      break;
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  FUN_0007b934();
  *DAT_0004f9d4 = 0;
  FUN_0004f934(0);
  *DAT_0004f9d8 = 0;
  iVar1 = DAT_0004f9dc;
  *(undefined1 *)(DAT_0004f9dc + 0x3ad) = 0;
  *(undefined4 *)(iVar1 + 0x3e0) = DAT_0004f9e0;
  *DAT_0004f9e4 = 0x7fffffff;
  *DAT_0004f9c0 = 0;
  return 1;
}

