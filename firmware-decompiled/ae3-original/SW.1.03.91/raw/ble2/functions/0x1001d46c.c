// 功能：功能未能确认；通过 param_1 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_1001d46c
// address: 0x1001d46c
// body: available
// range: 0x1001d46c-0x1001d4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001d46c(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [20];
  undefined4 local_24;
  
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))();
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      iVar4 = FUN_1001c78c(param_1,uVar2);
      if (iVar4 != 0) goto LAB_1001d49a;
      uVar2 = uVar2 + *(int *)(param_1 + 0xc);
    } while (uVar2 < *(uint *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar4 = 0;
    uVar2 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x24) + iVar4);
      uVar5 = puVar1[1];
      iVar3 = puVar1[2];
      if (iVar3 == 0) {
        iVar3 = FUN_1002921c(uVar5);
      }
      local_24 = 0xffffffff;
      FUN_1001d1cc(param_1,auStack_38,*puVar1,uVar5,iVar3);
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar2 < *(uint *)(param_1 + 0x28));
  }
  iVar4 = 0;
LAB_1001d49a:
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(param_1);
  }
  return iVar4;
}

