// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: FUN_0006b5c4
// address: 0x6b5c4
// body: available
// range: 0x6b5c4-0x6b6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006b5c4(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DAT_0006b700;
  if (((*DAT_0006b6fc & 0xf0) == 0xc0) && (param_2 == 0)) {
    if (param_1 < 2) {
      FUN_00076fdc(param_1,1);
      FUN_00040c88(3,DAT_0006b70c,DAT_0006b708,0x180f,DAT_0006b710,0);
      return;
    }
    if ((*(byte *)(DAT_0006b700 + 0x135) & 0x20) == 0) {
      return;
    }
    *(byte *)(DAT_0006b700 + 0x135) = *(byte *)(DAT_0006b700 + 0x135) & 0xdf;
    uVar2 = FUN_0004bcb0(9,iVar1 + 300);
    FUN_00040c88(4,DAT_0006b70c,DAT_0006b708,0x1817,DAT_0006b704,
                 (*(byte *)(iVar1 + 0x135) & 0x3f) >> 5,uVar2);
    FUN_000570e4(0x47,1 - ((int)((uint)*(byte *)(iVar1 + 0x135) << 0x1a) >> 0x1f));
  }
  else {
    if (-((int)((uint)*(byte *)(DAT_0006b700 + 0x135) << 0x1a) >> 0x1f) == param_2) {
      if (param_1 < 2) {
        FUN_00076fdc(param_1,0);
        FUN_0007a630();
        FUN_00046e10(1,DAT_0006b708,0x1836);
        return;
      }
      return;
    }
    *(byte *)(DAT_0006b700 + 0x135) =
         *(byte *)(DAT_0006b700 + 0x135) & 0xdf | (byte)((param_2 & 1) << 5);
    iVar3 = FUN_0004bcb0(9,iVar1 + 300);
    FUN_00040c88(4,DAT_0006b70c,DAT_0006b708,0x1817,DAT_0006b704,
                 (*(byte *)(iVar1 + 0x135) & 0x3f) >> 5,iVar3);
    FUN_000570e4(0x47,1 - ((int)((uint)*(byte *)(iVar1 + 0x135) << 0x1a) >> 0x1f));
    if (param_1 < 2) {
      FUN_00076fdc(param_1,iVar3);
      FUN_0007a630();
      if (iVar3 == 0) {
        FUN_00046e10(1,DAT_0006b708,0x1821);
        return;
      }
      FUN_00046e10(2,DAT_0006b708,0x1825);
      return;
    }
  }
  FUN_0007a630();
  return;
}

