// 功能：功能未能确认。
// rea decompile_all
// name: FUN_10073f20
// address: 0x10073f20
// body: available
// range: 0x10073f20-0x10073f99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10073f20(ushort *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = (uint)param_1[1];
  param_1[2] = param_1[1];
  uVar8 = (uint)*param_1;
  if (uVar8 < uVar7) {
    uVar6 = 0xffffffff;
    cVar2 = '\0';
    piVar5 = DAT_10073f9c;
    uVar3 = 0xffffffff;
    while (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0) {
      if (*(ushort *)(piVar5 + 4) != param_1[7]) {
        cVar2 = cVar2 + '\x01';
        if (*(ushort *)(piVar5 + 2) < uVar3) {
          uVar3 = (uint)*(ushort *)(piVar5 + 2);
        }
      }
    }
    if (cVar2 == '\0') {
      uVar3 = (uint)(byte)param_1[10];
      if (uVar3 != 0) {
        uVar6 = uVar3 * (uVar7 / uVar3);
      }
    }
    else if (uVar7 < uVar3) {
      bVar1 = false;
      uVar4 = uVar7;
      while ((uVar8 <= uVar4 && (!bVar1))) {
        if (uVar3 == uVar4 * (uVar3 / uVar4)) {
          bVar1 = true;
          uVar6 = uVar4;
        }
        uVar4 = uVar4 - 2;
      }
    }
    else {
      uVar6 = uVar3 * (uVar7 / uVar3);
    }
    if ((uVar8 <= uVar6) && (uVar6 <= uVar7)) {
      param_1[2] = (ushort)uVar6;
    }
  }
  return;
}

