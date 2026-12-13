// 功能：功能未能确认；函数体调用了 FUN_1003cd14、FUN_1005f814。
// rea decompile_all
// name: FUN_1005cf60
// address: 0x1005cf60
// body: available
// range: 0x1005cf60-0x1005cfd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005cf60(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar4 = DAT_1005cfdc;
  uVar8 = 0;
  iVar7 = *(int *)(DAT_1005cfd8 + param_1 * 4);
  cVar1 = *(char *)(DAT_1005cfdc + 2);
  cVar2 = *(char *)(iVar7 + 0x8f);
  iVar5 = FUN_1003cd14();
  if (iVar5 != 0) {
    bVar3 = *(byte *)(iVar7 + 0x8f);
    uVar6 = FUN_1005f814();
    *(char *)(iVar7 + 0x99) = (char)uVar6;
    FUN_1003cd58((cVar1 + '\x02') * cVar2,uVar6);
    FUN_1003c2c0(bVar3,*(undefined1 *)(iVar7 + 0x99));
    while( true ) {
      uVar8 = uVar8 + 1 & 0xff;
      uVar9 = (*(byte *)(iVar4 + 2) + 2) * (uint)*(byte *)(iVar7 + 0x8f) + uVar8 & 0xff;
      FUN_1003ce0c(uVar9,0);
      if (*(byte *)(iVar7 + 0x9a) - 1 == uVar8) break;
      FUN_1003cd58(uVar9,*(undefined1 *)(iVar7 + 0x99));
    }
  }
  return;
}

