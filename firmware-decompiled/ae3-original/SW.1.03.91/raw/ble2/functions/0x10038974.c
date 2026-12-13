// 功能：功能未能确认；函数体调用了 FUN_10038db4、FUN_1003894c。
// rea decompile_all
// name: FUN_10038974
// address: 0x10038974
// body: available
// range: 0x10038974-0x10038a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10038974(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1f8 [44];
  undefined1 auStack_1cc [44];
  undefined1 auStack_1a0 [44];
  undefined1 auStack_174 [44];
  undefined1 auStack_148 [44];
  undefined1 auStack_11c [44];
  undefined1 auStack_f0 [44];
  undefined1 auStack_c4 [44];
  undefined1 auStack_98 [44];
  undefined1 auStack_6c [44];
  undefined1 auStack_40 [44];
  
  iVar2 = param_1 + 0x2c;
  iVar3 = param_1 + 0x58;
  if (((*(uint *)(param_1 + 0x50) < 2) && (*(short *)(param_1 + 0x4c) == 0)) ||
     (iVar1 = FUN_10038db4(), iVar1 != 0)) {
    FUN_1003894c(DAT_10038a84,param_2);
  }
  else {
    FUN_10038358(param_1,iVar3,auStack_11c);
    FUN_10039f74(param_1,iVar3,auStack_f0);
    FUN_10039ac4(auStack_11c,auStack_f0,auStack_c4);
    FUN_10039a92(auStack_c4,3,auStack_1cc);
    FUN_10039ac4(iVar2,iVar3,auStack_1f8);
    FUN_10039ac4(iVar2,auStack_1f8,auStack_11c);
    FUN_10039ac4(param_1,auStack_11c,auStack_1a0);
    FUN_10039ac4(auStack_1cc,auStack_1cc,auStack_11c);
    FUN_10039a92(auStack_1a0,8,auStack_f0);
    FUN_10039f74(auStack_11c,auStack_f0,auStack_174);
    FUN_10039ac4(auStack_174,auStack_1f8,auStack_11c);
    FUN_10039a92(auStack_11c,2,param_2);
    FUN_10039ac4(iVar2,iVar2,auStack_11c);
    FUN_10039ac4(auStack_1f8,auStack_1f8,auStack_148);
    FUN_10039ac4(auStack_11c,auStack_148,auStack_f0);
    FUN_10039a92(auStack_f0,8,auStack_c4);
    FUN_10039a92(auStack_1a0,4,auStack_98);
    FUN_10039f74(auStack_98,auStack_174,auStack_6c);
    FUN_10039ac4(auStack_1cc,auStack_6c,auStack_40);
    FUN_10039f74(auStack_40,auStack_c4,param_2 + 0x2c);
    FUN_10039ac4(auStack_148,auStack_1f8,auStack_11c);
    FUN_10039a92(auStack_11c,8,param_2 + 0x58);
  }
  return 0;
}

