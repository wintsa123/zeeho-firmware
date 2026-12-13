// 功能：功能未能确认；函数体调用了 FUN_010295f0、FUN_01029e3c。
// rea decompile_all
// name: FUN_0102a0f8
// address: 0x102a0f8
// body: available
// range: 0x102a0f8-0x102a171 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102a0f8(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined2 *)(param_2 + 4);
  puVar2 = (undefined4 *)FUN_010295f0(uVar1,0);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_01029e3c(param_1,0,*(undefined2 *)(param_2 + 6),*(undefined1 *)(param_2 + 1),2,0);
  }
  else {
    puVar2 = (undefined4 *)FUN_01029790(param_1,*puVar2,uVar1,0x83);
    *(undefined2 *)((int)puVar2 + 0xe) = *(undefined2 *)(param_2 + 6);
    *(undefined1 *)((int)puVar2 + 0x15) = *(undefined1 *)(param_2 + 1);
    FUN_01024054(0,*(undefined4 *)(param_1 + 8),0x8000);
    uVar3 = FUN_01029d6c(*puVar2,*(undefined2 *)(puVar2 + 2),0x20);
    FUN_01021c0c(0,DAT_0102a174,uVar3,1);
  }
  return;
}

