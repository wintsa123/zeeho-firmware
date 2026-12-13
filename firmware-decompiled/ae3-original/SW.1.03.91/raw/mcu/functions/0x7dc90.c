// 功能：功能未能确认；根据 *(undefined1 *)(DAT_0007dd4c + 0xdc) 分派处理分支。
// rea decompile_all
// name: FUN_0007dc90
// address: 0x7dc90
// body: available
// range: 0x7dc90-0x7dce3 inclusive
// range: 0x7dcf0-0x7dd47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007dc90(void)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *DAT_0007dd48;
  *DAT_0007dd48 = bVar1 + 1;
  if ((bVar1 + 1 & 1) != 0) {
    FUN_0007d72c();
    FUN_0007f390();
    FUN_0007d834();
    FUN_0007d9e8();
    iVar2 = FUN_0005ed60();
    if (iVar2 == 0) {
      FUN_0007cf04();
    }
    if ((*(byte *)(DAT_0007dd4c + 0xe1) & 0x60) != 0) {
      FUN_00082754();
    }
    if ((*(char *)(DAT_0007dd4c + 0xdc) == '\x06') || (*(char *)(DAT_0007dd4c + 0xdc) == '\v')) {
      FUN_0007dc44();
    }
    switch(*(undefined1 *)(DAT_0007dd4c + 0xdc)) {
    case 1:
      FUN_0007ca5c(0xd,5);
      break;
    default:
      FUN_0007ca5c(0x90,0x50);
      break;
    case 5:
      FUN_0007ca5c(10,3);
      break;
    case 6:
      FUN_0007ca5c(0x14,10);
      break;
    case 0xb:
      FUN_0007ca5c(0xd,5);
    }
    FUN_00080ee8();
    FUN_000828d8();
    FUN_0007d518();
    FUN_0007dad4();
    FUN_0007db90();
  }
  return;
}

