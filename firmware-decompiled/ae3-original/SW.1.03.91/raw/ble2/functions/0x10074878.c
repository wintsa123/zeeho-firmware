// 功能：功能未能确认；检查 param_3[0x14] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_10074878
// address: 0x10074878
// body: available
// range: 0x10074872-0x10074875 inclusive
// range: 0x10074878-0x1007489f inclusive
// range: 0x100748a2-0x100748a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10074878(byte *param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *unaff_r4;
  
  uVar2 = (int)param_1 - (int)unaff_r4;
  while( true ) {
    unaff_r4[2] = (int)param_1;
    iVar1 = unaff_r4[1];
    unaff_r4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (*unaff_r4 != 0)) break;
    if ((param_3[0x14] & 1) == 0) {
      return;
    }
    uVar2 = (uint)*param_3;
    param_1 = (byte *)unaff_r4[2] + 1;
    *(byte *)unaff_r4[2] = *param_3;
  }
  FUN_1003a0ac(3,uVar2);
  UNRECOVERED_JUMPTABLE = (code *)*unaff_r4;
  *unaff_r4 = 0;
  unaff_r4[2] = 0;
                    /* WARNING: Could not recover jumptable at 0x1007489e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(unaff_r4[3]);
  return;
}

