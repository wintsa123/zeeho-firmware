// 功能：功能未能确认；函数体调用了 FUN_10048618、FUN_1003b2c2。
// rea decompile_all
// name: FUN_1003bf00
// address: 0x1003bf00
// body: available
// range: 0x1003bf00-0x1003bfc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003bfbe to 0x10048704 FUN_10048704 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bf00(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_68;
  undefined2 auStack_66 [21];
  undefined2 uStack_3c;
  undefined2 local_3a [21];
  
  FUN_10048618(0);
  iVar1 = FUN_1003b2c2(DAT_1003bfc8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) == 0) {
      if (*(short *)(iVar1 + 0x13e) != 0xff) {
        iVar2 = FUN_100489c0(*(undefined2 *)(iVar1 + 0x13c),*(short *)(iVar1 + 0x13e),0xff,0x40);
        FUN_10048492(&uStack_68);
        FUN_10048492();
        FUN_10038a88(iVar1 + 8,&uStack_68,&uStack_3c);
        if (*(int *)(iVar1 + 0x148) != 0) {
          FUN_10048764();
        }
        FUN_10048764(iVar1);
        iVar1 = 0x1f;
        iVar3 = 1;
        do {
          *(char *)(iVar2 + iVar1) = (char)((ushort)auStack_66[iVar3 + -1] >> 8);
          *(undefined1 *)(iVar2 + iVar1 + -1) = *(undefined1 *)(auStack_66 + iVar3 + -1);
          iVar1 = iVar1 + -2;
          iVar3 = iVar3 + 1;
        } while (-1 < iVar1);
        iVar3 = 0x1f;
        iVar1 = 1;
        do {
          iVar4 = iVar2 + iVar3;
          iVar3 = iVar3 + -2;
          *(char *)(iVar4 + 0x20) = (char)((ushort)auStack_66[iVar1 + 0x15] >> 8);
          *(undefined1 *)(iVar4 + 0x1f) = *(undefined1 *)(auStack_66 + iVar1 + 0x15);
          iVar1 = iVar1 + 1;
        } while (-1 < iVar3);
        FUN_10048a00(iVar2);
      }
    }
    else {
      FUN_1003bfcc(iVar1);
      FUN_1003b2d6(DAT_1003bfc8,iVar1);
    }
  }
  iVar1 = FUN_1003b298(DAT_1003bfc8);
  if (iVar1 == 0) {
    FUN_10048704();
    return;
  }
  return;
}

