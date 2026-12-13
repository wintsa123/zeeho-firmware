// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0001cea4
// address: 0x1cea4
// body: available
// range: 0x1cea4-0x1cf5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001cea4(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  
  pcVar7 = (char *)(param_2 + -1);
  iVar6 = 0;
  do {
    uVar3 = 0;
    uVar5 = 0;
    uVar10 = 0;
    uVar4 = 0;
    pcVar8 = pcVar7;
    do {
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
      if (cVar1 == '\x02') {
        uVar9 = 1 << (uVar3 & 0xff) & 0xff;
        uVar10 = uVar9 | uVar10;
        uVar4 = uVar4 | uVar9;
      }
      else if (cVar1 == '\x03') {
        uVar9 = 1 << (uVar3 & 0xff) & 0xff;
        uVar10 = uVar9 | uVar10;
        uVar5 = uVar9 | uVar5;
      }
      else if (cVar1 == '\x01') {
        uVar10 = uVar10 | 1 << (uVar3 & 0xff) & 0xffU;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    iVar2 = *param_1 + iVar6 * 0x28;
    *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xff00ffff | uVar5 << 0x10;
    iVar2 = *param_1 + iVar6 * 0x28;
    *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xffff00ff | uVar4 << 8;
    *(uint *)(*param_1 + iVar6 * 0x28 + 0x10) =
         uVar10 | *(uint *)(*param_1 + iVar6 * 0x28 + 0x10) & 0xffffff00;
    iVar6 = iVar6 + 1;
    pcVar7 = pcVar7 + 8;
  } while (iVar6 != 3);
  return;
}

