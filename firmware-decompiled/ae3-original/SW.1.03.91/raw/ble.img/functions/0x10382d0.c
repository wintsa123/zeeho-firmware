// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_0001c99c、thunk_EXT_FUN_0001d570。
// rea decompile_all
// name: FUN_010382d0
// address: 0x10382d0
// body: available
// range: 0x10382d0-0x1038337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_010382d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;
  undefined2 local_14;
  
  iVar2 = *(int *)(DAT_01038338 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x30) = *(undefined1 *)(param_2 + 1);
  *(undefined2 *)(iVar2 + 0x32) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(iVar2 + 0x34) = *(undefined2 *)(param_2 + 4);
  *(ushort *)(iVar2 + 0x8a) = *(ushort *)(iVar2 + 0x8a) | 4;
  iVar1 = thunk_EXT_FUN_0001c99c(param_1,0);
  if (iVar1 == 2) {
    thunk_EXT_FUN_0001d570(param_1,0);
  }
  else if (-1 < (int)((uint)*(byte *)(iVar2 + 0x8a) << 0x1c)) {
    local_18 = 0xc;
    local_17 = 10;
    local_16 = (undefined2)DAT_0103833c;
    local_14 = 9;
    thunk_EXT_FUN_0001ac6c(param_1,&local_18,0);
    *(ushort *)(iVar2 + 0x8a) = *(ushort *)(iVar2 + 0x8a) & 0xfff7;
  }
  return 0;
}

