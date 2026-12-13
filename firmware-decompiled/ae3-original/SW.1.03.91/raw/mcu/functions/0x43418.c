// 功能：功能未能确认；函数体调用了 FUN_00040d64。
// rea decompile_all
// name: FUN_00043418
// address: 0x43418
// body: available
// range: 0x43418-0x4346d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00043418(int *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar3 = DAT_00043474;
  puVar2 = DAT_00043470;
  uVar5 = *(undefined4 *)(DAT_00043474 + 0x14a);
  uVar6 = *(undefined4 *)(DAT_00043474 + 0x14e);
  *DAT_00043470 = *(undefined4 *)(DAT_00043474 + 0x146);
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  uVar1 = *(undefined1 *)(iVar3 + 0x154);
  *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(iVar3 + 0x152);
  *(undefined1 *)((int)puVar2 + 0xe) = uVar1;
  puVar4 = DAT_00043478;
  uVar5 = puVar2[1];
  uVar6 = puVar2[2];
  uVar7 = puVar2[3];
  *DAT_00043478 = *puVar2;
  puVar4[1] = uVar5;
  puVar4[2] = uVar6;
  puVar4[3] = uVar7;
  FUN_00040d64(4,DAT_00043480,puVar4,0xf,DAT_0004347c,0x294);
  *param_1 = (int)puVar4;
  return 0x10;
}

