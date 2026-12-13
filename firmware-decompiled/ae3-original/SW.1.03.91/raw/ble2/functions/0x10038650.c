// 功能：功能未能确认；函数体调用了 FUN_10038d0c。
// rea decompile_all
// name: FUN_10038650
// address: 0x10038650
// body: available
// range: 0x10038650-0x10038743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038650(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 local_98;
  undefined1 local_96;
  undefined4 local_95;
  undefined2 local_91;
  undefined4 local_8f;
  undefined2 local_8b;
  undefined1 local_88 [32];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_28;
  undefined1 local_26;
  
  iVar1 = 0;
  do {
    iVar2 = 0xf - iVar1;
    *(undefined1 *)((int)&local_48 + iVar1) = *(undefined1 *)(param_2 + iVar2);
    *(undefined1 *)((int)&local_58 + iVar1) = *(undefined1 *)(param_3 + iVar2);
    local_88[iVar1 + 0x20] = *(undefined1 *)(param_4 + iVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  iVar1 = 0;
  do {
    *(undefined1 *)((int)&local_30 + iVar1) = *(undefined1 *)(param_6 + (5 - iVar1));
    *(undefined1 *)((int)&local_38 + iVar1) = *(undefined1 *)(param_7 + (5 - iVar1));
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  iVar1 = 0;
  do {
    *(undefined1 *)((int)&local_28 + iVar1) = *(undefined1 *)(param_5 + (2 - iVar1));
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  iVar1 = 0;
  do {
    local_88[iVar1] = *(undefined1 *)(param_1 + (0x1f - iVar1));
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  local_c8 = local_48;
  uStack_c4 = uStack_44;
  uStack_c0 = uStack_40;
  uStack_bc = uStack_3c;
  local_b8 = local_58;
  uStack_b4 = uStack_54;
  uStack_b0 = uStack_50;
  uStack_ac = uStack_4c;
  local_a8 = local_68;
  uStack_a4 = uStack_64;
  uStack_a0 = uStack_60;
  uStack_9c = uStack_5c;
  local_98 = local_28;
  local_96 = local_26;
  local_95 = local_30;
  local_91 = local_2c;
  local_8f = local_38;
  local_8b = local_34;
  iVar1 = FUN_10038d0c(local_88,0x100,&local_c8,0x1f8);
  iVar2 = 0;
  do {
    *(undefined1 *)(param_8 + iVar2) = *(undefined1 *)(iVar1 + (0xf - iVar2));
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return;
}

