// 功能：功能未能确认；可见将 0 写入 _DAT_40000070 的操作。
// rea decompile_all
// name: FUN_1003341e
// address: 0x1003341e
// body: available
// range: 0x1003341e-0x10033519 inclusive
// range: 0x10033dc8-0x10033f93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003341e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  char *pcVar8;
  undefined1 uVar9;
  int extraout_r1;
  int extraout_r1_00;
  
  *(undefined4 *)(param_1 + 0x14) = DAT_1003351c;
  uVar9 = *(undefined1 *)(DAT_10033520 + 1);
  *(undefined1 *)(param_1 + 0x2c) = uVar9;
  uVar9 = thunk_FUN_10023f84(param_1,param_1,param_3,uVar9,param_4);
  *(undefined1 *)(extraout_r1 + 0x2d) = uVar9;
  uVar9 = thunk_FUN_10023f84();
  *(undefined4 *)(extraout_r1_00 + 0x1c) = DAT_10033524;
  uVar2 = DAT_10033528;
  *(undefined1 *)(extraout_r1_00 + 0x2e) = uVar9;
  *(undefined4 *)(extraout_r1_00 + 0x18) = uVar2;
  *(undefined4 *)(extraout_r1_00 + 8) = DAT_1003352c;
  *(undefined4 *)(extraout_r1_00 + 0xc) = DAT_10033530;
  *(undefined4 *)(extraout_r1_00 + 0x10) = DAT_10033534;
  *(undefined4 *)(extraout_r1_00 + 0x28) = DAT_10033538;
  iVar3 = DAT_10033f94;
  _DAT_40000070 = 0;
  _DAT_40000074 = 0x1020;
  _DAT_40000878 = _DAT_40000878 | 0xc00000;
  _DAT_40000880 = DAT_1003353c;
  _DAT_40000884 = DAT_1003353c;
  _DAT_40000888 = DAT_1003353c;
  _DAT_4000088c = 0xa4a;
  _DAT_40000890 = DAT_10033540;
  _DAT_40000894 = 0x603;
  _DAT_40000898 = DAT_10033544;
  _DAT_4000089c = DAT_10033544 + -0x3200;
  _DAT_40000534 = _DAT_40000534 & 0xffffffc0 | 0x12;
  _DAT_4000048c = DAT_10033548;
  _DAT_40000478 = _DAT_40000478 & 0xfff0c000 | 0x70040;
  _DAT_40000490 = 0x906;
  _DAT_4000047c = DAT_1003354c;
  *(undefined1 *)(DAT_10033f94 + 4) = 0;
  *(undefined1 *)(iVar3 + 7) = 0xf;
  *(undefined1 *)(iVar3 + 8) = 3;
  *(undefined1 *)(iVar3 + 0xb) = 0x36;
  *(undefined1 *)(iVar3 + 0xd) = 0x54;
  *(undefined1 *)(iVar3 + 0x10) = 0xcc;
  *(undefined1 *)(iVar3 + 0x11) = 0x55;
  *(undefined1 *)(iVar3 + 0x17) = 99;
  *(undefined1 *)(iVar3 + 0x18) = 0xa3;
  *(undefined1 *)(iVar3 + 0x19) = 0xff;
  *(undefined1 *)(iVar3 + 0x1a) = 0xff;
  *(undefined1 *)(iVar3 + 0x1d) = 0x2a;
  *(undefined1 *)(iVar3 + 0x32) = 0x3f;
  *(undefined1 *)(iVar3 + 0x1f) = 6;
  *(undefined1 *)(iVar3 + 0x22) = 0xff;
  *(undefined1 *)(iVar3 + 0x23) = 0xff;
  *(undefined1 *)(iVar3 + 0x26) = 0x50;
  *(undefined1 *)(iVar3 + 0x27) = 0x85;
  *(undefined1 *)(iVar3 + 0x28) = 0x62;
  *(undefined1 *)(iVar3 + 0x29) = 0x20;
  *(undefined1 *)(iVar3 + 0x2b) = 0;
  *(undefined1 *)(iVar3 + 0x2e) = 99;
  *(undefined1 *)(iVar3 + 0x2f) = 99;
  *(undefined1 *)(iVar3 + 0x31) = 3;
  *(undefined1 *)(iVar3 + 0x37) = 100;
  *(undefined1 *)(iVar3 + 0x38) = 0x2d;
  *(undefined1 *)(iVar3 + 0x39) = 5;
  *(undefined1 *)(iVar3 + 0x3c) = 5;
  uVar2 = DAT_10033f98;
  *(undefined1 *)(iVar3 + 0x3d) = 0x37;
  iVar4 = DAT_10033f9c;
  *(undefined4 *)(DAT_10033f9c + 0x440) = uVar2;
  *(undefined4 *)(iVar4 + 0x444) = DAT_10033fa0;
  *(undefined4 *)(iVar4 + 0x448) = 0x203;
  *(undefined4 *)(iVar4 + 0x44c) = DAT_10033fa4;
  uVar2 = DAT_10033fa8;
  *(undefined4 *)(iVar4 + 0x450) = 0;
  *(undefined4 *)(iVar4 + 0x454) = 0;
  *(undefined4 *)(iVar4 + 0x458) = uVar2;
  *(undefined4 *)(iVar4 + 0x45c) = 0x202;
  *(undefined4 *)(iVar4 + 0x460) = DAT_10033fac;
  *(undefined4 *)(iVar4 + 0x470) = DAT_10033fb0;
  *(undefined1 *)(iVar3 + 0x7e) = 0x3c;
  *(undefined1 *)(iVar3 + 0x7f) = 0xe0;
  *(undefined1 *)(iVar3 + 0x7c) = 0x10;
  *(undefined1 *)(iVar3 + 0x3f) = 4;
  *(undefined1 *)(iVar3 + 0x7d) = 1;
  *(undefined1 *)(iVar3 + 0x7c) = 0x10;
  iVar5 = DAT_10033fb4;
  *(undefined1 *)(iVar3 + 0x3e) = 9;
  *(undefined4 *)(iVar5 + 0x84) = 8;
  *(undefined2 *)(iVar5 + 0x10) = 0x100;
  *(undefined2 *)(iVar5 + 0x10) = 0x140;
  *(undefined2 *)(iVar5 + 0x10) = 0x40;
  *(undefined2 *)(iVar5 + 0x18) = 0xf8;
  *(undefined2 *)(iVar5 + 4) = 0xe008;
  iVar6 = DAT_10033fb8;
  *(undefined2 *)(DAT_10033fb8 + 0x20) = 0x43;
  *(undefined2 *)(iVar6 + 0x44) = 0x7908;
  *(undefined2 *)(iVar6 + 0x54) = 0x8062;
  *(undefined1 *)(iVar3 + 0x6d) = 2;
  *(undefined1 *)(iVar3 + 3) = 0x80;
  *(undefined2 *)(iVar5 + 0xc0) = 0;
  *(undefined2 *)(iVar5 + 0xc4) = 0x8100;
  puVar7 = DAT_10033fbc;
  *DAT_10033fbc = 0;
  puVar7[2] = 0x8200;
  pcVar8 = DAT_10033fc4;
  *(undefined4 *)(iVar4 + 0x244) = DAT_10033fc0;
  *(undefined2 *)(iVar6 + 0x58) = 0x54d0;
  *(undefined2 *)(iVar6 + 100) = 0x7f00;
  *(undefined2 *)(iVar6 + 0xc4) = 0x3c;
  *(undefined2 *)(iVar6 + 0x80) = 0x760;
  cVar1 = *pcVar8;
  *(undefined4 *)(iVar4 + 0x2c4) = DAT_10033fc8;
  *(undefined4 *)(iVar4 + 0x2cc) = 9;
  *(undefined4 *)(iVar4 + 0x2d4) = 0x42;
  uVar2 = DAT_10033fcc;
  *(undefined4 *)(iVar4 + 0x2dc) = 8;
  *(undefined4 *)(iVar4 + 0x31c) = uVar2;
  *(undefined4 *)(iVar4 + 800) = DAT_10033fd0;
  *(undefined4 *)(iVar4 + 0x368) = DAT_10033fd4;
  *(undefined4 *)(iVar4 + 0x36c) = DAT_10033fd8;
  *(undefined4 *)(iVar4 + 0x20c) = DAT_10033fdc;
  *(undefined4 *)(iVar4 + 0x210) = 0x10000;
  _DAT_50000010 = _DAT_50000010 | 0x4009c00;
  if (cVar1 == '\0') {
    thunk_FUN_10024144();
    *pcVar8 = '\x01';
  }
  return;
}

