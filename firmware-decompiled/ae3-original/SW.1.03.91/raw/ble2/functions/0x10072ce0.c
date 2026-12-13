// 功能：功能未能确认；可见将 0 写入 *DAT_10072f20 的操作。
// rea decompile_all
// name: FUN_10072ce0
// address: 0x10072ce0
// body: available
// range: 0x10072ce0-0x10072f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10072ce0(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  
  puVar1 = DAT_10072f20;
  *DAT_10072f20 = 0;
  puVar1[3] = 0xf;
  DAT_10072f20[4] = 3;
  DAT_10072f20[0x19] = 0x2a;
  puVar1 = DAT_10072f20;
  DAT_10072f20[0x2e] = 0x3f;
  puVar1[0x2a] = 0xe3;
  puVar1[0x2b] = 0xa3;
  DAT_10072f20[0x39] = 0x30;
  puVar1 = DAT_10072f20;
  DAT_10072f20[0x4c] = 0;
  puVar1[0x4d] = 0;
  puVar1[0x4e] = 0;
  puVar1[0x4f] = 0;
  puVar1[0x50] = 0;
  puVar1[0x51] = 0;
  puVar1[0x52] = 0;
  puVar1[0x53] = 0;
  puVar1[0x54] = 1;
  puVar1 = DAT_10072f20;
  DAT_10072f20[0x55] = 2;
  puVar1[0x56] = 3;
  puVar1 = DAT_10072f20;
  DAT_10072f20[0x3c] = 0xf0;
  puVar1[0x3d] = 0xfe;
  puVar1[0x3e] = 0xe9;
  puVar1[0x3f] = 0xdc;
  puVar1[0x40] = 0xc1;
  puVar1[0x41] = 0x80;
  puVar1 = DAT_10072f20;
  DAT_10072f20[0x42] = 0x4f;
  puVar1[0x43] = 0;
  puVar1[0x44] = 3;
  puVar1[0x45] = 2;
  puVar1[0x46] = 0;
  DAT_10072f20[0x57] = 0;
  puVar2 = DAT_10072f20;
  DAT_10072f20[0x58] = 0x1a;
  puVar2[0x59] = 0x1a;
  puVar2[0x5a] = 0x1a;
  puVar2[0x5b] = 0x1a;
  puVar2 = DAT_10072f20;
  DAT_10072f20[0x6c] = 0x1a;
  puVar2[0x6d] = 0x1a;
  puVar2[0x6e] = 0x1a;
  puVar2[0x6f] = 0;
  puVar1[0x47] = 0;
  puVar1[0x48] = 0;
  puVar1[0x49] = 4;
  puVar1[0x4a] = 5;
  DAT_10072f20[0x4b] = 9;
  puVar1 = DAT_10072f20;
  DAT_10072f20[0x5c] = 10;
  puVar1[0x5d] = 0xd;
  puVar1[0x5e] = 0xe;
  puVar1[0x5f] = 0xf;
  DAT_10072f20[0x7a] = 0x3c;
  puVar1 = DAT_10072f20;
  DAT_10072f20[0x7b] = 0xe0;
  puVar8 = puVar1 + 0x78;
  *puVar8 = 0x10;
  puVar2 = DAT_10072f20;
  DAT_10072f20[0x3b] = 0x84;
  puVar1[0x79] = 1;
  *puVar8 = 0x10;
  puVar2[0x3a] = *DAT_10072f24;
  puVar4 = DAT_10072f2c;
  uVar3 = DAT_10072f28;
  *DAT_10072f2c = DAT_10072f28;
  puVar4[1] = uVar3;
  puVar4[2] = uVar3;
  puVar4[3] = 0xa4a;
  puVar4[4] = DAT_10072f30;
  puVar4[5] = 0x603;
  *DAT_10072f38 = DAT_10072f34;
  *(undefined4 *)(DAT_10072f3c + 0x84) = 8;
  iVar5 = DAT_10072f3c;
  *(undefined2 *)(DAT_10072f3c + 0x10) = 0x100;
  *(undefined2 *)(iVar5 + 0x10) = 0x140;
  *(undefined2 *)(iVar5 + 0x10) = 0x40;
  *(undefined2 *)(iVar5 + 0x18) = 0xf8;
  *(undefined2 *)(iVar5 + 4) = 0xe008;
  *(undefined2 *)(iVar5 + 0x220) = 0x43;
  *(undefined2 *)(iVar5 + 0x244) = 0x7908;
  *(undefined2 *)(iVar5 + 0x254) = 0x8062;
  iVar6 = DAT_10072f44;
  *(undefined4 *)(DAT_10072f44 + 0x2c4) = DAT_10072f40;
  *(undefined4 *)(iVar6 + 0x2cc) = 9;
  *(undefined4 *)(iVar6 + 0x2d4) = 0x42;
  *(undefined4 *)(iVar6 + 0x2dc) = 8;
  *(undefined4 *)(iVar6 + 0x31c) = DAT_10072f48;
  *(undefined4 *)(iVar6 + 800) = DAT_10072f4c;
  *(undefined4 *)(iVar6 + 0x368) = DAT_10072f50;
  *(undefined4 *)(iVar6 + 0x36c) = DAT_10072f54;
  DAT_10072f20[0x69] = 2;
  DAT_10072f20[-1] = 0x80;
  *(undefined2 *)(DAT_10072f3c + 0xc0) = 0;
  iVar5 = DAT_10072f3c;
  *(undefined2 *)(DAT_10072f3c + 0xc4) = 0x8100;
  *(undefined2 *)(iVar5 + 0x300) = 0;
  *(undefined2 *)(iVar5 + 0x304) = 0x8200;
  *(undefined4 *)(iVar6 + 0x244) = DAT_10072f58;
  *(undefined2 *)(iVar5 + 600) = 0x54d0;
  *(undefined2 *)(iVar5 + 0x264) = 0x7000;
  *(undefined2 *)(iVar5 + 0x2c4) = 0x3c;
  *(undefined4 *)(iVar6 * 0x800 + 0x10) = DAT_10072f5c;
  *(undefined4 *)(iVar6 + 0x210) = 0x10000;
  pcVar7 = DAT_10072f24 + -1;
  if (*pcVar7 == '\0') {
    FUN_100729f0();
    *pcVar7 = '\x01';
  }
  return;
}

