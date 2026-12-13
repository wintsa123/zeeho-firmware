// 功能：功能未能确认；通过 iVar1 + 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_1007424c
// address: 0x1007424c
// body: available
// range: 0x1007424c-0x100742b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1007424c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  int local_c;
  
  local_18 = *(undefined2 *)(param_1 + 8);
  local_16 = *(undefined2 *)(param_1 + 0xc);
  local_12 = *(undefined2 *)(param_1 + 0x10);
  local_14 = *(undefined2 *)(param_1 + 10);
  local_10 = *(undefined4 *)(param_1 + 0x12);
  local_c = param_4;
  iVar1 = FUN_10073fa0(&local_18,&local_c);
  if ((iVar1 == 3) && ((*(int *)(param_1 + 4) != 0 || (*(int *)(local_c + 4) != 0)))) {
    if (*(int *)(param_1 + 4) == 0) {
      iVar1 = local_c;
    }
    else {
      iVar1 = param_1;
      if ((*(int *)(local_c + 4) != 0) &&
         (iVar1 = param_1, *(byte *)(param_1 + 0x16) < *(byte *)(local_c + 0x16))) {
        iVar1 = local_c;
      }
    }
    (**(code **)(iVar1 + 4))(*(undefined2 *)(iVar1 + 0x10));
  }
  FUN_1003b2d6(DAT_100742b8,param_1);
  return CONCAT26(local_12,CONCAT24(local_14,CONCAT22(local_16,local_18)));
}

