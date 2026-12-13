// 功能：功能未能确认；函数体调用了 FUN_10048492、FUN_10038db4。
// rea decompile_all
// name: FUN_10038744
// address: 0x10038744
// body: available
// range: 0x10038744-0x10038927 inclusive
// range: 0x1003892a-0x10038945 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10038744(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_2e8 [44];
  undefined1 auStack_2bc [44];
  undefined1 auStack_290 [44];
  undefined1 auStack_264 [44];
  undefined1 auStack_238 [44];
  undefined1 auStack_20c [44];
  undefined1 auStack_1e0 [44];
  undefined1 auStack_1b4 [44];
  undefined1 auStack_188 [44];
  undefined1 auStack_15c [44];
  undefined1 auStack_130 [44];
  undefined1 auStack_104 [44];
  undefined1 auStack_d8 [44];
  undefined1 auStack_ac [44];
  undefined1 auStack_80 [44];
  undefined1 auStack_54 [44];
  int local_28;
  
  iVar2 = param_1 + 0x58;
  iVar3 = param_2 + 0x58;
  FUN_10048492(param_3);
  local_28 = param_3 + 0x2c;
  FUN_10048492();
  FUN_10048492();
  FUN_10048492(auStack_20c);
  FUN_10048492(auStack_2bc);
  FUN_10048492(auStack_1e0);
  FUN_10048492(auStack_290);
  FUN_10048492(auStack_264);
  FUN_10048492(auStack_2e8);
  FUN_10048492(auStack_1b4);
  FUN_10048492(auStack_188);
  FUN_10048492(auStack_15c);
  FUN_10048492(auStack_238);
  FUN_10048492(auStack_104);
  FUN_10048492(auStack_130);
  iVar1 = FUN_10038db4(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_10038db4(param_2);
    if (iVar1 != 0) goto LAB_100387dc;
    iVar1 = FUN_100726d6(param_2,param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_100726d6(param_2 + 0x2c,param_1 + 0x2c);
      bVar4 = iVar1 == 0;
      if (!bVar4) goto LAB_100387d6;
      if ((*(uint *)(param_2 + 0x50) < 2) && (*(short *)(param_2 + 0x4c) == 0)) goto LAB_10038934;
    }
    FUN_10039ac4(param_2 + 0x2c,iVar2,auStack_20c);
    FUN_10039ac4(param_1 + 0x2c,iVar3,auStack_2bc);
    FUN_10039ac4(param_2,iVar2,auStack_1e0);
    FUN_10039ac4(param_1,iVar3,auStack_290);
    iVar1 = FUN_100726d6(auStack_1e0,auStack_290);
    if (iVar1 != 0) {
      FUN_10039f74(auStack_20c,auStack_2bc,auStack_264);
      FUN_10039f74(auStack_1e0,auStack_290,auStack_2e8);
      FUN_10039ac4(iVar2,iVar3,auStack_188);
      FUN_10048492(auStack_54);
      FUN_10048492(auStack_d8);
      FUN_10048492(auStack_ac);
      FUN_10048492(auStack_80);
      FUN_10039ac4(auStack_2e8,auStack_2e8,auStack_15c);
      FUN_10039ac4(auStack_15c,auStack_2e8,auStack_238);
      FUN_10039ac4(auStack_264,auStack_264,auStack_104);
      FUN_10039ac4(auStack_15c,auStack_290,auStack_130);
      FUN_10039a92(auStack_130,2,auStack_80);
      FUN_10039ac4(auStack_104,auStack_188,auStack_d8);
      FUN_10039f74(auStack_d8,auStack_238,auStack_ac);
      FUN_10039f74(auStack_ac,auStack_80,auStack_1b4);
      FUN_10039ac4(auStack_2e8,auStack_1b4,param_3);
      FUN_10048492(auStack_d8);
      FUN_10048492(auStack_ac);
      FUN_10048492(auStack_80);
      FUN_10039f74(auStack_130,auStack_1b4,auStack_d8);
      FUN_10039ac4(auStack_264,auStack_d8,auStack_ac);
      FUN_10039ac4(auStack_238,auStack_2bc,auStack_80);
      FUN_10039f74(auStack_ac,auStack_80,local_28);
      FUN_10039ac4(auStack_238,auStack_188,param_3 + 0x58);
      return 1;
    }
    iVar1 = FUN_100726d6(auStack_20c,auStack_2bc);
    if (iVar1 == 0) {
      FUN_10038974(param_1,param_3);
      return 0;
    }
  }
  else {
    iVar1 = FUN_10038db4(param_2);
    bVar4 = iVar1 == 0;
LAB_100387d6:
    if (bVar4) {
      param_1 = param_2;
      goto LAB_100387dc;
    }
  }
LAB_10038934:
  param_1 = DAT_10038948;
LAB_100387dc:
  FUN_1003894c(param_1,param_3);
  return 0;
}

