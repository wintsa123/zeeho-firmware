// 功能：功能未能确认；可见将 1 写入 *DAT_00069470 的操作。
// rea decompile_all
// name: FUN_00069394
// address: 0x69394
// body: available
// range: 0x69394-0x6946f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00069394(uint param_1,uint param_2)

{
  int iVar1;
  
  if (*DAT_00069470 == param_2) {
    if (param_1 < 2) {
      FUN_00076120(param_1,0);
      FUN_0007a0ec(DAT_0006947c,*DAT_00069470);
      if ((param_2 - 3 & 0xff) < 0xb2) {
        FUN_000798c0(*(undefined1 *)(DAT_00069478 + 0x27e));
      }
      FUN_00046e10(1,DAT_00069480,0xf06);
    }
  }
  else {
    *(char *)(DAT_00069474 + 6) = (char)param_1;
    if ((param_2 - 3 & 0xff) < 0xb2) {
      *DAT_00069470 = 1;
      *(char *)(DAT_00069478 + 0x27e) = (char)param_2;
      FUN_000798c0(param_2);
    }
    else if (param_2 == 1) {
      *DAT_00069470 = 1;
    }
    else if (param_2 == 0) {
      *DAT_00069470 = 0;
    }
    iVar1 = DAT_00069478;
    *(byte *)(DAT_00069478 + 0x26a) = *(byte *)(DAT_00069478 + 0x26a) & 0xfc | *DAT_00069470 & 3;
    iVar1 = FUN_0004bcb0(0x11,iVar1 + 0x268);
    FUN_00046a30(0x74);
    if (*(byte *)(DAT_00069474 + 6) < 2) {
      FUN_00076120(*(byte *)(DAT_00069474 + 6),iVar1);
      if (iVar1 == 0) {
        FUN_00046e10(1,DAT_00069480,0xee6);
      }
      else {
        FUN_00046e10(2,DAT_00069480,0xeea);
      }
      FUN_0007a0ec(DAT_0006947c,*DAT_00069470);
    }
    else {
      FUN_0007a0ec(DAT_0006947c,*DAT_00069470);
    }
  }
  return;
}

