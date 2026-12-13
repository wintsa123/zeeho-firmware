// 功能：功能未能确认；函数体调用了 FUN_1002921c、FUN_10019638。
// rea decompile_all
// name: FUN_10018710
// address: 0x10018710
// body: available
// range: 0x10018710-0x10018775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10018772 to 0x10019654 FUN_10019654 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018710(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined2 local_24;
  undefined1 local_22;
  
  iVar3 = FUN_1002921c();
  if (iVar3 != 0) {
    pcVar4 = (char *)(param_1 + -1);
    pcVar6 = pcVar4 + iVar3;
    do {
      pcVar4 = pcVar4 + 1;
      FUN_10019638((int)*pcVar4,0);
    } while (pcVar4 != pcVar6);
  }
  uVar2 = DAT_1001877c;
  if (0 < param_3) {
    puVar5 = (undefined1 *)(param_2 + -1);
    uVar1 = *DAT_10018778;
    puVar7 = puVar5 + param_3;
    do {
      puVar5 = puVar5 + 1;
      local_22 = 0;
      local_24 = uVar1;
      FUN_100291c8(&local_24,uVar2,*puVar5);
      FUN_10019654(&local_24,3);
    } while (puVar7 != puVar5);
  }
  FUN_10019654(DAT_10018780,2);
  return;
}

