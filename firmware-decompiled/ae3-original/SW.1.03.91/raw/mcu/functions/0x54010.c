// 功能：功能未能确认；函数体调用了 FUN_00082f9c。
// rea decompile_all
// name: FUN_00054010
// address: 0x54010
// body: available
// range: 0x54010-0x54075 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00054010(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  if ((*(byte *)(DAT_00054078 + 0xdd) & 3) == 2) {
    puVar8 = DAT_0005407c + 0xc;
    puVar1 = param_1;
    puVar7 = DAT_0005407c;
    do {
      puVar6 = puVar7;
      puVar5 = puVar1;
      uVar9 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      *puVar5 = *puVar6;
      puVar5[1] = uVar9;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      puVar7 = puVar6 + 4;
      puVar1 = puVar5 + 4;
    } while (puVar7 != puVar8);
    uVar3 = puVar6[5];
    uVar4 = puVar6[6];
    puVar5[4] = *puVar7;
    puVar5[5] = uVar3;
    puVar5[6] = uVar4;
    uVar2 = *(undefined1 *)((int)puVar6 + 0x1e);
    *(undefined2 *)(puVar5 + 7) = *(undefined2 *)(puVar6 + 7);
    *(undefined1 *)((int)puVar5 + 0x1e) = uVar2;
  }
  uVar2 = FUN_00082f9c(param_1,0x3f);
  *(undefined1 *)((int)param_1 + 0x3f) = uVar2;
  *param_2 = 0x40;
  return 1;
}

