// 功能：功能未能确认；检查 uVar6 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1004ef3c
// address: 0x1004ef3c
// body: available
// range: 0x1004ef3c-0x1004f04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1004ef3c(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  iVar4 = *(int *)(DAT_1004f050 + param_1 * 4);
  cVar1 = *(char *)(param_2 + 8);
  if ((cVar1 == '\0') || (cVar1 == '\x01')) {
    uVar6 = 0x41;
  }
  else if (cVar1 == '\x03') {
    uVar6 = 0x43;
  }
  uVar2 = *(ushort *)(param_2 + 0x38);
  uVar3 = (uint)uVar2;
  if ((((*(char *)(iVar4 + 0x187) != '\0') && (*(char *)(iVar4 + 0x2ab) != '\0')) &&
      ((uVar2 & 7) != 0)) && ((uVar2 & 0x3f8) == 0)) {
    return 0xe;
  }
  if (((((uVar2 & 1) != 0) || ((int)(uVar3 << 0x1e) < 0)) || ((int)(uVar3 << 0x1d) < 0)) &&
     (((uVar2 & 0x3f8) == 0 && (uVar3 == 2)))) {
    return 0x11;
  }
  if (uVar3 == 0) {
    return 0x12;
  }
  if (((((uVar2 & 1) != 0) || ((int)(uVar3 << 0x1e) < 0)) || ((int)(uVar3 << 0x1d) < 0)) &&
     ((uVar2 & 0x3f8) == 0)) {
    if (*(char *)(param_2 + 0x3a) == '\x01') {
      return 0x12;
    }
    if (*(char *)(param_2 + 0x3a) == '\x02') {
      return 0x12;
    }
  }
  iVar5 = (uint)*(byte *)(iVar4 + 0x57) * 0x1000000;
  if ((int)((uint)*(byte *)(iVar4 + 0x55) << 0x1c) < 0) {
    if (iVar5 < 0) goto LAB_1004efdc;
    uVar3 = uVar3 << 0x1d;
  }
  else {
    if (-1 < iVar5) {
      return 0x1a;
    }
    uVar3 = uVar3 & 0x3f8;
  }
  if (uVar3 == 0) {
    return 0x1a;
  }
LAB_1004efdc:
  uVar2 = FUN_1006a5b4(0x3ff,iVar4 + 0x54);
  uVar2 = *(ushort *)(param_2 + 0x38) & uVar2;
  if (uVar2 == 0) {
    return 0x1a;
  }
  *(ushort *)(param_2 + 0x38) = uVar2;
  if ((2 < *(byte *)(param_2 + 0x3a)) && (*(byte *)(param_2 + 0x3a) != 0xff)) {
    return 0x12;
  }
  if (*(ushort *)(param_2 + 0x36) < 4) {
    return 0x12;
  }
  if ((uVar6 & 3) == 0) {
    if ((*(byte *)(iVar4 + 0x56) & 1) == 0) {
      return 0x1d;
    }
  }
  else {
    if ((uVar6 & 3) == 1) {
      iVar4 = (uint)*(byte *)(iVar4 + 0x55) << 0x19;
    }
    else if ((uVar6 & 3) == 2) {
      iVar4 = (uint)*(byte *)(iVar4 + 0x55) << 0x18;
    }
    else {
      if ((~uVar6 & 3) != 0) {
        return 0;
      }
      iVar4 = (uint)*(byte *)(iVar4 + 0x56) << 0x1c;
    }
    if (-1 < iVar4) {
      return 0x1d;
    }
  }
  return 0;
}

