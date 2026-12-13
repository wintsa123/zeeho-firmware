// 功能：功能未能确认；函数体调用了 FUN_10001790、FUN_1002844c。
// rea decompile_all
// name: FUN_100054bc
// address: 0x100054bc
// body: available
// range: 0x100054bc-0x1000556d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100054bc(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar1 = DAT_10005570;
  if (*(uint *)(DAT_10005570 + 8) <= param_1) {
    FUN_10001790(DAT_10005578,1,0x32b,DAT_10005588,param_1,*(uint *)(DAT_10005570 + 8));
    return 0x108;
  }
  puVar7 = (undefined4 *)(DAT_10005570 + param_1 * 0x28 + 0x3a8);
  iVar3 = FUN_1002844c(puVar7,param_2,0x28);
  if (iVar3 == 0) {
    FUN_10001790(DAT_10005578,3,0x330,DAT_10005584);
    return 0;
  }
  FUN_10001790(DAT_10005578,3,0x334,DAT_10005574,param_1);
  puVar10 = param_2;
  do {
    puVar9 = puVar10;
    puVar8 = puVar7;
    uVar4 = puVar9[1];
    uVar5 = puVar9[2];
    uVar6 = puVar9[3];
    puVar10 = puVar9 + 4;
    *puVar8 = *puVar9;
    puVar8[1] = uVar4;
    puVar8[2] = uVar5;
    puVar8[3] = uVar6;
    puVar7 = puVar8 + 4;
  } while (puVar10 != param_2 + 8);
  uVar4 = puVar9[5];
  puVar8[4] = *puVar10;
  puVar8[5] = uVar4;
  uVar2 = FUN_100012b8(DAT_1000557c,*(undefined2 *)(iVar1 + 4));
  puVar7 = DAT_10005580;
  *(undefined2 *)(iVar1 + 6) = uVar2;
  local_20 = *puVar7;
  uStack_1c = puVar7[1];
  uVar4 = FUN_10004964(&local_20,DAT_10005570,0x5b8);
  return uVar4;
}

