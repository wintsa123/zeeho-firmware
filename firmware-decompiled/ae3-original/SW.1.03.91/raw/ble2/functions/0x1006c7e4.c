// 功能：功能未能确认；可见将 param_3 写入 iVar4 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_1006c7e4
// address: 0x1006c7e4
// body: available
// range: 0x1006c7e4-0x1006c90d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006c7e4(int param_1,int param_2,undefined1 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_48 [9];
  
  FUN_1003817c(DAT_1006c910,0x40,0x36);
  iVar4 = DAT_1006c910;
  uVar2 = 0;
  do {
    *(byte *)(iVar4 + uVar2) = *(byte *)(iVar4 + uVar2) ^ *(byte *)(param_1 + uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_10069a76(DAT_1006c910,DAT_1006c910,0x10);
  iVar7 = DAT_1006c910 + 0x58;
  iVar3 = DAT_1006c910 + 0x40;
  if (param_4 == 1) {
    FUN_1006a81c();
    iVar5 = iVar3;
  }
  else {
    FUN_1003813c(iVar3,param_5 + 0x154,0x18);
    iVar5 = param_5 + 0x154;
  }
  FUN_1003813c(iVar7,iVar5,0x18);
  FUN_10069a50(iVar3,iVar3,0x18);
  FUN_10069a76(iVar3,iVar3,0x18);
  FUN_10069a50(iVar7,iVar7,0x18);
  FUN_10069a76(iVar7,iVar7,0x18);
  *(undefined1 *)(iVar4 + 0x70) = param_3;
  FUN_1006d954(DAT_1006c910,local_48,0x71);
  FUN_1003817c(DAT_1006c910,0x40,0x5c);
  uVar2 = 0;
  do {
    *(byte *)(iVar4 + uVar2) = *(byte *)(iVar4 + uVar2) ^ *(byte *)(param_1 + uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_10069a76(DAT_1006c910,DAT_1006c910,0x10);
  uVar2 = 0;
  iVar3 = 0;
  do {
    iVar7 = iVar4 + iVar3;
    uVar6 = local_48[uVar2];
    uVar2 = uVar2 + 1;
    *(char *)(iVar7 + 0x40) = (char)((uint)uVar6 >> 0x18);
    *(char *)(iVar7 + 0x41) = (char)((uint)uVar6 >> 0x10);
    *(char *)(iVar7 + 0x42) = (char)((uint)uVar6 >> 8);
    iVar3 = iVar3 + 4;
    *(char *)(iVar7 + 0x43) = (char)uVar6;
  } while (uVar2 < 8);
  FUN_1006d954(DAT_1006c910,local_48,0x60);
  uVar2 = 0;
  do {
    *(char *)(param_2 + uVar2 * 4) = (char)((uint)local_48[uVar2] >> 0x18);
    iVar4 = param_2 + uVar2 * 4;
    *(char *)(iVar4 + 1) = (char)((uint)local_48[uVar2] >> 0x10);
    *(char *)(iVar4 + 2) = (char)((ushort)*(undefined2 *)(local_48 + uVar2) >> 8);
    puVar1 = local_48 + uVar2;
    uVar2 = uVar2 + 1;
    *(undefined1 *)(iVar4 + 3) = *(undefined1 *)puVar1;
  } while (uVar2 < 4);
  FUN_10069a76(param_2,param_2,0x10);
  return;
}

