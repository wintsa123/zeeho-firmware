// 功能：功能未能确认；函数体调用了 FUN_1001d6ac、FUN_1001d834。
// rea decompile_all
// name: FUN_1001cabc
// address: 0x1001cabc
// body: available
// range: 0x1001cabc-0x1001cb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001cabc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint local_28;
  uint local_24 [2];
  
  iVar3 = 0;
  local_28 = param_2;
  uVar1 = FUN_1001d6ac(0,&local_28,4);
  iVar4 = param_1;
  while (((*(int *)(iVar4 + 0x6c) == -1 || ((uint)*(ushort *)(iVar4 + 0x68) != uVar1 >> 0x10)) ||
         (FUN_1001d834(param_1,*(int *)(iVar4 + 0x6c) + 0x18,local_24,4), local_24[0] != local_28)))
  {
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 8;
    if (iVar3 == 0x40) {
      local_28 = local_28 & 0xffffff00;
      local_24[0] = param_2;
      FUN_1001ca38(param_1,param_3,local_24,&local_28,DAT_1001cb74);
      uVar1 = local_28 & 0xff;
      if (uVar1 == 0) {
        return 0;
      }
      FUN_1001c518(param_1,param_2,*(undefined4 *)(param_3 + 0x14));
      return uVar1;
    }
  }
  iVar4 = param_1 + iVar3 * 8;
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(iVar4 + 0x6c);
  if (*(ushort *)(iVar4 + 0x6a) < 0xffbf) {
    sVar2 = *(ushort *)(iVar4 + 0x6a) + 0x40;
  }
  else {
    sVar2 = -1;
  }
  *(short *)(iVar4 + 0x6a) = sVar2;
  FUN_1001c810(param_1,param_3);
  return 1;
}

