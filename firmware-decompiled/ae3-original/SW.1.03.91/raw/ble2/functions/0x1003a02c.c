// 功能：功能未能确认；函数体调用了 FUN_100485cc、FUN_10039f44。
// rea decompile_all
// name: FUN_1003a02c
// address: 0x1003a02c
// body: available
// range: 0x100382f2-0x1003831b inclusive
// range: 0x1003a02c-0x1003a09d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10038318 to 0x1007475c FUN_1007475c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a084 to 0x1003a000 FUN_1003a000 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a02c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_38 [44];
  
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(int *)(param_2 + 0x28) != 0) goto LAB_100382f2;
    iVar1 = FUN_100485cc(param_1,param_2);
    if (iVar1 != 0) goto LAB_1003a07a;
    FUN_10039f44(param_2,param_1,auStack_38);
    FUN_1003bac0(auStack_38,param_1);
    uVar2 = 1;
  }
  else {
    if (*(int *)(param_2 + 0x28) == 0) {
LAB_100382f2:
      uVar3 = 0;
      iVar1 = 0x10;
      do {
        iVar4 = (uint)*(ushort *)(param_1 + iVar1 * 2) + (uint)*(ushort *)(param_2 + iVar1 * 2) +
                uVar3;
        uVar3 = (uint)(iVar4 * 0x8000 < 0);
        *(short *)(param_1 + iVar1 * 2) = (short)iVar4;
        iVar1 = iVar1 + -1;
      } while (-1 < iVar1);
      FUN_1007475c();
      return;
    }
    iVar1 = FUN_100485cc(param_2,param_1);
    if (iVar1 == 0) {
LAB_1003a07a:
      FUN_1003a000(param_1,param_2);
      return;
    }
    FUN_10039f44(param_2,param_1,auStack_38);
    FUN_1003bac0(auStack_38,param_1);
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  return;
}

