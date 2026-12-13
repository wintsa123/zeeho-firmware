// 功能：功能未能确认；函数体调用了 FUN_10001790、FUN_10001954。
// rea decompile_all
// name: FUN_100053f8
// address: 0x100053f8
// body: available
// range: 0x100053f8-0x1000549f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100053f8(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  iVar2 = DAT_100054a0;
  uVar8 = *(uint *)(DAT_100054a0 + 8);
  if (10 < uVar8) {
    FUN_10001790(DAT_100054a8,1,0x31a,DAT_100054b8,uVar8);
    return 0x108;
  }
  FUN_10001790(DAT_100054a8,3,799,DAT_100054a4,uVar8);
  FUN_10001954(DAT_100054ac,param_1,0x28);
  puVar4 = (undefined4 *)(iVar2 + uVar8 * 0x28 + 0x3a8);
  puVar11 = param_1;
  do {
    puVar10 = puVar11;
    puVar9 = puVar4;
    uVar5 = puVar10[1];
    uVar6 = puVar10[2];
    uVar7 = puVar10[3];
    puVar11 = puVar10 + 4;
    *puVar9 = *puVar10;
    puVar9[1] = uVar5;
    puVar9[2] = uVar6;
    puVar9[3] = uVar7;
    pbVar3 = DAT_100054b0;
    puVar4 = puVar9 + 4;
  } while (puVar11 != param_1 + 8);
  bVar1 = *DAT_100054b0;
  uVar5 = puVar10[5];
  puVar9[4] = *puVar11;
  puVar9[5] = uVar5;
  *pbVar3 = bVar1 | 2;
  if ((bVar1 & 3 | 2) == 3) {
    uVar5 = FUN_100049b4();
  }
  else {
    uVar5 = 0;
  }
  FUN_10001790(DAT_100054a8,3,0x323,DAT_100054b4,*(undefined4 *)(iVar2 + 8));
  return uVar5;
}

