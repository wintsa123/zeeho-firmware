// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00030632
// address: 0x30632
// body: available
// range: 0x30632-0x306a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00030632(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    return 2;
  }
  if (param_2 == 0) {
    uVar3 = 2;
  }
  else if (*(char *)((int)param_1 + 10) == '\x01') {
    uVar1 = FUN_0003060a();
    if (uVar1 < param_3) {
      uVar3 = 2;
    }
    else if (*(ushort *)(param_1 + 2) < param_3) {
      uVar3 = 2;
    }
    else {
      uVar1 = (uint)*(ushort *)((int)param_1 + 6);
      if (param_3 != 0) {
        puVar2 = (undefined1 *)(param_2 + -1);
        do {
          puVar2 = puVar2 + 1;
          *(undefined1 *)(*param_1 + uVar1) = *puVar2;
          uVar1 = uVar1 + 1 & 0xffff;
          if (*(ushort *)(param_1 + 2) <= uVar1) {
            uVar1 = 0;
          }
        } while (puVar2 != (undefined1 *)(param_2 + (param_3 - 1 & 0xffff)));
      }
      *(short *)((int)param_1 + 6) = (short)uVar1;
      if ((short)param_1[1] == (short)uVar1) {
        *(undefined1 *)((int)param_1 + 10) = 2;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}

