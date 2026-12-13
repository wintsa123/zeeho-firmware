// 功能：功能未能确认；可见将 1 写入 iVar7 偏移 0x181 处的操作。
// rea decompile_all
// name: FUN_10049b14
// address: 0x10049b14
// body: available
// range: 0x10049b14-0x10049bff inclusive
// range: 0x1004a868-0x1004a8a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049bfc to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004a8a4 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049b14(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  iVar7 = *(int *)(DAT_10049c00 + (param_1 >> 8) * 4);
  *(undefined1 *)(iVar7 + 0x181) = 1;
  if (*(char *)(iVar7 + 0x2ab) == '\0') {
    iVar1 = FUN_10069a94(*(int *)(iVar7 + 0x244) + 0x154,*(int *)(iVar7 + 0x244) + 0x170,param_3,
                         param_4,param_2,param_3);
  }
  else {
    iVar1 = FUN_10069abc(*(undefined4 *)(iVar7 + 0x248));
  }
  iVar2 = FUN_1006d0d8();
  if ((iVar2 != 0) || (iVar1 != 0)) {
    *(undefined1 *)(iVar7 + 0x17e) = 3;
  }
  if (*(char *)(iVar7 + 0x36) == '\x01') {
    if (*(char *)(iVar7 + 0x2ab) == '\0') {
      iVar1 = *(int *)(iVar7 + 0x244);
      iVar6 = iVar7 + 0x72;
      iVar4 = iVar7 + 0x250;
      iVar2 = iVar7 + 0x260;
      goto LAB_10049bd6;
    }
    iVar3 = iVar7 + 0x6c;
    iVar1 = iVar7 + 0x72;
    iVar6 = iVar7 + 0x250;
    iVar4 = iVar7 + 0x260;
    iVar2 = *(int *)(iVar7 + 0x248);
  }
  else {
    if (*(char *)(iVar7 + 0x2ab) == '\0') {
      iVar1 = *(int *)(iVar7 + 0x244);
      iVar6 = iVar7 + 0x6c;
      iVar4 = iVar7 + 0x260;
      iVar2 = iVar7 + 0x250;
LAB_10049bd6:
      iVar3 = iVar7 + 0x198;
      FUN_1006a114(iVar2,iVar4,iVar6);
      goto LAB_10049bda;
    }
    iVar3 = iVar7 + 0x72;
    iVar1 = iVar7 + 0x6c;
    iVar2 = *(int *)(iVar7 + 0x248);
    iVar6 = iVar7 + 0x260;
    iVar4 = iVar7 + 0x250;
  }
  param_4 = iVar7 + 0x198;
  FUN_1003858a(iVar2 + 0x40,iVar4,iVar6,&DAT_10049c04);
LAB_10049bda:
  FUN_1004fd80(param_1 >> 8,0);
  if (*(char *)(iVar7 + 0x2aa) == '\0') {
    FUN_10048aac(param_1,0x1f);
    return;
  }
  iVar7 = *(int *)(DAT_1004a8a8 + (param_1 >> 8) * 4);
  FUN_10039314(iVar7 + 0x1d8,iVar1,iVar3,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
  FUN_1004e962(param_1 >> 8,iVar7 + 0x1d8,*(undefined1 *)(iVar7 + 0x36));
  FUN_100501e0(param_1);
  if (*(char *)(iVar7 + 0x2ab) == '\0') {
    uVar5 = 0x24;
  }
  else {
    uVar5 = 99;
  }
  FUN_10048aac(param_1,uVar5);
  return;
}

