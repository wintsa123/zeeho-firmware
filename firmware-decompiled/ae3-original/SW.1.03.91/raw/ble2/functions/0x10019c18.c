// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_10019c18
// address: 0x10019c18
// body: available
// range: 0x10019c18-0x10019cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10019c74 to 0x1001b8f0 FUN_1001b8f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019c18(uint param_1)

{
  char cVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int local_14 [2];
  
  pbVar2 = DAT_10019ce0;
  if (*DAT_10019ce0 != param_1) {
    if (*DAT_10019ce4 != '\0') {
      local_14[0] = 0x4d;
      FUN_1001bd3c(DAT_10019d00,local_14,1);
      local_14[0] = param_1 + 0x30;
      FUN_1001bd3c(DAT_10019d00,local_14,1);
    }
    cVar1 = *DAT_10019ce8;
    *pbVar2 = (byte)param_1;
    if (param_1 != 1) {
      if ((cVar1 != '\0') && ((code *)*DAT_10019cec != (code *)0x0)) {
        (*(code *)*DAT_10019cec)(DAT_10019cf4,3,0x375,DAT_10019cf0);
      }
      FUN_100747f8();
      DAT_10019cf8[0x20] = 0x2000;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      FUN_1001b8f0(1,0x80);
      FUN_1001b8f0(1,0x40);
      return;
    }
    if ((cVar1 != '\0') && ((code *)*DAT_10019cec != (code *)0x0)) {
      (*(code *)*DAT_10019cec)(DAT_10019cf4,3,0x35f,DAT_10019d08,DAT_10019d04);
    }
    *DAT_10019cfc = 0;
    FUN_10074800();
    FUN_1001b820(1,0x80);
    FUN_1001b820(1,0x40);
    puVar3 = DAT_10019cf8;
    *(undefined1 *)((int)DAT_10019cf8 + 0x30d) = 0x40;
    *puVar3 = 0x2000;
  }
  return;
}

