// 功能：功能未能确认；函数体调用了 FUN_10064804、FUN_1003c6b0。
// rea decompile_all
// name: FUN_10063b44
// address: 0x10063b44
// body: available
// range: 0x1003c8fc-0x1003c90f inclusive
// range: 0x10063b44-0x10063bc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10063b44(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_10064804(param_2,param_3);
  FUN_1003c6b0(param_1,1);
  FUN_1003c6d8(param_1,param_3);
  FUN_1003c700(param_1,1);
  FUN_1003e028(param_2,(uint)*DAT_10063bc4 + param_1 * 0xc + 2 & 0xffff,6);
  iVar2 = DAT_10063bc8 + param_1 * 2;
  *(ushort *)(iVar2 + 0xbc) = *(ushort *)(iVar2 + 0xbc) | (ushort)(1 << (param_4 & 0xff));
  FUN_1003c74c(param_1);
  if (uVar1 < 3) {
    FUN_1003c82c(uVar1,1);
    *(undefined2 *)((uint)*DAT_1003c910 + uVar1 * 0x38 + DAT_1003c914 + 2) =
         *(undefined2 *)(iVar2 + 0xbc);
    return;
  }
  return;
}

