// 功能：功能未能确认；可见将 1 写入 iVar4 偏移 0x21c 处的操作。
// rea decompile_all
// name: FUN_10049830
// address: 0x10049830
// body: available
// range: 0x10049830-0x100498f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100498a8 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100498ee to 0x1004a0b8 FUN_1004a0b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049830(uint param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_100498f4 + (param_1 >> 8) * 4);
  if (param_2 == 0) {
    *(undefined1 *)(iVar4 + 0x21c) = 1;
  }
  else if (*(char *)(iVar4 + 0x45) == '\0') goto LAB_100498e8;
  if ((*(char *)(iVar4 + 0x2b5) != '\0') && (iVar1 = FUN_1004a098(param_1), iVar1 != 0)) {
    puVar2 = (undefined1 *)FUN_100489c0(0x1103,0,6,4);
    *puVar2 = (char)param_2;
    *(short *)(puVar2 + 2) = (short)(param_1 >> 8) + 0x80;
    FUN_10046b9c();
  }
  *(undefined1 *)(iVar4 + 0x2b5) = 0;
  *(undefined1 *)(iVar4 + 0x43) = 0;
  if (param_2 == 0) {
    if (*(char *)(iVar4 + 0x185) != '\0') {
      *(undefined1 *)(iVar4 + 0x2ac) = 1;
      *(undefined1 *)(iVar4 + 0x2b7) = 1;
      *(undefined1 *)(iVar4 + 0x43) = 1;
    }
    if (*(char *)(iVar4 + 0x2b4) == '\x01') {
      uVar3 = 0x61b;
    }
    else {
      if (*(char *)(iVar4 + 0x2b7) != '\x01') goto LAB_100498a0;
      uVar3 = 0x61c;
    }
    FUN_10048a28(uVar3,param_1);
  }
  else {
    if (param_2 == 0x22) {
LAB_100498e8:
      FUN_1004a0b8(param_1,param_2);
      return;
    }
    if (*(char *)(iVar4 + 0x2b4) != '\0') {
      FUN_1004e858(param_1 >> 8,param_2);
      *(undefined1 *)(iVar4 + 0x2b4) = 0;
    }
  }
LAB_100498a0:
  FUN_10048aac(param_1,1);
  return;
}

