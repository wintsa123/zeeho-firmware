// 功能：功能未能确认；函数体调用了 FUN_1003b540。
// rea decompile_all
// name: FUN_1003b588
// address: 0x1003b588
// body: available
// range: 0x1003b588-0x1003b5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003b588(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  uVar3 = 0;
  if ((int)param_1[4] < 0) {
    uVar3 = FUN_1003b540(param_1);
  }
  piVar1 = DAT_1003b5d8;
  uVar4 = param_1[4];
  param_1[4] = uVar4 | 0x80000000;
  piVar2 = (int *)*piVar1;
  piVar7 = (int *)0x0;
  while (((piVar6 = piVar2, piVar6 != (int *)0x0 &&
          (uVar5 = uVar4 & 0xff, *(byte *)(piVar6 + 4) <= uVar5)) &&
         ((uVar5 != *(byte *)(piVar6 + 4) || ((uint)piVar6[3] <= (uint)param_1[3]))))) {
    piVar7 = piVar6;
    piVar2 = (int *)*piVar6;
  }
  if (piVar7 == (int *)0x0) {
    uVar3 = 1;
    *piVar1 = (int)param_1;
  }
  else {
    *piVar7 = (int)param_1;
  }
  *param_1 = piVar6;
  return uVar3;
}

