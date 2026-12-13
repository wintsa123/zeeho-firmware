// 功能：功能未能确认；检查 local_114 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1006d2b0
// address: 0x1006d2b0
// body: available
// range: 0x1006d2b0-0x1006d559 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006d2b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_118 [4];
  uint local_114;
  undefined1 auStack_fc [28];
  undefined1 auStack_e0 [28];
  undefined1 auStack_c4 [28];
  undefined1 auStack_a8 [28];
  undefined1 auStack_8c [28];
  undefined1 auStack_70 [52];
  undefined1 auStack_3c [32];
  
  FUN_1003818a(auStack_118,0x1c);
  FUN_1003818a(auStack_fc,0x1c);
  FUN_1003818a(auStack_a8,0x1c);
  FUN_1003818a(auStack_c4,0x1c);
  FUN_1003818a(auStack_e0,0x1c);
  FUN_1003818a(auStack_3c,0x1c);
  if (param_2 == param_3) {
LAB_1006d40e:
    uVar4 = FUN_1006d560(param_1,param_2);
    return uVar4;
  }
  iVar1 = FUN_1006c914(param_2);
  if (iVar1 != 0) {
    param_3 = param_2;
LAB_1006d30a:
    FUN_1003813c(param_1,param_3,0x54);
    return 1;
  }
  iVar1 = FUN_1006c914(param_3);
  if (iVar1 != 0) goto LAB_1006d30a;
  iVar1 = param_3 + 0x38;
  iVar2 = FUN_1006c700(iVar1,1);
  iVar5 = param_2 + 0x1c;
  if (iVar2 == 0) {
    iVar2 = FUN_1006c334(auStack_118,iVar1);
    bVar6 = iVar2 == 0;
    if (!bVar6) {
      iVar2 = FUN_1006c2f4(auStack_fc,param_2,auStack_118);
      bVar6 = iVar2 == 0;
      if (!bVar6) {
        iVar2 = FUN_1006c2f4(auStack_118,auStack_118,iVar1);
        bVar6 = iVar2 == 0;
        if (!bVar6) {
          iVar2 = FUN_1006c2f4(auStack_a8,iVar5,auStack_118);
          goto LAB_1006d370;
        }
      }
    }
  }
  else {
    iVar2 = FUN_1006c6b6(auStack_fc,param_2,1);
    bVar6 = iVar2 == 0;
  }
LAB_1006d330:
  do {
    do {
      if (bVar6) {
        return 0;
      }
      iVar2 = FUN_1006c6b6(auStack_a8,iVar5,1);
LAB_1006d370:
      bVar6 = true;
    } while (iVar2 == 0);
    iVar2 = param_2 + 0x38;
    iVar3 = FUN_1006c700(iVar2,1);
    iVar5 = param_3 + 0x1c;
    if (iVar3 == 0) {
      iVar3 = FUN_1006c334(auStack_118,iVar2);
      bVar6 = true;
      if (iVar3 == 0) goto LAB_1006d330;
      iVar3 = FUN_1006c2f4(auStack_c4,param_3,auStack_118);
      bVar6 = true;
      if (iVar3 == 0) goto LAB_1006d330;
      iVar3 = FUN_1006c2f4(auStack_118,auStack_118,iVar2);
      bVar6 = true;
      if (iVar3 == 0) goto LAB_1006d330;
      iVar3 = FUN_1006c2f4(auStack_8c,iVar5,auStack_118);
    }
    else {
      iVar3 = FUN_1006c6b6(auStack_c4,param_3,1);
      bVar6 = true;
      if (iVar3 == 0) goto LAB_1006d330;
      iVar3 = FUN_1006c6b6(auStack_8c,iVar5,1);
    }
    bVar6 = true;
    if (iVar3 == 0) goto LAB_1006d330;
    iVar3 = FUN_1006c35c(auStack_e0,auStack_fc,auStack_c4);
    bVar6 = true;
    if (iVar3 == 0) goto LAB_1006d330;
    iVar3 = FUN_1006c35c(auStack_3c,auStack_a8,auStack_8c);
    bVar6 = true;
  } while (iVar3 == 0);
  iVar5 = FUN_1006c750(auStack_e0,1);
  iVar3 = param_1 + 0x38;
  if (iVar5 != 0) {
    iVar1 = FUN_1006c750(auStack_3c,1);
    if (iVar1 == 0) {
      FUN_1006c7d6(iVar3,1);
      return 1;
    }
    goto LAB_1006d40e;
  }
  iVar5 = FUN_1006c02c(auStack_fc,auStack_fc,auStack_c4);
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_1006c02c(auStack_a8,auStack_a8,auStack_8c);
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_1006c700(iVar2,1);
  if ((iVar5 != 0) && (iVar5 = FUN_1006c700(iVar1,1), iVar5 != 0)) {
    iVar1 = FUN_1006c6b6(iVar3,auStack_e0,1);
    goto LAB_1006d4a0;
  }
  iVar5 = FUN_1006c700(iVar2,1);
  if (iVar5 == 0) {
    iVar5 = FUN_1006c700(iVar1,1);
    if (iVar5 != 0) goto LAB_1006d482;
    iVar1 = FUN_1006c2f4(auStack_118,iVar2,iVar1);
  }
  else {
    iVar2 = iVar1;
LAB_1006d482:
    iVar1 = FUN_1006c6b6(auStack_118,iVar2,1);
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_1006c2f4(iVar3,auStack_118,auStack_e0);
LAB_1006d4a0:
  if ((((((iVar1 == 0) || (iVar1 = FUN_1006c334(auStack_118,auStack_3c), iVar1 == 0)) ||
        (iVar1 = FUN_1006c334(auStack_8c,auStack_e0), iVar1 == 0)) ||
       ((iVar1 = FUN_1006c2f4(auStack_c4,auStack_fc,auStack_8c), iVar1 == 0 ||
        (iVar1 = FUN_1006c35c(param_1,auStack_118,auStack_c4), iVar1 == 0)))) ||
      ((iVar1 = FUN_1006c220(auStack_118,param_1), iVar1 == 0 ||
       ((iVar1 = FUN_1006c35c(auStack_118,auStack_c4), iVar1 == 0 ||
        (iVar1 = FUN_1006c2f4(auStack_118,auStack_118,auStack_3c), iVar1 == 0)))))) ||
     ((iVar1 = FUN_1006c2f4(auStack_e0,auStack_8c), iVar1 == 0 ||
      ((iVar1 = FUN_1006c2f4(auStack_fc,auStack_a8,auStack_e0), iVar1 == 0 ||
       (iVar1 = FUN_1006c35c(auStack_118,auStack_118,auStack_fc), iVar1 == 0)))))) {
    return 0;
  }
  if ((local_114 & 1) == 0) {
    iVar1 = FUN_1006c48c(param_1 + 0x1c,auStack_118,1);
  }
  else {
    iVar1 = FUN_1006bf10(auStack_70,auStack_118,DAT_1006d55c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c48c(auStack_70,auStack_70,2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1006c6b6(param_1 + 0x1c,auStack_70,1);
  }
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}

