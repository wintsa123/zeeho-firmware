// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_00048e4c
// address: 0x48e4c
// body: available
// range: 0x48e4c-0x48f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00048e4c(uint param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  byte local_21;
  
  pcVar1 = DAT_00048f10;
  if (*DAT_00048f10 == '\0') {
    return true;
  }
  if (2 < param_1) {
    return true;
  }
  if (2 < param_2) {
    return true;
  }
  iVar6 = *(int *)(DAT_00048f10 + 4);
  piVar5 = (int *)(*(int *)(*DAT_00048f14 + 8) + param_1 * 0x1c);
  if ((char)piVar5[1] != '\0') {
    bVar3 = 0;
    bVar4 = false;
    do {
      iVar2 = FUN_00048b1c(*(undefined1 *)(*piVar5 + (uint)bVar3),&local_21);
      if (iVar2 != 0) {
        return true;
      }
      if (*(char *)(*(int *)(pcVar1 + 8) + (uint)local_21 * 4 + 1) != '\0') {
        bVar4 = true;
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 < *(byte *)(piVar5 + 1));
    if (bVar4 != false) {
      return bVar4;
    }
  }
  iVar6 = iVar6 + param_1 * 0x18;
  if (*(char *)(iVar6 + 0x11) == '\0') {
    if (param_2 == 1) {
      return true;
    }
  }
  else if (*(char *)(iVar6 + 0x12) == '\x01') {
    if (param_2 == 1) {
      return true;
    }
    goto LAB_00048ee6;
  }
  if ((*(char *)(iVar6 + 0x12) == '\x04') && (1 < *(byte *)(iVar6 + 0x15))) {
    return true;
  }
LAB_00048ee6:
  bVar4 = *(char *)(iVar6 + 4) != '\0';
  if (!bVar4) {
    *(char *)(iVar6 + 0x10) = (char)param_2;
  }
  return bVar4;
}

