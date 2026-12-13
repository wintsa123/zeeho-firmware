// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffe168、FUN_100612e8。
// rea decompile_all
// name: FUN_1005fa74
// address: 0x1005fa74
// body: available
// range: 0x1005fa74-0x1005fb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005fa74(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0xc;
  uVar1 = thunk_EXT_FUN_1fffe168();
  iVar2 = DAT_1005fb20;
  iVar3 = *(int *)(DAT_1005fb20 + param_1 * 4);
  if (iVar3 != 0) {
    *(ushort *)(iVar3 + 0x86) = *(ushort *)(iVar3 + 0x86) & 0xffef | (ushort)(param_2 << 4);
    if ((((param_2 != 0) && (FUN_100612e8(param_1), *(char *)(iVar3 + 0x96) != '\0')) &&
        (*(char *)(iVar3 + 0x93) == '\0')) &&
       (((*(byte *)(iVar3 + 0x86) & 1) != 0 && (*(char *)(iVar3 + 0x9a) != '\0')))) {
      uVar4 = *(undefined4 *)(iVar2 + param_1 * 4);
      iVar2 = FUN_10064860();
      if (*(uint *)(iVar3 + 0x68) < (*(int *)(iVar3 + 0x4c) - iVar2 & 0xfffffffU)) {
        thunk_EXT_FUN_1ffff1e8(uVar4,0);
        while (*(uint *)(iVar3 + 0x68) < (*(int *)(iVar3 + 0x4c) - iVar2 & 0xfffffffU)) {
          *(uint *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) - *(uint *)(iVar3 + 0x68) & 0xfffffff;
          *(short *)(iVar3 + 0x7e) = *(short *)(iVar3 + 0x7e) + -1;
        }
        FUN_100606f4(param_1,iVar2,0);
      }
    }
    uVar4 = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar1);
  return uVar4;
}

