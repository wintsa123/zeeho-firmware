// 功能：功能未能确认；函数体调用了 FUN_0008d970、FUN_0008d908。
// rea decompile_all
// name: FUN_0008c7a0
// address: 0x8c7a0
// body: available
// range: 0x8c7a0-0x8c815 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0008c7a0(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (-1 < *(int *)(param_2 + 100) << 0x12) {
    iVar3 = FUN_0008d970();
    param_3[1] = 0;
    param_3[2] = 0;
    return iVar3;
  }
  iVar3 = param_3[2];
  piVar1 = (int *)*param_3;
  while (iVar3 != 0) {
    uVar7 = piVar1[1];
    uVar6 = uVar7 >> 2;
    if (uVar6 != 0) {
      puVar5 = (undefined4 *)(*piVar1 + -4);
      uVar4 = 0;
      do {
        puVar5 = puVar5 + 1;
        iVar2 = FUN_0008d908(param_1,*puVar5,param_2,iVar3,param_4);
        iVar3 = iVar2 + 1;
        uVar4 = uVar4 + 1;
        if (iVar3 == 0) goto LAB_0008c7e2;
      } while (uVar6 != uVar4);
      iVar3 = param_3[2];
    }
    iVar3 = iVar3 - (uVar7 & 0xfffffffc);
    param_3[2] = iVar3;
    piVar1 = piVar1 + 2;
  }
  iVar2 = 0;
LAB_0008c7e2:
  param_3[1] = 0;
  param_3[2] = 0;
  return iVar2;
}

