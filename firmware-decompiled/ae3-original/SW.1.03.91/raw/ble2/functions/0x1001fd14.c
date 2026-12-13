// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_1001fd14
// address: 0x1001fd14
// body: available
// range: 0x1001fd14-0x1001fd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fd14(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  short unaff_r4;
  int *unaff_r6;
  undefined2 in_r12;
  
  *(char *)(param_1 + 7) = (char)param_4;
  *(undefined2 *)(param_1 + 4) = in_r12;
  *(short *)(param_1 + 10) = unaff_r4 + -1;
  *(bool *)(param_1 + 8) = param_4 != 3;
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_10028468(param_1 + 0xc);
  uVar1 = thunk_EXT_FUN_1fffe168(0x20);
  FUN_10020cc4(*unaff_r6 + 0x1c,param_1);
  *(int *)(*unaff_r6 + 0x2c) = *(int *)(*unaff_r6 + 0x2c) + 1;
  thunk_EXT_FUN_1fffe176(uVar1);
  iVar2 = thunk_EXT_FUN_200031fc(9,0);
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10029f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10029f2c)(iVar2,1);
  return;
}

