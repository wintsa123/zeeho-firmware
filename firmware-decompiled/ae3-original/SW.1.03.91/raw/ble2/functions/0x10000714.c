// 功能：功能未能确认；函数体调用了 FUN_10000330、FUN_10001790。
// rea decompile_all
// name: FUN_10000714
// address: 0x10000714
// body: available
// range: 0x10000714-0x1000079d inclusive
// range: 0x100099d4-0x10009a29 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10000714(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar5 = FUN_10000330(param_1 + 2);
  FUN_10001790(DAT_100007a4,3,0x14f,DAT_100007a0,uVar5,param_1[1],
               *(undefined1 *)((int)param_1 + 0x1e),*(undefined1 *)((int)param_1 + 0x1f),
               *(undefined1 *)(param_1 + 8),*(undefined1 *)((int)param_1 + 0x21),
               *(undefined1 *)((int)param_1 + 0x22),*(undefined1 *)((int)param_1 + 0x23),
               *(undefined1 *)(param_1 + 9),*(undefined1 *)((int)param_1 + 0x25),
               *(undefined1 *)((int)param_1 + 0x26),*(undefined1 *)((int)param_1 + 0x27),
               *(undefined1 *)(param_1 + 10),*(undefined1 *)((int)param_1 + 0x29),
               *(undefined1 *)((int)param_1 + 0x2a),*(undefined1 *)((int)param_1 + 0x2b),
               *(undefined1 *)(param_1 + 0xb),*(undefined1 *)((int)param_1 + 0x2d));
  pbVar2 = DAT_10009a30;
  if (*DAT_10009a2c == 0) {
    return 0;
  }
  bVar1 = *DAT_10009a30;
  puVar3 = param_1;
  puVar4 = (undefined4 *)(*DAT_10009a2c + (uint)bVar1 * 0x3c + 1);
  do {
    puVar9 = puVar4;
    puVar8 = puVar3;
    uVar5 = puVar8[1];
    uVar6 = puVar8[2];
    uVar7 = puVar8[3];
    *puVar9 = *puVar8;
    puVar9[1] = uVar5;
    puVar9[2] = uVar6;
    puVar9[3] = uVar7;
    puVar3 = puVar8 + 4;
    puVar4 = puVar9 + 4;
  } while (puVar8 + 4 != param_1 + 0xc);
  uVar5 = puVar8[4];
  uVar6 = puVar8[5];
  uVar7 = puVar8[6];
  puVar9[4] = uVar5;
  puVar9[5] = uVar6;
  puVar9[6] = uVar7;
  *pbVar2 = bVar1 + 1;
  return uVar5;
}

