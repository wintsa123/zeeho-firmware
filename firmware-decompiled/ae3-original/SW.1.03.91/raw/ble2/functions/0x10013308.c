// 功能：功能未能确认；可见将 1 写入 *DAT_10013398 的操作。
// rea decompile_all
// name: FUN_10013308
// address: 0x10013308
// body: available
// range: 0x10013308-0x10013393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013370 to 0x10028468 FUN_10028468 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013308(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar1 = DAT_10013394;
  if (*DAT_10013394 != param_1) {
    *DAT_10013398 = 1;
  }
  puVar2 = DAT_1001339c;
  *puVar1 = (ushort)param_1;
  if (*puVar2 != param_2) {
    *DAT_10013398 = 1;
  }
  pbVar3 = DAT_100133a0;
  *puVar2 = (ushort)param_2;
  if ((*pbVar3 != param_3) || (iVar6 = FUN_1002844c(DAT_100133a8,param_5,param_3), iVar6 != 0)) {
    *DAT_10013398 = 1;
  }
  uVar5 = DAT_100133a8;
  pbVar4 = DAT_100133a4;
  *pbVar3 = (byte)param_3;
  FUN_10028468(uVar5,param_5);
  if ((*pbVar4 != param_4) || (iVar6 = FUN_1002844c(DAT_100133ac,param_6,param_4), iVar6 != 0)) {
    *DAT_10013398 = 1;
  }
  *pbVar4 = (byte)param_4;
  FUN_10028468(DAT_100133ac,param_6);
  return;
}

