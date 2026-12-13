// 功能：功能未能确认；函数体调用了 FUN_10033cd8、FUN_10033564。
// rea decompile_all
// name: FUN_10033594
// address: 0x10033594
// body: available
// range: 0x10033594-0x100335ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033594(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_c;
  
  pcVar2 = DAT_10033600;
  puVar5 = &uStack_c;
  uStack_c = param_2;
  if (*DAT_10033600 == '\0') {
    FUN_10033cd8(*DAT_10033604,0,1,puVar5,param_1);
  }
  FUN_10033cd8(*DAT_10033608,0,1,(int)&uStack_c + 1,param_1);
  if ((*DAT_1003360c & ~uStack_c._1_1_) != 0) {
    bVar1 = uStack_c._1_1_ | *DAT_1003360c;
    uStack_c._0_2_ = CONCAT11(bVar1,(undefined1)uStack_c);
    FUN_10033cd8(*DAT_10033610,3,0,0,param_1);
    if (*pcVar2 == '\0') {
      uVar4 = 2;
      puVar3 = DAT_10033614;
    }
    else {
      uVar4 = 1;
      puVar5 = (undefined4 *)((int)&uStack_c + 1);
      puVar3 = DAT_10033618;
    }
    FUN_10033cd8(*puVar3,2,uVar4,puVar5,param_1);
    FUN_10033564();
  }
  return;
}

