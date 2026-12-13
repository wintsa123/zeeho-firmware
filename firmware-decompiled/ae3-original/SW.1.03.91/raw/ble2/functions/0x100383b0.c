// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_100383b0
// address: 0x100383b0
// body: available
// range: 0x100383b0-0x10038451 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003844e to 0x1007475c FUN_1007475c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100383b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_38 [44];
  
  iVar2 = DAT_10038454;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar4 = 0;
    iVar3 = 0x10;
    do {
      iVar5 = (uint)*(ushort *)(param_1 + iVar3 * 2) + (uint)*(ushort *)(iVar2 + iVar3 * 2) + uVar4;
      uVar4 = (uint)(iVar5 * 0x8000 < 0);
      *(short *)(param_1 + iVar3 * 2) = (short)iVar5;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  else {
    iVar3 = FUN_1004859a(param_1,DAT_10038454);
    if (iVar3 == 0) {
      FUN_10039f44(DAT_10038454,param_1,auStack_38);
      FUN_1003bac0(auStack_38,param_1);
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    else {
      uVar4 = 0;
      iVar3 = 0x10;
      do {
        uVar4 = *(ushort *)(iVar2 + iVar3 * 2) + uVar4;
        uVar1 = *(ushort *)(param_1 + iVar3 * 2);
        *(ushort *)(param_1 + iVar3 * 2) = uVar1 - (short)uVar4;
        uVar4 = (uint)(uVar1 < uVar4);
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
  }
  uVar6 = 0;
  uVar4 = 0;
  do {
    uVar6 = (uint)*(ushort *)(param_1 + uVar4 * 2) + uVar6 * 0x10000;
    *(short *)(param_1 + uVar4 * 2) = (short)(uVar6 >> 1);
    uVar4 = uVar4 + 1;
    uVar6 = uVar6 - (uVar6 & 0xfffffffe) & 0xffff;
  } while (uVar4 < 0x11);
  FUN_1007475c(param_1);
  return;
}

