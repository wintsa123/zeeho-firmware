// 功能：功能未能确认；检查条件 param_1 == 2。
// rea decompile_all
// name: FUN_10074610
// address: 0x10074610
// body: available
// range: 0x10074610-0x1007465b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10074610(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  pbVar1 = DAT_1007465c;
  *DAT_1007465c = *DAT_1007465c & ~(byte)(1 << (param_1 & 0xff));
  if (param_1 == 2) {
    pbVar1[4] = 0xff;
    pbVar1[5] = 0xff;
    pbVar1[6] = 0xff;
    pbVar1[7] = 0xff;
  }
  else if (param_1 == 5) {
    pbVar1[0x80] = 0xff;
    pbVar1[0x81] = 0xff;
    pbVar1[0x82] = 0xff;
    pbVar1[0x83] = 0xff;
  }
  else if (param_1 == 6) {
    pbVar1[0x7c] = 0xff;
    pbVar1[0x7d] = 0xff;
    pbVar1[0x7e] = 0xff;
    pbVar1[0x7f] = 0xff;
  }
  thunk_EXT_FUN_1ffff584();
  if (*(int *)(DAT_1007465c + 200) != -1) {
    return;
  }
  FUN_10065eb4();
  FUN_100570b8();
  iVar4 = *(int *)(_DAT_10055aac + 4);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x2f) == '\0')) {
    iVar2 = FUN_10057284();
    uVar3 = *(int *)(iVar4 + 4) - iVar2 & 0xfffffff;
    if (0x8000000 < uVar3) {
      uVar3 = -(iVar2 - *(int *)(iVar4 + 4) & 0xfffffffU);
    }
    if (0x3c < (int)uVar3) {
      thunk_EXT_FUN_1ffff1e8(iVar4,0);
      *(int *)(iVar4 + 4) = iVar2;
      thunk_EXT_FUN_1fffef9e(iVar4);
      return;
    }
  }
  return;
}

