// 功能：功能未能确认；通过 iVar4 + 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00054a94
// address: 0x54a94
// body: available
// range: 0x54a94-0x54b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00054a94(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_11;
  
  local_11 = 0x40;
  if ((*(byte *)(DAT_00054b3c + 0xdd) & 3) == 2) {
    iVar4 = FUN_000542f4();
    if (((int)param_1 < iVar4) && (*(byte *)(DAT_00054b4c + param_1) < 0x7f)) {
      *(byte *)(DAT_00054b4c + param_1) = *(byte *)(DAT_00054b4c + param_1) + 1;
    }
    iVar4 = DAT_00054b44;
  }
  else {
    if ((((*(byte *)(DAT_00054b3c + 0xdd) & 3) == 0) &&
        (iVar4 = FUN_000542ec(), (int)param_1 < iVar4)) &&
       (*(byte *)(DAT_00054b50 + param_1) < 0x7f)) {
      *(byte *)(DAT_00054b50 + param_1) = *(byte *)(DAT_00054b50 + param_1) + 1;
    }
    if (DAT_00054b40 != DAT_00054b44) {
      bVar1 = FUN_000542ec();
      iVar4 = DAT_00054b40;
      goto LAB_00054ac2;
    }
    iVar4 = DAT_00054b40;
  }
  bVar1 = FUN_000542f4();
LAB_00054ac2:
  FUN_0003042c(DAT_00054b48,0,0x40);
  if (param_1 < bVar1) {
    iVar4 = iVar4 + param_1 * 8;
    iVar2 = (**(code **)(iVar4 + 4))(DAT_00054b48,&local_11);
    if (iVar2 == 1) {
      FUN_00054a1c(*(undefined1 *)(iVar4 + 2),DAT_00054b48,local_11);
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

