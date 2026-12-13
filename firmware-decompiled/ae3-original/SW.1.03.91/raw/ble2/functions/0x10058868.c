// 功能：功能未能确认；函数体调用了 FUN_1003dffc。
// rea decompile_all
// name: FUN_10058868
// address: 0x10058868
// body: available
// range: 0x10058868-0x10058941 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058868(int param_1,undefined1 *param_2,undefined1 *param_3,undefined2 *param_4,
                 byte *param_5,uint *param_6,undefined1 *param_7)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 local_28;
  undefined1 uStack_26;
  
  if (param_2 != (undefined1 *)0x0) {
    uVar5 = FUN_1003dffc(param_1);
    bVar2 = FUN_1003dffc(param_1 + 4U & 0xffff);
    *param_2 = (char)uVar5;
    param_2[1] = (char)((uint)uVar5 >> 8);
    param_2[2] = (char)((uint)uVar5 >> 0x10);
    param_2[3] = (char)((uint)uVar5 >> 0x18);
    param_2[4] = bVar2 & 3;
  }
  if (param_3 != (undefined1 *)0x0) {
    uVar6 = FUN_1003dffc(param_1 + 4U & 0xffff);
    uVar3 = FUN_1003dffc(param_1 + 8U & 0xffff);
    uVar4 = FUN_1003dffc(param_1 + 9U & 0xffff);
    *param_3 = (char)(uVar6 >> 2);
    param_3[1] = (char)(uVar6 >> 10);
    param_3[2] = (char)(uVar6 >> 0x12);
    param_3[3] = uVar3;
    param_3[4] = (char)uVar4;
    param_3[5] = (char)((ushort)uVar4 >> 8);
  }
  if (param_4 != (undefined2 *)0x0) {
    uVar6 = FUN_1003dffc(param_1 + 0xbU & 0xffff);
    local_28 = (undefined2)(uVar6 & 0xffffff);
    *param_4 = local_28;
    uStack_26 = (undefined1)((uVar6 & 0xffffff) >> 0x10);
    *(undefined1 *)(param_4 + 1) = uStack_26;
  }
  iVar1 = DAT_10058944;
  if (param_5 != (byte *)0x0) {
    *param_5 = *(byte *)((param_1 + 0xeU & 0xffff) + DAT_10058944) & 7;
  }
  if (param_6 != (uint *)0x0) {
    uVar6 = FUN_1003dffc(param_1 + 0xeU & 0xffff);
    *param_6 = (uVar6 & 0x1fffffff) >> 3;
  }
  if (param_7 != (undefined1 *)0x0) {
    *param_7 = (char)((*(byte *)((param_1 + 7U & 0xffff) + iVar1) & 0x3f) >> 4);
  }
  return;
}

