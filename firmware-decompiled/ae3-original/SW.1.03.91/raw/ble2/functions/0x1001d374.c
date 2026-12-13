// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_1001d374
// address: 0x1001d374
// body: available
// range: 0x1001d374-0x1001d46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001d374(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 8;
  }
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))();
  }
  iVar3 = *param_3;
  if (iVar3 == 0) {
    iVar2 = FUN_1001cbd8(param_1,param_2,0,1);
    goto LAB_1001d3d0;
  }
  iVar6 = param_3[1];
  iVar4 = param_1 + 0x4c;
  iVar2 = FUN_1001cc90(param_1,iVar4,iVar6 + 0x1c);
  if (iVar2 == -1) {
    if (*(char *)(param_1 + 0x2c) == '\0') {
      iVar2 = 7;
      goto LAB_1001d3d0;
    }
    FUN_1001d0b8(param_1);
    iVar2 = FUN_1001cc90(param_1,iVar4,iVar6 + 0x1c);
    if (iVar2 == -1) {
      iVar2 = 7;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      goto LAB_1001d3d0;
    }
  }
  iVar5 = param_1 + 0x30;
  iVar2 = FUN_1001cabc(param_1,param_2,iVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_1001d1cc(param_1,iVar4,param_2,iVar3,iVar6);
    cVar1 = *(char *)(param_1 + 0x2c);
  }
  else {
    iVar2 = FUN_1001cbd8(param_1,param_2,iVar5,0);
    if ((iVar2 == 0) && (iVar2 = FUN_1001d1cc(param_1,iVar4,param_2,iVar3,iVar6), iVar2 == 0)) {
      iVar2 = FUN_1001cbd8(param_1,param_2,iVar5,1);
    }
    cVar1 = *(char *)(param_1 + 0x2c);
  }
  if (cVar1 != '\0') {
    FUN_1001d0b8(param_1);
  }
LAB_1001d3d0:
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(param_1);
  }
  return iVar2;
}

