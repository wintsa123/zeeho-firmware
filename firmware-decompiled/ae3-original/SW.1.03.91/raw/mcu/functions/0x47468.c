// 功能：功能未能确认；可见将 1 写入 iVar4 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_00047468
// address: 0x47468
// body: available
// range: 0x47468-0x47529 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00047468(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char local_19;
  
  iVar3 = FUN_00047dd8();
  if (iVar3 != 1) {
    return;
  }
  iVar3 = FUN_00047de4(param_1,0,&local_19);
  if (local_19 != '\x01') {
    return;
  }
  iVar4 = FUN_00047e34(param_1,0);
  iVar6 = *(int *)(DAT_0004752c + 4) + param_1 * 0xc;
  bVar1 = *(byte *)(iVar6 + 8);
  if (((bVar1 < 6) && (*(byte *)(iVar6 + 8) = bVar1 + 1, bVar1 == 4)) &&
     (iVar6 = *(int *)(iVar3 + 0x2c), iVar6 != -1)) {
    pcVar5 = *(code **)(DAT_00047530 + iVar6 * 4);
    if (pcVar5 == (code *)0x0) {
      if (*(int *)(DAT_00047534 + iVar6 * 4) == 0) goto LAB_000474e0;
      iVar6 = *(int *)(iVar3 + 0x2c);
      pcVar5 = *(code **)(DAT_00047534 + iVar6 * 4);
    }
    else {
      (*pcVar5)();
      iVar6 = *(int *)(iVar3 + 0x2c);
      pcVar5 = *(code **)(DAT_00047534 + iVar6 * 4);
      if (pcVar5 == (code *)0x0) goto LAB_000474e0;
    }
    if (*(char *)(DAT_00047538 + iVar6) == '\x01') {
      (*pcVar5)();
    }
  }
LAB_000474e0:
  uVar7 = *(undefined4 *)(iVar4 + 0x14);
  uVar8 = *param_2;
  uVar2 = *(undefined2 *)(param_2 + 1);
  iVar6 = FUN_0003043c(uVar7,uVar8,uVar2);
  if ((iVar6 != 0) || (*(char *)(iVar3 + 1) == '\x02')) {
    FUN_00030416(uVar7,uVar8,uVar2);
    *(undefined1 *)(iVar4 + 0x11) = 1;
  }
  FUN_00047a80(iVar3,iVar4);
  return;
}

