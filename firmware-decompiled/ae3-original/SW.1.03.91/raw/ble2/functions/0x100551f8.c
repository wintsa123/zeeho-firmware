// 功能：功能未能确认；可见将 0 写入 iVar6 偏移 0x3a 处的操作。
// rea decompile_all
// name: FUN_100551f8
// address: 0x100551f8
// body: available
// range: 0x100551f8-0x100552bf inclusive
// range: 0x10055a64-0x10055aab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100552b2 to 0x100382b6 <EXTERNAL>::thunk_EXT_FUN_1fffef9e (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100552ba to 0x10054f18 FUN_10054f18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10055aa6 to 0x100382b6 <EXTERNAL>::thunk_EXT_FUN_1fffef9e (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100551f8(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = DAT_100552c4;
  iVar6 = *DAT_100552c0;
  *(undefined1 *)(iVar6 + 0x3a) = 0;
  if (*(int *)(iVar6 + 0x2c) != -1) {
    bVar2 = FUN_10038118();
    *(ushort *)(iVar6 + 0x18) =
         (ushort)bVar2 + (bVar2 / 4) * -4 + (ushort)*(byte *)(iVar1 + 0x15) & 0x3f | 0x8100;
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 0x2c);
    if (((*(byte *)(iVar6 + 0x3b) == 0) || (*(byte *)(iVar6 + 0x3c) < *(byte *)(iVar6 + 0x3b))) &&
       (iVar3 = thunk_EXT_FUN_1fffef9e(iVar6), iVar3 == 0)) {
      return;
    }
    if (*(short *)(iVar6 + 0x34) == 0) {
      FUN_10054f18();
      return;
    }
    FUN_10074610(5);
    FUN_1003aa9c(0);
    FUN_10048a28(0x502,0,0xff);
    uVar4 = FUN_10038118();
    uVar5 = (uint)*(ushort *)(iVar6 + 0x36) - (uint)*(ushort *)(iVar6 + 0x34);
    *(uint *)(iVar6 + 4) =
         *(int *)(iVar6 + 0x28) +
         ((uVar4 - uVar5 * (uVar4 / uVar5)) + (uint)*(ushort *)(iVar6 + 0x34)) * 0x1000 & 0xfffffff;
    *(undefined4 *)(iVar6 + 0x2c) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x28) = 0xffffffff;
    *(undefined1 *)(iVar6 + 0x3c) = 0;
  }
  bVar2 = FUN_10038118();
  *(ushort *)(iVar6 + 0x18) =
       (ushort)bVar2 + (bVar2 / 4) * -4 + (ushort)*(byte *)(iVar1 + 0x15) & 0x3f | 0x4100;
  thunk_EXT_FUN_1fffef9e(iVar6);
  return;
}

