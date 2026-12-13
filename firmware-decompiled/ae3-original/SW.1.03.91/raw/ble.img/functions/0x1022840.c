// 功能：功能未能确认；可见将 0xc 写入 iVar1 偏移 0x62 处的操作。
// rea decompile_all
// name: FUN_01022840
// address: 0x1022840
// body: available
// range: 0x1022840-0x10228bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01022840(undefined4 param_1,undefined1 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [6];
  undefined1 local_1a;
  
  local_1a = param_2;
  FUN_010182d8(auStack_20,param_1,6);
  iVar1 = FUN_010227c8(auStack_20);
  if (iVar1 == 0) {
    iVar2 = *DAT_010228c0;
    iVar1 = FUN_01021984(0x6c);
    FUN_010219c6(iVar2 + 4,iVar1);
    *(undefined2 *)(iVar1 + 0x62) = 0xc;
    *(undefined2 *)(iVar1 + 100) = 0x18;
  }
  if ((param_4 != 0xff) || ((param_3 & *(byte *)(iVar1 + 0x69)) == 0)) {
    *(byte *)(iVar1 + 0x69) = *(byte *)(iVar1 + 0x69) | (byte)param_3;
    if (param_4 == 0xff) {
      param_4 = (uint)(param_3 == 1);
    }
    FUN_010182d8(iVar1 + param_4 * 7 + 0x54,auStack_20,7);
  }
  return iVar1;
}

