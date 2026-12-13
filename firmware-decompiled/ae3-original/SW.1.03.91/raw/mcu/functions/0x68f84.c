// 功能：功能未能确认；可见将 0 写入 *DAT_00069064 的操作。
// rea decompile_all
// name: FUN_00068f84
// address: 0x68f84
// body: available
// range: 0x68f84-0x6905d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00068f84(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0006906c;
  if ((*(char *)(DAT_00069060 + 0xdc) == '\n') && ((*(byte *)(DAT_00069060 + 0xe1) & 0x60) == 0)) {
    FUN_000570e4(0x29,1);
    if (param_1 != 3) {
      FUN_000764c4(*(undefined1 *)(DAT_0006906c + 4),1);
      *DAT_00069064 = 0;
      FUN_00046a30(0x73);
    }
    FUN_0007a0ec(DAT_00069068,0);
  }
  else if (*DAT_00069064 == param_2) {
    if (param_1 < 2) {
      FUN_000764c4(param_1,0);
      FUN_00046e10(1,DAT_00069070,0xd01);
    }
  }
  else {
    *(char *)(DAT_0006906c + 4) = (char)param_1;
    *DAT_00069064 = (byte)param_2;
    iVar2 = DAT_00069060;
    *(byte *)(DAT_00069060 + 0x13a) =
         *(byte *)(DAT_00069060 + 0x13a) & 0xbf | (byte)((param_2 & 1) << 6);
    iVar2 = FUN_0004bcb0(9,iVar2 + 300);
    FUN_000570e4(0x29,param_2 + 1);
    FUN_00046a30(0x73);
    if (*(byte *)(iVar1 + 4) < 2) {
      FUN_000764c4(*(byte *)(iVar1 + 4),iVar2);
      if (iVar2 == 0) {
        FUN_00046e10(1,DAT_00069070,0xced);
      }
      else {
        FUN_00046e10(2,DAT_00069070,0xcf1);
      }
      FUN_0007a0ec(DAT_00069068,param_2);
    }
    else {
      FUN_0007a0ec(DAT_00069068,param_2);
    }
  }
  return;
}

