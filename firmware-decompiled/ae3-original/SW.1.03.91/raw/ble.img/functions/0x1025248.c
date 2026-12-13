// 功能：功能未能确认；函数体调用了 FUN_01024344、FUN_010182bc。
// rea decompile_all
// name: FUN_01025248
// address: 0x1025248
// body: available
// range: 0x1025248-0x102530b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01025248(int *param_1)

{
  int iVar1;
  byte bVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  iVar1 = *param_1;
  if ((int)((uint)*(byte *)(iVar1 + 0x22) << 0x1f) < 0) {
    FUN_01024344(param_1 + 3,iVar1,(int)param_1 + 0xaf,auStack_20,param_1 + 0x1f);
    iVar1 = FUN_010182bc(auStack_20,param_1 + 0xf,0x10);
    if (iVar1 == 0) {
      FUN_010243cc(auStack_30,param_1 + 3,param_1 + 0x1f,param_1 + 0x1b);
      bVar2 = *(byte *)((int)param_1 + 0xb3);
      if (*(byte *)((int)param_1 + 0xba) < *(byte *)((int)param_1 + 0xb3)) {
        bVar2 = *(byte *)((int)param_1 + 0xba);
      }
      FUN_01026f38(auStack_30,auStack_30,bVar2);
      FUN_01026894(*param_1,auStack_30,0,0);
      FUN_01024f40(param_1);
    }
    else {
      FUN_0102507c(param_1,4);
    }
  }
  else {
    FUN_01024344(param_1 + 3,iVar1,(int)param_1 + 0xaf,auStack_20,param_1 + 0x1b);
    iVar1 = FUN_010182bc(auStack_20,param_1 + 0xb,0x10);
    if (iVar1 == 0) {
      FUN_01026a0a(*param_1,param_1 + 0x1f,4);
      *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) | 0x1000;
    }
    else {
      FUN_0102507c(param_1,4);
    }
  }
  return;
}

