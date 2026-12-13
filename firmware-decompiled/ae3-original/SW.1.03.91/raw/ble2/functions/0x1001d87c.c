// 功能：功能未能确认；可见将 0 写入 *DAT_1001d93c 的操作。
// rea decompile_all
// name: FUN_1001d87c
// address: 0x1001d87c
// body: available
// range: 0x1001d87c-0x1001d91d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1001d87c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = DAT_1001d928;
  uVar2 = DAT_1001d924;
  iVar1 = DAT_1001d920;
  if (param_2 == 0) {
    return 0;
  }
  iVar5 = 0;
  param_1 = param_1 + 0x1c;
  while( true ) {
    while (iVar4 = FUN_10020e28(param_1), iVar4 == 0) {
      FUN_10028c44(uVar3,uVar2,0x92);
      FUN_10028c44(DAT_1001d92c,param_1);
      iVar5 = iVar5 + 1;
      FUN_10028c74(10);
      param_1 = param_1 + 0x40;
      if (param_2 == iVar5) {
        return 0;
      }
    }
    if (*(int *)(iVar4 + 0x1c) <= *(int *)(param_1 + 0x18)) break;
    *(int *)(iVar1 + iVar5 * 4) = iVar4;
    iVar5 = iVar5 + 1;
    param_1 = param_1 + 0x40;
    if (param_2 == iVar5) {
      return 0;
    }
  }
  FUN_10028c44(DAT_1001d930,DAT_1001d924,0x98,*(int *)(iVar4 + 0x1c),param_4);
  FUN_10028c44(DAT_1001d934,param_1 + -0x18,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(iVar4 + 0x1c));
  FUN_10028d78(DAT_1001d938);
  *DAT_1001d93c = 0;
  return 0xffffffff;
}

