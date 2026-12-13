// 功能：功能未能确认；函数体调用了 FUN_1006d560、FUN_1006d704。
// rea decompile_all
// name: FUN_10069b5c
// address: 0x10069b5c
// body: available
// range: 0x10069b5c-0x10069c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10069b5c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  
  cVar6 = *(char *)(param_1 + 0x2c1);
  uVar7 = (uint)*(byte *)(param_1 + 0x2c2);
  iVar8 = param_1 + 0x1a4;
  cVar1 = '\b';
  uVar5 = (uint)*(byte *)(param_1 + 0x2c0);
  do {
    uVar4 = uVar5;
    iVar3 = (int)*(char *)(param_1 + uVar4 + 0x1f8);
    if ((cVar6 == '\0') && (iVar2 = FUN_1006d560(iVar8), iVar2 == 0)) {
      return 2;
    }
    if (iVar3 != 0) {
      iVar2 = iVar3 >> 0x1f;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (-uVar7 != iVar2) {
        if ((cVar6 == '\0') && (iVar2 = FUN_1006d704(iVar8), iVar2 == 0)) {
          return 2;
        }
        uVar7 = (uint)(uVar7 == 0);
      }
      if (cVar6 == '\0') {
        iVar3 = FUN_1006d2b0(iVar8,iVar8,param_1 + (iVar3 >> 1) * 0x54);
        if (iVar3 == 0) {
          return 2;
        }
      }
      else {
        FUN_1003813c(iVar8,param_1 + (iVar3 >> 1) * 0x54,0x54);
        cVar6 = '\0';
      }
    }
    uVar5 = uVar4 - 1;
  } while ((-1 < (int)uVar5) && (cVar1 = cVar1 + -1, cVar1 != '\0'));
  if (uVar4 != 0) {
    *(char *)(param_1 + 0x2c1) = cVar6;
    *(char *)(param_1 + 0x2c2) = (char)uVar7;
    *(char *)(param_1 + 0x2c0) = (char)uVar5;
    return 1;
  }
  if (cVar6 == '\0') {
    if (uVar7 == 0) goto LAB_10069c18;
    iVar3 = FUN_1006d704(iVar8);
  }
  else {
    iVar3 = FUN_1006d7c0(iVar8);
  }
  if (iVar3 == 0) {
    return 2;
  }
LAB_10069c18:
  iVar8 = FUN_1006d740(iVar8);
  if (iVar8 == 0) {
    return 2;
  }
  return 0;
}

