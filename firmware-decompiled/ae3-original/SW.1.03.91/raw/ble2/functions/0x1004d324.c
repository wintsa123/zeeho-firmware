// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_1004d324
// address: 0x1004d324
// body: available
// range: 0x1004d324-0x1004d447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1004d324(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = DAT_1004d44c;
  iVar7 = 0;
  iVar8 = *(int *)(DAT_1004d448 + (param_1 >> 8) * 4);
  uVar6 = 0;
  while (((iVar3 = *(int *)(DAT_1004d44c + uVar6 * 8), iVar3 == 0 ||
          (iVar5 = *(int *)(DAT_1004d44c + uVar6 * 8 + 4), iVar5 == 0)) ||
         ((uint)*(ushort *)(iVar3 + 0x1a) != param_1 >> 8))) {
    uVar6 = uVar6 + 1 & 0xff;
    if (1 < uVar6) {
      return 0;
    }
  }
  if (1 < uVar6) {
    return 0;
  }
  if (*(char *)(*(int *)(DAT_1004d44c + uVar6 * 8) + 0x1f) != '\x01') {
    return 0;
  }
  FUN_10048c8c(0x606,param_1,iVar5,param_4,param_1,param_2);
  iVar3 = iVar2 + uVar6 * 8;
  *(char *)(*(int *)(iVar3 + 4) + 1) = (char)param_2;
  *(undefined1 *)(*(int *)(iVar3 + 4) + 2) = param_3;
  FUN_1003813c(*(int *)(iVar3 + 4) + 4,param_4,0x3c);
  if (param_2 != 0) {
    bVar1 = (byte)(*DAT_1004d450 >> ((uVar6 & 0x3f) << 2)) & 0xf;
    *(byte *)(*(int *)(iVar3 + 4) + 0x36) = bVar1;
    *(byte *)(*(int *)(iVar3 + 4) + 0x37) = bVar1;
  }
  iVar5 = FUN_1004e62c(param_1,uVar6);
  if (iVar5 == 0) {
    if ((*(char *)(iVar8 + 0x36) == '\0') || (*(char *)(*(int *)(iVar3 + 4) + 0x4f) != '\0')) {
      iVar7 = 2;
    }
  }
  else {
    iVar7 = 1;
  }
  if (iVar7 == 0) {
    FUN_1004e0e8(param_1,uVar6);
    if (*(char *)(*(int *)(iVar3 + 4) + 0x55) != '\x02') {
      FUN_1004e298(param_1,uVar6);
      return iVar5;
    }
    uVar4 = 3;
  }
  else {
    if (iVar7 == 1) {
      FUN_1004e174(param_1,iVar5,*(undefined1 *)(*(int *)(iVar2 + uVar6 * 8) + 0x1e),
                   *(undefined1 *)(*(int *)(iVar3 + 4) + 0x40));
      FUN_1004dfcc(param_1,uVar6,iVar5);
      FUN_1004d2f8(param_1,uVar6);
      FUN_1004d2cc(param_1,uVar6);
      return iVar5;
    }
    if (iVar7 != 2) {
      return iVar5;
    }
    FUN_1004e188(param_1,uVar6);
    FUN_100501e0(param_1);
    uVar4 = 2;
  }
  *(undefined1 *)(*(int *)(iVar2 + uVar6 * 8) + 0x1f) = uVar4;
  return iVar5;
}

