// 功能：功能未能确认；可见将 3 写入 puVar1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_0100fa94
// address: 0x100fa94
// body: available
// range: 0x100fa94-0x100fbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100fa94(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 auStack_3c [24];
  
  FUN_0100b004(DAT_0100fbd4,3,0xcb,DAT_0100fbd0);
  puVar1 = DAT_0100fbd8;
  FUN_010182d8(auStack_3c,DAT_0100fbdc,0x12);
  uVar3 = *(undefined4 *)(puVar1 + 4);
  uVar10 = *(undefined4 *)(puVar1 + 6);
  uVar18 = *(undefined4 *)(puVar1 + 8);
  uVar4 = *(undefined4 *)(puVar1 + 10);
  uVar11 = *(undefined4 *)(puVar1 + 0xc);
  uVar19 = *(undefined4 *)(puVar1 + 0xe);
  uVar5 = *(undefined4 *)(puVar1 + 0x10);
  uVar12 = *(undefined4 *)(puVar1 + 0x12);
  uVar20 = *(undefined4 *)(puVar1 + 0x14);
  uVar6 = *(undefined4 *)(puVar1 + 0x16);
  uVar13 = *(undefined4 *)(puVar1 + 0x18);
  uVar21 = *(undefined4 *)(puVar1 + 0x1a);
  uVar7 = *(undefined4 *)(puVar1 + 0x26);
  uVar14 = *(undefined4 *)(puVar1 + 0x28);
  uVar22 = *(undefined4 *)(puVar1 + 0x2a);
  uVar16 = *(undefined4 *)(puVar1 + 0x2c);
  uVar8 = *(undefined4 *)(puVar1 + 0x46);
  uVar15 = *(undefined4 *)(puVar1 + 0x48);
  uVar23 = *(undefined4 *)(puVar1 + 0x4a);
  uVar17 = *(undefined4 *)(puVar1 + 0x4c);
  FUN_010182ea(puVar1 + 3,0,0x9e);
  *puVar1 = (short)DAT_0100fbe0;
  puVar1[1] = 1;
  puVar1[2] = 0x9c;
  puVar1[0x2e] = 0xa0;
  puVar1[0x2f] = 0xa0;
  puVar1[0x33] = 10;
  puVar1[0x34] = 6;
  puVar1[0x35] = 0x50;
  puVar1[0x37] = 500;
  uVar9 = FUN_0100abec();
  FUN_010182d8(puVar1 + 0x38,uVar9,6);
  puVar1[0x1c] = 0;
  FUN_010182d8(DAT_0100fbdc,auStack_3c,0x12);
  *(undefined4 *)(puVar1 + 4) = uVar3;
  *(undefined4 *)(puVar1 + 6) = uVar10;
  *(undefined4 *)(puVar1 + 8) = uVar18;
  *(undefined4 *)(puVar1 + 10) = uVar4;
  *(undefined4 *)(puVar1 + 0xc) = uVar11;
  *(undefined4 *)(puVar1 + 0xe) = uVar19;
  *(undefined4 *)(puVar1 + 0x10) = uVar5;
  *(undefined4 *)(puVar1 + 0x12) = uVar12;
  *(undefined4 *)(puVar1 + 0x14) = uVar20;
  *(undefined4 *)(puVar1 + 0x16) = uVar6;
  *(undefined4 *)(puVar1 + 0x18) = uVar13;
  *(undefined4 *)(puVar1 + 0x1a) = uVar21;
  *(undefined4 *)(puVar1 + 0x26) = uVar7;
  *(undefined4 *)(puVar1 + 0x28) = uVar14;
  *(undefined4 *)(puVar1 + 0x2a) = uVar22;
  *(undefined4 *)(puVar1 + 0x2c) = uVar16;
  *(undefined4 *)(puVar1 + 0x46) = uVar8;
  *(undefined4 *)(puVar1 + 0x48) = uVar15;
  *(undefined4 *)(puVar1 + 0x4a) = uVar23;
  *(undefined4 *)(puVar1 + 0x4c) = uVar17;
  FUN_0100f784();
  *(undefined1 *)((int)puVar1 + 0x79) = 0;
  *(undefined1 *)(puVar1 + 0x3c) = 3;
  *(undefined4 *)(puVar1 + 0x3e) = 0x3c;
  *(undefined4 *)(puVar1 + 0x40) = 0x4b;
  puVar1[0x44] = 0xa0;
  puVar1[0x45] = 0x96;
  uVar2 = FUN_0100a984(puVar1 + 4,puVar1[2]);
  puVar1[3] = uVar2;
  FUN_0100fa08();
  return;
}

