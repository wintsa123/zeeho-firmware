// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_10050878
// address: 0x10050878
// body: available
// range: 0x10050878-0x100508e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10050878(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xc;
  uVar1 = thunk_EXT_FUN_1fffe168();
  iVar2 = *(int *)(DAT_100508e4 + param_1 * 4);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0xa8) == '\0')) {
    *(uint *)(iVar2 + 0x2c) =
         param_2 * 2 - ((uint)*DAT_100508e8 + *(int *)(iVar2 + 0x6c)) & 0xfffffff;
    *(undefined2 *)(iVar2 + 0x30) = 0;
    if (param_3 == 0) {
      uVar3 = DAT_100508f0;
    }
    else {
      uVar3 = DAT_100508ec;
    }
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    FUN_10073cb0(iVar2 + 0x28);
    *(undefined4 *)(iVar2 + 0x38) = *param_4;
    *(undefined4 *)(iVar2 + 0x3c) = param_4[1];
    *(undefined2 *)(iVar2 + 0x40) = *(undefined2 *)(param_4 + 2);
    *(undefined1 *)(iVar2 + 0xa8) = 1;
    uVar3 = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar1);
  return uVar3;
}

