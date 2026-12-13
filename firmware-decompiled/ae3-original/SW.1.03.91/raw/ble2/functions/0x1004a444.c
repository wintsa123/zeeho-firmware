// 功能：功能未能确认；可见将 0 写入 iVar6 偏移 0x2b6 处的操作。
// rea decompile_all
// name: FUN_1004a444
// address: 0x1004a444
// body: available
// range: 0x1004a444-0x1004a483 inclusive
// range: 0x1004b66c-0x1004b76b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004b73a to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004b74a to 0x10048a28 FUN_10048a28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004b768 to 0x1004a0b8 FUN_1004a0b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a444(uint param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  
  iVar6 = *(int *)(DAT_1004a484 + (param_1 >> 8) * 4);
  uVar1 = (undefined1)param_2;
  sVar2 = (short)(param_1 >> 8);
  if (*(char *)(iVar6 + 0x2b6) != '\0') {
    puVar4 = (undefined1 *)FUN_100489c0(0x1103,0,9,4);
    *puVar4 = uVar1;
    *(short *)(puVar4 + 2) = sVar2 + 0x80;
    FUN_10046b9c();
    *(undefined1 *)(iVar6 + 0x2b6) = 0;
  }
  bVar3 = false;
  iVar6 = *(int *)(DAT_1004b76c + (param_1 >> 8) * 4);
  if (*(char *)(iVar6 + 0x2c1) != '\0') {
    *(undefined1 *)(iVar6 + 0x17f) = *(undefined1 *)(iVar6 + 0x180);
    bVar3 = true;
    if (*(char *)(iVar6 + 0x185) != '\0') {
      *(undefined1 *)(iVar6 + 0x21d) = 1;
    }
    if (*(char *)(iVar6 + 0x36) == '\0') {
      puVar4 = (undefined1 *)
               FUN_100489c0(0x701,2,param_1,4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8);
      *(undefined1 *)(iVar6 + 0x2c1) = 0;
      *puVar4 = uVar1;
      puVar4[1] = *(undefined1 *)(iVar6 + 0x185);
      *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(iVar6 + 0x17c);
      FUN_10048a00();
    }
    else if (*(char *)(iVar6 + 0x185) == '\0') {
      puVar4 = (undefined1 *)
               FUN_100489c0(0x1103,0,10,6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8);
      *(undefined1 *)(iVar6 + 0x2c1) = 0;
      *puVar4 = uVar1;
      *(short *)(puVar4 + 2) = sVar2 + 0x80;
      puVar4[4] = *(undefined1 *)(iVar6 + 0x17f);
      FUN_10046b9c();
    }
  }
  if (param_2 == 0) {
    *(undefined1 *)(iVar6 + 0x21c) = 1;
    if ((*(char *)(iVar6 + 0x185) != '\0') && (*(char *)(iVar6 + 0x43) == '\0')) {
      if (bVar3) {
        uVar5 = 0x62;
      }
      else {
        FUN_100501e0(param_1);
        uVar5 = 0x56;
      }
      goto LAB_1004b734;
    }
    if (*(char *)(iVar6 + 0x2b4) == '\x01') {
      FUN_10048a28(0x61b,param_1);
      return;
    }
    *(undefined1 *)(iVar6 + 0x43) = 0;
  }
  else {
    if ((param_2 != 0x23) && (*(char *)(iVar6 + 0x45) == '\0')) {
LAB_1004b760:
      FUN_1004a0b8(param_1,param_2);
      return;
    }
    if (*(char *)(iVar6 + 0x2b4) != '\0') {
      FUN_1004e858(param_1 >> 8,param_2);
      *(undefined1 *)(iVar6 + 0x2b4) = 0;
    }
    if (param_2 == 0x22) goto LAB_1004b760;
  }
  uVar5 = 1;
LAB_1004b734:
  FUN_10048aac(param_1,uVar5);
  return;
}

