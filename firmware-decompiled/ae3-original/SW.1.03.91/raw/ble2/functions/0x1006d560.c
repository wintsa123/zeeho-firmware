// 功能：功能未能确认；函数体调用了 FUN_1003818a、FUN_1006c914。
// rea decompile_all
// name: FUN_1006d560
// address: 0x1006d560
// body: available
// range: 0x1006d560-0x1006d6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006d560(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_88 [28];
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [28];
  undefined1 auStack_34 [28];
  
  FUN_1003818a(auStack_88,0x1c);
  FUN_1003818a(auStack_6c,0x1c);
  FUN_1003818a(auStack_50,0x1c);
  FUN_1003818a(auStack_34,0x1c);
  iVar1 = FUN_1006c914(param_2);
  if (iVar1 == 0) {
    iVar1 = param_2 + 0x38;
    iVar2 = FUN_1006c700(iVar1,1);
    if (iVar2 == 0) {
      iVar2 = FUN_1006c334(auStack_6c,iVar1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_1006c02c(auStack_88,param_2,auStack_6c);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_1006c35c(auStack_50,param_2,auStack_6c);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_1006c2f4(auStack_6c,auStack_88,auStack_50);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_1006c220(auStack_88,auStack_6c);
      if (iVar2 == 0) {
        return 0;
      }
      puVar3 = auStack_6c;
    }
    else {
      iVar2 = FUN_1006c334(auStack_88,param_2);
      if (((iVar2 == 0) || (iVar2 = FUN_1006c220(auStack_6c,auStack_88), iVar2 == 0)) ||
         (iVar2 = FUN_1006c02c(auStack_88,auStack_88,auStack_6c), iVar2 == 0)) {
        return 0;
      }
      puVar3 = DAT_1006d700;
    }
    iVar2 = FUN_1006c02c(auStack_6c,auStack_88,puVar3);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_1006c700(iVar1,1);
    iVar4 = param_2 + 0x1c;
    if (iVar2 == 0) {
      iVar1 = FUN_1006c2f4(auStack_88,iVar4,iVar1);
    }
    else {
      iVar1 = FUN_1006c6b6(auStack_88,iVar4,1);
    }
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c220(param_1 + 0x38,auStack_88);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c334(auStack_34,iVar4);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c2f4(auStack_50,param_2,auStack_34);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c268(auStack_50,auStack_50,2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c220(auStack_88,auStack_50);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c334(param_1,auStack_6c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c35c(param_1,param_1,auStack_88);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c334(auStack_88,auStack_34);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c268(auStack_34,auStack_88,3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c35c(auStack_88,auStack_50,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c2f4(auStack_88,auStack_6c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c35c(param_1 + 0x1c,auStack_88,auStack_34);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    FUN_1006c7d6(param_1 + 0x38);
  }
  return 1;
}

