// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x154 处的操作。
// rea decompile_all
// name: FUN_00035a5a
// address: 0x35a5a
// body: available
// range: 0x35a5a-0x35af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00035a5a(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0x20) {
    FUN_00040c88(4,DAT_00035b00,DAT_00035afc,0x5d0,DAT_00035af8,param_2);
    iVar1 = DAT_00035b04;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(DAT_00035b04 + 0x15e) = *param_2;
    *(undefined4 *)(iVar1 + 0x162) = uVar2;
    *(undefined4 *)(iVar1 + 0x166) = uVar3;
    *(undefined4 *)(iVar1 + 0x16a) = uVar4;
    uVar2 = param_2[5];
    uVar3 = param_2[6];
    uVar4 = param_2[7];
    *(undefined4 *)(iVar1 + 0x16e) = param_2[4];
    *(undefined4 *)(iVar1 + 0x172) = uVar2;
    *(undefined4 *)(iVar1 + 0x176) = uVar3;
    *(undefined4 *)(iVar1 + 0x17a) = uVar4;
    *(undefined1 *)(iVar1 + 0x154) = 1;
    *(undefined1 *)(iVar1 + 0x155) = 0xff;
    *(undefined1 *)(iVar1 + 0x156) = 0;
    *(undefined1 *)(iVar1 + 0x157) = 0;
    *(undefined1 *)(iVar1 + 0x158) = 0;
    *(undefined1 *)(iVar1 + 0x159) = 1;
    *(undefined2 *)(iVar1 + 0x15a) = 0xff;
    *(undefined2 *)(iVar1 + 0x15c) = 0;
    uVar2 = DAT_00035b08;
    FUN_00040bd6(DAT_00035b08);
    FUN_00040be4(uVar2);
    uVar2 = FUN_0001a898();
    *(undefined4 *)(iVar1 + 0x150) = uVar2;
  }
  else {
    FUN_00075e50(1,0x78);
  }
  return;
}

