// 功能：功能未能确认；根据 *(undefined1 *)(iVar3 + 0x144) 分派处理分支。
// rea decompile_all
// name: FUN_000499e4
// address: 0x499e4
// body: available
// range: 0x499e4-0x49a7f inclusive
// range: 0x49a98-0x49b63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000499e4(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 1) {
    iVar3 = param_1 * 0x14c + DAT_00049b64;
    *(byte *)(iVar3 + 0x54) = *(byte *)(iVar3 + 0x54) | 0x20;
    *(byte *)(iVar3 + 0x55) = *(byte *)(iVar3 + 0x55) | 1;
    if ((*(char *)(iVar3 + 0x144) == '\x03') &&
       ((*(byte *)(param_1 * 0x14c + DAT_00049b64 + 0x54) & 4) == 0)) {
      *(undefined1 *)(param_1 * 0x14c + DAT_00049b64 + 0x144) = 4;
      uVar2 = FUN_0004a86c();
      (**(code **)(*DAT_00049b68 + 8))(uVar2,4);
    }
  }
  else if (param_2 == 2) {
    iVar3 = param_1 * 0x14c + DAT_00049b64;
    *(byte *)(iVar3 + 0x54) = *(byte *)(iVar3 + 0x54) & 0xdf;
    *(byte *)(iVar3 + 0x55) = *(byte *)(iVar3 + 0x55) & 0xfe;
    switch(*(undefined1 *)(iVar3 + 0x144)) {
    case 4:
      *(undefined1 *)(param_1 * 0x14c + DAT_00049b64 + 0x144) = 3;
      uVar2 = FUN_0004a86c();
      (**(code **)(*DAT_00049b68 + 8))(uVar2,3);
      break;
    case 5:
      iVar3 = param_1 * 0x14c + DAT_00049b64;
      *(undefined4 *)(iVar3 + 0x6c) = 0;
      *(byte *)(iVar3 + 0x54) = *(byte *)(iVar3 + 0x54) & 0xbf;
      FUN_0004a86c();
      FUN_0004aa48();
      FUN_000496e0(param_1);
      break;
    case 6:
      uVar2 = FUN_0004a86c();
      FUN_0004aa42(uVar2,DAT_00049b6c);
      FUN_0004980c(param_1);
      break;
    case 8:
      iVar3 = param_1 * 0x14c + DAT_00049b64;
      *(undefined1 *)(iVar3 + 0x144) = 7;
      piVar1 = DAT_00049b68;
      *(int *)(iVar3 + 0x68) =
           *(int *)(*(int *)(*(int *)(*DAT_00049b68 + 4) + param_1 * 0x10) + 0x10) + 1;
      uVar2 = FUN_0004a86c();
      (**(code **)(*piVar1 + 8))(uVar2,7);
      break;
    case 9:
      iVar3 = param_1 * 0x14c + DAT_00049b64;
      *(undefined4 *)(iVar3 + 0x6c) = 0;
      *(byte *)(iVar3 + 0x54) = *(byte *)(iVar3 + 0x54) & 0xbf | 0x10;
      *(undefined1 *)(iVar3 + 0x144) = 7;
      piVar1 = DAT_00049b68;
      *(int *)(iVar3 + 0x68) =
           *(int *)(*(int *)(*(int *)(*DAT_00049b68 + 4) + param_1 * 0x10) + 0x10) + 1;
      uVar2 = FUN_0004a86c();
      (**(code **)(*piVar1 + 8))(uVar2,7);
    }
  }
  return 0;
}

