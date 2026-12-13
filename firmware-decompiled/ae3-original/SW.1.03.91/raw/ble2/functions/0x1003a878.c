// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_1003a878
// address: 0x1003a878
// body: available
// range: 0x1003a878-0x1003a97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a8cc to 0x1003b2a4 FUN_1003b2a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a878(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = DAT_1003a980;
  iVar4 = DAT_1003a97c;
  if (param_1 == 0) {
    FUN_1003818a(DAT_1003a97c,0x10c);
    iVar6 = DAT_1003a984;
    *(undefined4 *)(iVar4 + 0x100) = *(undefined4 *)(DAT_1003a984 + 0x20);
    *(undefined4 *)(iVar4 + 0x104) = *(undefined4 *)(iVar6 + 0x24);
    *(undefined4 *)(iVar4 + 0x108) = *(undefined4 *)(iVar6 + 0x28);
    sVar2 = *(short *)(iVar6 + 10);
    iVar7 = 0x1b;
    do {
      iVar1 = iVar7 * 8;
      sVar3 = (short)iVar7;
      iVar7 = (int)(short)(sVar3 + -1);
      *(short *)(iVar4 + iVar1 + 0x24) = sVar2 + sVar3 * 0x24;
    } while (-1 < iVar7);
    for (iVar7 = *(byte *)(iVar5 + 3) + 1; -1 < iVar7; iVar7 = (int)(short)((short)iVar7 + -1)) {
      *(short *)(*(int *)(iVar4 + 0x100) + iVar7 * 8 + 4) =
           *(short *)(iVar6 + 0x12) + (short)iVar7 * 0x104 + 5;
    }
    for (iVar7 = *(byte *)(iVar5 + 4) - 1; -1 < iVar7; iVar7 = (int)(short)((short)iVar7 + -1)) {
      *(short *)(*(int *)(iVar4 + 0x104) + iVar7 * 8 + 4) =
           *(short *)(iVar6 + 0x14) + (short)(iVar7 << 8);
    }
    for (iVar7 = (uint)*(byte *)(iVar5 + 1) * 2 + -1; -1 < iVar7;
        iVar7 = (int)(short)((short)iVar7 + -1)) {
      *(ushort *)(*(int *)(iVar4 + 0x108) + iVar7 * 8 + 4) =
           (ushort)*(byte *)(iVar5 + 2) * ((short)iVar7 + (short)(iVar7 << 2)) * 8 +
           *(short *)(iVar6 + 0xe);
    }
  }
  else if ((param_1 == 1) || (param_1 == 2)) {
    FUN_1003b2a4(DAT_1003a97c,DAT_1003a97c + 0x20,8,0x1c);
    FUN_1003b2a4(DAT_1003a97c + 8,*(undefined4 *)(iVar4 + 0x100),8,*(byte *)(iVar5 + 3) + 2);
    FUN_1003b2a4(DAT_1003a97c + 0x10,*(undefined4 *)(iVar4 + 0x104),8,*(undefined1 *)(iVar5 + 4));
    FUN_1003b2a4(DAT_1003a97c + 0x18,*(undefined4 *)(iVar4 + 0x108),8,
                 (uint)*(byte *)(iVar5 + 1) << 1);
    return;
  }
  return;
}

