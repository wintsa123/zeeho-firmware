// 功能：功能未能确认；函数体调用了 FUN_01024706、FUN_0102446c。
// rea decompile_all
// name: FUN_010253ec
// address: 0x10253ec
// body: available
// range: 0x10253ec-0x1025485 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010253ec(int *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((*(byte *)((int)param_1 + 0xae) & 0xf) == 3) {
    FUN_01024706(param_1,&local_14,&local_18);
    FUN_0102446c(&local_1c,local_14,local_18,param_1 + 0x1b,param_1 + 0x1f);
    iVar1 = FUN_010288dc(0xd,DAT_0102548c,DAT_01025488);
    FUN_010182ea(iVar1,0,0xd);
    FUN_010182d8(iVar1,*(int *)(*param_1 + 0xc) + 0x5b,7);
    FUN_01026f94(iVar1 + 7,local_1c);
    FUN_01026c7c(6,iVar1);
    *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) | 0x100;
    if (-1 < (int)((uint)*(byte *)(*param_1 + 0x22) << 0x1f)) {
      FUN_010264e4(*param_1,0xd);
    }
  }
  else {
    FUN_01025350();
  }
  return;
}

