// 功能：功能未能确认；函数体调用了 FUN_1001c8f8、FUN_1001c810。
// rea decompile_all
// name: FUN_1001ca38
// address: 0x1001ca38
// body: available
// range: 0x1001ca38-0x1001cab9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ca38(int param_1,int param_2,undefined4 param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack_30;
  byte local_2f;
  int local_2c;
  int local_24;
  
  uVar2 = 0;
  do {
    while( true ) {
      iVar1 = FUN_1001c8f8(param_1,uVar2,&uStack_30,0);
      if ((iVar1 == 0) && (local_2f - 2 < 2)) {
        *(int *)(param_2 + 0x14) = local_2c + 0x14;
        do {
          FUN_1001c810(param_1,param_2);
          iVar1 = (*param_5)(param_2,param_3,param_4);
          if (iVar1 != 0) {
            return;
          }
          iVar1 = FUN_1001c684(param_1,&uStack_30,param_2);
          *(int *)(param_2 + 0x14) = iVar1;
        } while (iVar1 != -1);
      }
      if (local_2c != -1) break;
      uVar2 = 0;
    }
    if (local_24 == -1) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar1 = *(int *)(param_1 + 0xc) * local_24;
    }
    uVar2 = iVar1 + local_2c;
  } while (uVar2 < *(uint *)(param_1 + 0x10));
  return;
}

