// 功能：功能未能确认；可见将 0 写入 *DAT_0006ad10 的操作。
// rea decompile_all
// name: FUN_0006ac1c
// address: 0x6ac1c
// body: available
// range: 0x6ac1c-0x6acfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006ac1c(undefined1 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00040c88(3,DAT_0006ad04,DAT_0006ad00,0x1518,DAT_0006acfc,param_2);
  iVar1 = DAT_0006ad08;
  *(undefined1 *)(DAT_0006ad08 + 0x17) = param_1;
  FUN_000570e4(0x121,param_2);
  FUN_00077b38(*(undefined1 *)(iVar1 + 0x17),0);
  iVar1 = DAT_0006ad0c;
  if (param_2 == 1) {
    if ((*(byte *)(DAT_0006ad0c + 0x13a) & 8) != 0) {
      FUN_00046e10(3,DAT_0006ad00,0x1520);
    }
    iVar1 = DAT_0006ad0c;
    *(byte *)(DAT_0006ad0c + 0x13a) = *(byte *)(DAT_0006ad0c + 0x13a) & 0xf7;
    FUN_0004bcb0(9,iVar1 + 300);
    *DAT_0006ad10 = 0;
    FUN_00046a30(0x10c);
  }
  else if (param_2 == 2) {
    *(byte *)(DAT_0006ad0c + 0x13a) = *(byte *)(DAT_0006ad0c + 0x13a) & 0xf7;
    FUN_0004bcb0(9,iVar1 + 300);
    *DAT_0006ad10 = 0;
    FUN_00046a30(0x10c);
  }
  else {
    *(byte *)(DAT_0006ad0c + 0x13a) = *(byte *)(DAT_0006ad0c + 0x13a) | 8;
    FUN_0004bcb0(9,iVar1 + 300);
    *DAT_0006ad10 = 1;
    FUN_00046a30(0x10c);
  }
  uVar2 = DAT_0006ad14;
  FUN_0002d684(DAT_0006ad14);
  FUN_0002d61c(uVar2,1000);
  return;
}

