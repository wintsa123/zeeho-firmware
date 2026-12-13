// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0040d040
// address: 0x40d040
// body: available
// range: 0x40d040-0x413677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0040d040(undefined8 *param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  ushort *puVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  undefined8 uVar24;
  ushort *puVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long local_f8;
  undefined8 local_f0;
  long local_e0;
  long local_b8;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined1 auStack_18 [24];
  
  puVar11 = (undefined4 *)FUN_003d5880(param_1[1],0x1b20);
  param_1[0x11] = puVar11;
  if (puVar11 != (undefined4 *)0x0) {
    *puVar11 = 0;
    *(undefined4 *)(param_1[0x11] + 4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x10) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14) = 0;
    *(undefined4 *)(param_1[0x11] + 0x18) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x20) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x24) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x28) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x30) = 0;
    *(undefined4 *)(param_1[0x11] + 0x34) = 0;
    *(undefined4 *)(param_1[0x11] + 0x38) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x40) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x44) = 0;
    *(undefined4 *)(param_1[0x11] + 0x48) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x50) = 0;
    *(undefined4 *)(param_1[0x11] + 0x54) = 0;
    *(undefined4 *)(param_1[0x11] + 0x58) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x5c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x60) = 0;
    *(undefined4 *)(param_1[0x11] + 100) = 0;
    *(undefined4 *)(param_1[0x11] + 0x68) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x70) = 0;
    *(undefined4 *)(param_1[0x11] + 0x74) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x78) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x7c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x80) = 0;
    *(undefined4 *)(param_1[0x11] + 0x84) = 0;
    *(undefined4 *)(param_1[0x11] + 0x88) = 0;
    *(undefined4 *)(param_1[0x11] + 0x8c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x90) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x94) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x98) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xac) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xb0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xb4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc4) = 0;
    *(undefined4 *)(param_1[0x11] + 200) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xcc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xd0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xe8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xec) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x100) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x104) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x108) = 0;
    *(undefined4 *)(param_1[0x11] + 0x10c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x110) = 0;
    *(undefined4 *)(param_1[0x11] + 0x114) = 0;
    *(undefined4 *)(param_1[0x11] + 0x118) = 10;
    *(undefined4 *)(param_1[0x11] + 0x11c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x120) = 0x32;
    *(undefined4 *)(param_1[0x11] + 0x124) = 0;
    *(undefined4 *)(param_1[0x11] + 0x128) = 0;
    *(undefined4 *)(param_1[0x11] + 300) = 0;
    *(undefined4 *)(param_1[0x11] + 0x130) = 0;
    *(undefined4 *)(param_1[0x11] + 0x134) = 10;
    *(undefined4 *)(param_1[0x11] + 0x138) = 2;
    *(undefined4 *)(param_1[0x11] + 0x13c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x140) = 0;
    *(undefined4 *)(param_1[0x11] + 0x144) = 0;
    *(undefined4 *)(param_1[0x11] + 0x148) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x150) = 10;
    *(undefined4 *)(param_1[0x11] + 0x154) = 1;
    *(undefined4 *)(param_1[0x11] + 0x158) = 0x3d;
    *(undefined4 *)(param_1[0x11] + 0x15c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x160) = 0;
    *(undefined4 *)(param_1[0x11] + 0x164) = 0;
    *(undefined4 *)(param_1[0x11] + 0x168) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x170) = 0xfffffffb;
    *(undefined4 *)(param_1[0x11] + 0x174) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x178) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x180) = 0;
    *(undefined4 *)(param_1[0x11] + 0x184) = 0;
    *(undefined4 *)(param_1[0x11] + 0x188) = 0;
    *(undefined4 *)(param_1[0x11] + 0x18c) = 0xfffffffc;
    *(undefined4 *)(param_1[0x11] + 400) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x194) = 0;
    *(undefined4 *)(param_1[0x11] + 0x198) = 0;
    *(undefined4 *)(param_1[0x11] + 0x19c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a8) = 0xfffffffd;
    *(undefined4 *)(param_1[0x11] + 0x1ac) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1b8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1bc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1c0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1c4) = 0xfffffffe;
    *(undefined4 *)(param_1[0x11] + 0x1c8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1d4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1d8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1dc) = 10;
    *(undefined4 *)(param_1[0x11] + 0x1e0) = 0xf;
    *(undefined4 *)(param_1[0x11] + 0x1e4) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1f0) = 0;
    *(undefined4 *)(param_1[0x11] + 500) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1f8) = 10;
    *(undefined4 *)(param_1[0x11] + 0x1fc) = 0xe;
    *(undefined4 *)(param_1[0x11] + 0x200) = 5;
    *(undefined4 *)(param_1[0x11] + 0x204) = 0;
    *(undefined4 *)(param_1[0x11] + 0x208) = 0;
    *(undefined4 *)(param_1[0x11] + 0x20c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x210) = 0;
    *(undefined4 *)(param_1[0x11] + 0x214) = 10;
    *(undefined4 *)(param_1[0x11] + 0x218) = 0xc;
    *(undefined4 *)(param_1[0x11] + 0x21c) = 10;
    *(undefined4 *)(param_1[0x11] + 0x220) = 0;
    *(undefined4 *)(param_1[0x11] + 0x224) = 0;
    *(undefined4 *)(param_1[0x11] + 0x228) = 0;
    *(undefined4 *)(param_1[0x11] + 0x22c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x230) = 10;
    *(undefined4 *)(param_1[0x11] + 0x234) = 0xc;
    *(undefined4 *)(param_1[0x11] + 0x238) = 0xb;
    *(undefined4 *)(param_1[0x11] + 0x23c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x240) = 0;
    *(undefined4 *)(param_1[0x11] + 0x244) = 0;
    *(undefined4 *)(param_1[0x11] + 0x248) = 0;
    *(undefined4 *)(param_1[0x11] + 0x24c) = 10;
    *(undefined4 *)(param_1[0x11] + 0x250) = 0xd;
    *(undefined4 *)(param_1[0x11] + 0x254) = 0xe;
    *(undefined4 *)(param_1[0x11] + 600) = 0;
    *(undefined4 *)(param_1[0x11] + 0x25c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x260) = 0;
    *(undefined4 *)(param_1[0x11] + 0x264) = 0;
    *(undefined4 *)(param_1[0x11] + 0x268) = 10;
    *(undefined4 *)(param_1[0x11] + 0x26c) = 0xd;
    *(undefined4 *)(param_1[0x11] + 0x270) = 0xf;
    *(undefined4 *)(param_1[0x11] + 0x274) = 0;
    *(undefined4 *)(param_1[0x11] + 0x278) = 0;
    *(undefined4 *)(param_1[0x11] + 0x27c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x280) = 0;
    *(undefined4 *)(param_1[0x11] + 0x284) = 0;
    *(undefined4 *)(param_1[0x11] + 0x288) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x28c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x290) = 0;
    *(undefined4 *)(param_1[0x11] + 0x294) = 0;
    *(undefined4 *)(param_1[0x11] + 0x298) = 0;
    *(undefined4 *)(param_1[0x11] + 0x29c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2a0) = 10;
    *(undefined4 *)(param_1[0x11] + 0x2a4) = 10;
    *(undefined4 *)(param_1[0x11] + 0x2a8) = 0x11;
    *(undefined4 *)(param_1[0x11] + 0x2ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2b8) = 0;
    *(undefined4 *)(param_1[0x11] + 700) = 10;
    *(undefined4 *)(param_1[0x11] + 0x2c0) = 10;
    *(undefined4 *)(param_1[0x11] + 0x2c4) = 0x16;
    *(undefined4 *)(param_1[0x11] + 0x2c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2d4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2d8) = 10;
    *(undefined4 *)(param_1[0x11] + 0x2dc) = 0xfffffff9;
    *(undefined4 *)(param_1[0x11] + 0x2e0) = 0x48;
    *(undefined4 *)(param_1[0x11] + 0x2e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2f0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x2f4) = 10;
    *(undefined4 *)(param_1[0x11] + 0x2f8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x2fc) = 0x3e;
    *(undefined4 *)(param_1[0x11] + 0x300) = 0;
    *(undefined4 *)(param_1[0x11] + 0x304) = 0;
    *(undefined4 *)(param_1[0x11] + 0x308) = 0;
    *(undefined4 *)(param_1[0x11] + 0x30c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x310) = 10;
    *(undefined4 *)(param_1[0x11] + 0x314) = 1;
    *(undefined4 *)(param_1[0x11] + 0x318) = 0x3f;
    *(undefined4 *)(param_1[0x11] + 0x31c) = 0;
    *(undefined4 *)(param_1[0x11] + 800) = 0;
    *(undefined4 *)(param_1[0x11] + 0x324) = 0;
    *(undefined4 *)(param_1[0x11] + 0x328) = 0;
    *(undefined4 *)(param_1[0x11] + 0x32c) = 10;
    *(undefined4 *)(param_1[0x11] + 0x330) = 1;
    *(undefined4 *)(param_1[0x11] + 0x334) = 0x40;
    *(undefined4 *)(param_1[0x11] + 0x338) = 0;
    *(undefined4 *)(param_1[0x11] + 0x33c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x340) = 0;
    *(undefined4 *)(param_1[0x11] + 0x344) = 0;
    *(undefined4 *)(param_1[0x11] + 0x348) = 10;
    *(undefined4 *)(param_1[0x11] + 0x34c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x350) = 0x41;
    *(undefined4 *)(param_1[0x11] + 0x354) = 0;
    *(undefined4 *)(param_1[0x11] + 0x358) = 0;
    *(undefined4 *)(param_1[0x11] + 0x35c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x360) = 0;
    *(undefined4 *)(param_1[0x11] + 0x364) = 10;
    *(undefined4 *)(param_1[0x11] + 0x368) = 10;
    *(undefined4 *)(param_1[0x11] + 0x36c) = 0x12;
    *(undefined4 *)(param_1[0x11] + 0x370) = 0;
    *(undefined4 *)(param_1[0x11] + 0x374) = 0;
    *(undefined4 *)(param_1[0x11] + 0x378) = 0;
    *(undefined4 *)(param_1[0x11] + 0x37c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x380) = 10;
    *(undefined4 *)(param_1[0x11] + 900) = 10;
    *(undefined4 *)(param_1[0x11] + 0x388) = 0x15;
    *(undefined4 *)(param_1[0x11] + 0x38c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x390) = 0;
    *(undefined4 *)(param_1[0x11] + 0x394) = 0;
    *(undefined4 *)(param_1[0x11] + 0x398) = 0;
    *(undefined4 *)(param_1[0x11] + 0x39c) = 10;
    *(undefined4 *)(param_1[0x11] + 0x3a0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x3a4) = 0x13;
    *(undefined4 *)(param_1[0x11] + 0x3a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3b8) = 10;
    *(undefined4 *)(param_1[0x11] + 0x3bc) = 9;
    *(undefined4 *)(param_1[0x11] + 0x3c0) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x3c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3d4) = 10;
    *(undefined4 *)(param_1[0x11] + 0x3d8) = 0x10;
    *(undefined4 *)(param_1[0x11] + 0x3dc) = 7;
    *(undefined4 *)(param_1[0x11] + 0x3e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3e4) = 0;
    *(undefined4 *)(param_1[0x11] + 1000) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x3f0) = 10;
    *(undefined4 *)(param_1[0x11] + 0x3f4) = 0x10;
    *(undefined4 *)(param_1[0x11] + 0x3f8) = 9;
    *(undefined4 *)(param_1[0x11] + 0x3fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x400) = 0;
    *(undefined4 *)(param_1[0x11] + 0x404) = 0;
    *(undefined4 *)(param_1[0x11] + 0x408) = 0;
    *(undefined4 *)(param_1[0x11] + 0x40c) = 10;
    *(undefined4 *)(param_1[0x11] + 0x410) = 5;
    *(undefined4 *)(param_1[0x11] + 0x414) = 0x33;
    *(undefined4 *)(param_1[0x11] + 0x418) = 0;
    *(undefined4 *)(param_1[0x11] + 0x41c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x420) = 0;
    *(undefined4 *)(param_1[0x11] + 0x424) = 0;
    *(undefined4 *)(param_1[0x11] + 0x428) = 10;
    *(undefined4 *)(param_1[0x11] + 0x42c) = 3;
    *(undefined4 *)(param_1[0x11] + 0x430) = 0x34;
    *(undefined4 *)(param_1[0x11] + 0x434) = 0;
    *(undefined4 *)(param_1[0x11] + 0x438) = 0;
    *(undefined4 *)(param_1[0x11] + 0x43c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x440) = 0;
    *(undefined4 *)(param_1[0x11] + 0x444) = 10;
    *(undefined4 *)(param_1[0x11] + 0x448) = 4;
    *(undefined4 *)(param_1[0x11] + 0x44c) = 0x35;
    *(undefined4 *)(param_1[0x11] + 0x450) = 0;
    *(undefined4 *)(param_1[0x11] + 0x454) = 0;
    *(undefined4 *)(param_1[0x11] + 0x458) = 0;
    *(undefined4 *)(param_1[0x11] + 0x45c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x460) = 10;
    *(undefined4 *)(param_1[0x11] + 0x464) = 0xe;
    *(undefined4 *)(param_1[0x11] + 0x468) = 0x39;
    *(undefined4 *)(param_1[0x11] + 0x46c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x470) = 0;
    *(undefined4 *)(param_1[0x11] + 0x474) = 0;
    *(undefined4 *)(param_1[0x11] + 0x478) = 0;
    *(undefined4 *)(param_1[0x11] + 0x47c) = 10;
    *(undefined4 *)(param_1[0x11] + 0x480) = 7;
    *(undefined4 *)(param_1[0x11] + 0x484) = 0x38;
    *(undefined4 *)(param_1[0x11] + 0x488) = 0;
    *(undefined4 *)(param_1[0x11] + 0x48c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x490) = 0;
    *(undefined4 *)(param_1[0x11] + 0x494) = 0;
    *(undefined4 *)(param_1[0x11] + 0x498) = 10;
    *(undefined4 *)(param_1[0x11] + 0x49c) = 0xd;
    *(undefined4 *)(param_1[0x11] + 0x4a0) = 0x10;
    *(undefined4 *)(param_1[0x11] + 0x4a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4b4) = 10;
    *(undefined4 *)(param_1[0x11] + 0x4b8) = 6;
    *(undefined4 *)(param_1[0x11] + 0x4bc) = 0x37;
    *(undefined4 *)(param_1[0x11] + 0x4c0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4d0) = 10;
    *(undefined4 *)(param_1[0x11] + 0x4d4) = 8;
    *(undefined4 *)(param_1[0x11] + 0x4d8) = 0x36;
    *(undefined4 *)(param_1[0x11] + 0x4dc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4ec) = 10;
    *(undefined4 *)(param_1[0x11] + 0x4f0) = 1;
    *(undefined4 *)(param_1[0x11] + 0x4f4) = 0x44;
    *(undefined4 *)(param_1[0x11] + 0x4f8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x4fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x500) = 0;
    *(undefined4 *)(param_1[0x11] + 0x504) = 0;
    *(undefined4 *)(param_1[0x11] + 0x508) = 10;
    *(undefined4 *)(param_1[0x11] + 0x50c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x510) = 0x43;
    *(undefined4 *)(param_1[0x11] + 0x514) = 0;
    *(undefined4 *)(param_1[0x11] + 0x518) = 0;
    *(undefined4 *)(param_1[0x11] + 0x51c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x520) = 0;
    *(undefined4 *)(param_1[0x11] + 0x524) = 10;
    *(undefined4 *)(param_1[0x11] + 0x528) = 0xb;
    *(undefined4 *)(param_1[0x11] + 0x52c) = 0x3b;
    *(undefined4 *)(param_1[0x11] + 0x530) = 0;
    *(undefined4 *)(param_1[0x11] + 0x534) = 0;
    *(undefined4 *)(param_1[0x11] + 0x538) = 0;
    *(undefined4 *)(param_1[0x11] + 0x53c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x540) = 10;
    *(undefined4 *)(param_1[0x11] + 0x544) = 0xb;
    *(undefined4 *)(param_1[0x11] + 0x548) = 0x3a;
    *(undefined4 *)(param_1[0x11] + 0x54c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x550) = 0;
    *(undefined4 *)(param_1[0x11] + 0x554) = 0;
    *(undefined4 *)(param_1[0x11] + 0x558) = 0;
    *(undefined4 *)(param_1[0x11] + 0x55c) = 10;
    *(undefined4 *)(param_1[0x11] + 0x560) = 1;
    *(undefined4 *)(param_1[0x11] + 0x564) = 0x42;
    *(undefined4 *)(param_1[0x11] + 0x568) = 0;
    *(undefined4 *)(param_1[0x11] + 0x56c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x570) = 0;
    *(undefined4 *)(param_1[0x11] + 0x574) = 0;
    *(undefined4 *)(param_1[0x11] + 0x578) = 10;
    *(undefined4 *)(param_1[0x11] + 0x57c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x580) = 0x45;
    *(undefined4 *)(param_1[0x11] + 0x584) = 0;
    *(undefined4 *)(param_1[0x11] + 0x588) = 0;
    *(undefined4 *)(param_1[0x11] + 0x58c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x590) = 0;
    *(undefined4 *)(param_1[0x11] + 0x594) = 10;
    *(undefined4 *)(param_1[0x11] + 0x598) = 1;
    *(undefined4 *)(param_1[0x11] + 0x59c) = 0x47;
    *(undefined4 *)(param_1[0x11] + 0x5a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5b0) = 10;
    *(undefined4 *)(param_1[0x11] + 0x5b4) = 1;
    *(undefined4 *)(param_1[0x11] + 0x5b8) = 0x46;
    *(undefined4 *)(param_1[0x11] + 0x5bc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5c0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5d0) = 0xfffffffa;
    *(undefined4 *)(param_1[0x11] + 0x5d4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x5d8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5dc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5e8) = 6;
    *(undefined4 *)(param_1[0x11] + 0x5ec) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x5f0) = 2;
    *(undefined4 *)(param_1[0x11] + 0x5f4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5f8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x5fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x600) = 0;
    *(undefined4 *)(param_1[0x11] + 0x604) = 9;
    *(undefined4 *)(param_1[0x11] + 0x608) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x60c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x610) = 3;
    *(undefined4 *)(param_1[0x11] + 0x614) = 0;
    *(undefined4 *)(param_1[0x11] + 0x618) = 1;
    *(undefined4 *)(param_1[0x11] + 0x61c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x620) = 0;
    *(undefined4 *)(param_1[0x11] + 0x624) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x628) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x62c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x630) = 0;
    *(undefined4 *)(param_1[0x11] + 0x634) = 0;
    *(undefined4 *)(param_1[0x11] + 0x638) = 0;
    *(undefined4 *)(param_1[0x11] + 0x63c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x640) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x644) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x648) = 3;
    *(undefined4 *)(param_1[0x11] + 0x64c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x650) = 2;
    *(undefined4 *)(param_1[0x11] + 0x654) = 0;
    *(undefined4 *)(param_1[0x11] + 0x658) = 9;
    *(undefined4 *)(param_1[0x11] + 0x65c) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x660) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x664) = 3;
    *(undefined4 *)(param_1[0x11] + 0x668) = 0;
    *(undefined4 *)(param_1[0x11] + 0x66c) = 3;
    *(undefined4 *)(param_1[0x11] + 0x670) = 0;
    *(undefined4 *)(param_1[0x11] + 0x674) = 9;
    *(undefined4 *)(param_1[0x11] + 0x678) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x67c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x680) = 3;
    *(undefined4 *)(param_1[0x11] + 0x684) = 0;
    *(undefined4 *)(param_1[0x11] + 0x688) = 4;
    *(undefined4 *)(param_1[0x11] + 0x68c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x690) = 6;
    *(undefined4 *)(param_1[0x11] + 0x694) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x698) = 1;
    *(undefined4 *)(param_1[0x11] + 0x69c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6b0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x6b4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x6b8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6bc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6c0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6cc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x6d0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x6d4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6d8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6dc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6e8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x6ec) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x6f0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6f4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6f8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x6fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x700) = 0;
    *(undefined4 *)(param_1[0x11] + 0x704) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x708) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x70c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x710) = 0;
    *(undefined4 *)(param_1[0x11] + 0x714) = 0;
    *(undefined4 *)(param_1[0x11] + 0x718) = 0;
    *(undefined4 *)(param_1[0x11] + 0x71c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x720) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x724) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x728) = 0;
    *(undefined4 *)(param_1[0x11] + 0x72c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x730) = 0;
    *(undefined4 *)(param_1[0x11] + 0x734) = 0;
    *(undefined4 *)(param_1[0x11] + 0x738) = 9;
    *(undefined4 *)(param_1[0x11] + 0x73c) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x740) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x744) = 1;
    *(undefined4 *)(param_1[0x11] + 0x748) = 0;
    *(undefined4 *)(param_1[0x11] + 0x74c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x750) = 0;
    *(undefined4 *)(param_1[0x11] + 0x754) = 0;
    *(undefined4 *)(param_1[0x11] + 0x758) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x75c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x760) = 0;
    *(undefined4 *)(param_1[0x11] + 0x764) = 0;
    *(undefined4 *)(param_1[0x11] + 0x768) = 0;
    *(undefined4 *)(param_1[0x11] + 0x76c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x770) = 7;
    *(undefined4 *)(param_1[0x11] + 0x774) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x778) = 3;
    *(undefined4 *)(param_1[0x11] + 0x77c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x780) = 0;
    *(undefined4 *)(param_1[0x11] + 0x784) = 0;
    *(undefined4 *)(param_1[0x11] + 0x788) = 0;
    *(undefined4 *)(param_1[0x11] + 0x78c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x790) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x794) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x798) = 0;
    *(undefined4 *)(param_1[0x11] + 0x79c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7a8) = 6;
    *(undefined4 *)(param_1[0x11] + 0x7ac) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x7b0) = 0x10;
    *(undefined4 *)(param_1[0x11] + 0x7b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7b8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7bc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7c0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7c4) = 6;
    *(undefined4 *)(param_1[0x11] + 0x7c8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x7cc) = 0x40;
    *(undefined4 *)(param_1[0x11] + 2000) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7d4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7d8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7dc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7e0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x7e4) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x7e8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x7ec) = 2;
    *(undefined4 *)(param_1[0x11] + 0x7f0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7f4) = 1;
    *(undefined4 *)(param_1[0x11] + 0x7f8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x7fc) = 1;
    *(undefined4 *)(param_1[0x11] + 0x800) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x804) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x808) = 0;
    *(undefined4 *)(param_1[0x11] + 0x80c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x810) = 0;
    *(undefined4 *)(param_1[0x11] + 0x814) = 0;
    *(undefined4 *)(param_1[0x11] + 0x818) = 9;
    *(undefined4 *)(param_1[0x11] + 0x81c) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x820) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x824) = 2;
    *(undefined4 *)(param_1[0x11] + 0x828) = 0;
    *(undefined4 *)(param_1[0x11] + 0x82c) = 2;
    *(undefined4 *)(param_1[0x11] + 0x830) = 0;
    *(undefined4 *)(param_1[0x11] + 0x834) = 9;
    *(undefined4 *)(param_1[0x11] + 0x838) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x83c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x840) = 2;
    *(undefined4 *)(param_1[0x11] + 0x844) = 0;
    *(undefined4 *)(param_1[0x11] + 0x848) = 3;
    *(undefined4 *)(param_1[0x11] + 0x84c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x850) = 9;
    *(undefined4 *)(param_1[0x11] + 0x854) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x858) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x85c) = 2;
    *(undefined4 *)(param_1[0x11] + 0x860) = 0;
    *(undefined4 *)(param_1[0x11] + 0x864) = 4;
    *(undefined4 *)(param_1[0x11] + 0x868) = 0;
    *(undefined4 *)(param_1[0x11] + 0x86c) = 7;
    *(undefined4 *)(param_1[0x11] + 0x870) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x874) = 1;
    *(undefined4 *)(param_1[0x11] + 0x878) = 0;
    *(undefined4 *)(param_1[0x11] + 0x87c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x880) = 0;
    *(undefined4 *)(param_1[0x11] + 0x884) = 0;
    *(undefined4 *)(param_1[0x11] + 0x888) = 9;
    *(undefined4 *)(param_1[0x11] + 0x88c) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x890) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x894) = 1;
    *(undefined4 *)(param_1[0x11] + 0x898) = 0;
    *(undefined4 *)(param_1[0x11] + 0x89c) = 2;
    *(undefined4 *)(param_1[0x11] + 0x8a0) = 2;
    *(undefined4 *)(param_1[0x11] + 0x8a4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x8a8) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x8ac) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x8b0) = 1;
    *(undefined4 *)(param_1[0x11] + 0x8b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x8b8) = 3;
    *(undefined4 *)(param_1[0x11] + 0x8bc) = 3;
    *(undefined4 *)(param_1[0x11] + 0x8c0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x8c4) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x8c8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x8cc) = 1;
    *(undefined4 *)(param_1[0x11] + 0x8d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x8d4) = 4;
    *(undefined4 *)(param_1[0x11] + 0x8d8) = 4;
    *(undefined4 *)(param_1[0x11] + 0x8dc) = 7;
    *(undefined4 *)(param_1[0x11] + 0x8e0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x8e4) = 2;
    *(undefined4 *)(param_1[0x11] + 0x8e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x8ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x8f0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x8f4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x8f8) = 6;
    *(undefined4 *)(param_1[0x11] + 0x8fc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x900) = 0x20;
    *(undefined4 *)(param_1[0x11] + 0x904) = 0;
    *(undefined4 *)(param_1[0x11] + 0x908) = 0;
    *(undefined4 *)(param_1[0x11] + 0x90c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x910) = 0;
    *(undefined4 *)(param_1[0x11] + 0x914) = 0;
    *(undefined4 *)(param_1[0x11] + 0x918) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x91c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x920) = 0;
    *(undefined4 *)(param_1[0x11] + 0x924) = 0;
    *(undefined4 *)(param_1[0x11] + 0x928) = 0;
    *(undefined4 *)(param_1[0x11] + 0x92c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x930) = 0;
    *(undefined4 *)(param_1[0x11] + 0x934) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x938) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x93c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x940) = 0;
    *(undefined4 *)(param_1[0x11] + 0x944) = 0;
    *(undefined4 *)(param_1[0x11] + 0x948) = 0;
    *(undefined4 *)(param_1[0x11] + 0x94c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x950) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x954) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x958) = 5;
    *(undefined4 *)(param_1[0x11] + 0x95c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x960) = 1;
    *(undefined4 *)(param_1[0x11] + 0x964) = 0;
    *(undefined4 *)(param_1[0x11] + 0x968) = 9;
    *(undefined4 *)(param_1[0x11] + 0x96c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x970) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x974) = 7;
    *(undefined4 *)(param_1[0x11] + 0x978) = 0;
    *(undefined4 *)(param_1[0x11] + 0x97c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x980) = 0;
    *(undefined4 *)(param_1[0x11] + 0x984) = 0;
    *(undefined4 *)(param_1[0x11] + 0x988) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x98c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x990) = 0;
    *(undefined4 *)(param_1[0x11] + 0x994) = 0;
    *(undefined4 *)(param_1[0x11] + 0x998) = 0;
    *(undefined4 *)(param_1[0x11] + 0x99c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9a4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x9a8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x9ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9b8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9bc) = 6;
    *(undefined4 *)(param_1[0x11] + 0x9c0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x9c4) = 8;
    *(undefined4 *)(param_1[0x11] + 0x9c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9d4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9d8) = 6;
    *(undefined4 *)(param_1[0x11] + 0x9dc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x9e0) = 4;
    *(undefined4 *)(param_1[0x11] + 0x9e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9f0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x9f4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x9f8) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x9fc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xa00) = 1;
    *(undefined4 *)(param_1[0x11] + 0xa04) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa08) = 2;
    *(undefined4 *)(param_1[0x11] + 0xa0c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa10) = 9;
    *(undefined4 *)(param_1[0x11] + 0xa14) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xa18) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xa1c) = 1;
    *(undefined4 *)(param_1[0x11] + 0xa20) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa24) = 3;
    *(undefined4 *)(param_1[0x11] + 0xa28) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa2c) = 9;
    *(undefined4 *)(param_1[0x11] + 0xa30) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xa34) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xa38) = 1;
    *(undefined4 *)(param_1[0x11] + 0xa3c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa40) = 4;
    *(undefined4 *)(param_1[0x11] + 0xa44) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa48) = 9;
    *(undefined4 *)(param_1[0x11] + 0xa4c) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xa50) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xa54) = 0x5e;
    *(undefined4 *)(param_1[0x11] + 0xa58) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa5c) = 1;
    *(undefined4 *)(param_1[0x11] + 0xa60) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa64) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa68) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xa6c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xa70) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa74) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa78) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa7c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa80) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa84) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xa88) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xa8c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa90) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa94) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa98) = 0;
    *(undefined4 *)(param_1[0x11] + 0xa9c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xaa0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xaa4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xaa8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xaac) = 0;
    *(undefined4 *)(param_1[0x11] + 0xab0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xab4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xab8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xabc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xac0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xac4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xac8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xacc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xad0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xad4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xad8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xadc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xae0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xae4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xae8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xaec) = 0;
    *(undefined4 *)(param_1[0x11] + 0xaf0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xaf4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xaf8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xafc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb00) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb04) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb08) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb0c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb10) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xb14) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xb18) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb1c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb20) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb24) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb28) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb2c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xb30) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xb34) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb38) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb3c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb40) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb44) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb48) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xb4c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xb50) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb54) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb58) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb5c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb60) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb64) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xb68) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xb6c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb70) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb74) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb78) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb7c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb80) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xb84) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xb88) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb8c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb90) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb94) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb98) = 0;
    *(undefined4 *)(param_1[0x11] + 0xb9c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xba0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xba4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xba8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbac) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbb0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbb4) = 0;
    *(undefined4 *)(param_1[0x11] + 3000) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xbbc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xbc0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbc4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbc8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbcc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbd0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbd4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xbd8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xbdc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbe0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbe4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbe8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbec) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbf0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xbf4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xbf8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xbfc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc00) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc04) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc08) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc0c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xc10) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xc14) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc18) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc1c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc20) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc24) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc28) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xc2c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xc30) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc34) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc38) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc3c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc40) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc44) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xc48) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xc4c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc50) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc54) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc58) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc5c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc60) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xc64) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xc68) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc6c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc70) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc74) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc78) = 3;
    *(undefined4 *)(param_1[0x11] + 0xc7c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xc80) = 2;
    *(undefined4 *)(param_1[0x11] + 0xc84) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc88) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc8c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc90) = 0;
    *(undefined4 *)(param_1[0x11] + 0xc94) = 9;
    *(undefined4 *)(param_1[0x11] + 0xc98) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xc9c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xca0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xca4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xca8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xcac) = 0;
    *(undefined4 *)(param_1[0x11] + 0xcb0) = 9;
    *(undefined4 *)(param_1[0x11] + 0xcb4) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xcb8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xcbc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xcc0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xcc4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xcc8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xccc) = 9;
    *(undefined4 *)(param_1[0x11] + 0xcd0) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xcd4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xcd8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xcdc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xce0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xce4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xce8) = 9;
    *(undefined4 *)(param_1[0x11] + 0xcec) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xcf0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xcf4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xcf8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xcfc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd00) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd04) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd08) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xd0c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xd10) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd14) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd18) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd1c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd20) = 9;
    *(undefined4 *)(param_1[0x11] + 0xd24) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xd28) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xd2c) = 2;
    *(undefined4 *)(param_1[0x11] + 0xd30) = 1;
    *(undefined4 *)(param_1[0x11] + 0xd34) = 1;
    *(undefined4 *)(param_1[0x11] + 0xd38) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd3c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd40) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xd44) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xd48) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd4c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd50) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd54) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd58) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd5c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xd60) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xd64) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd68) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd6c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd70) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd74) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd78) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xd7c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xd80) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd84) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd88) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd8c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xd90) = 9;
    *(undefined4 *)(param_1[0x11] + 0xd94) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xd98) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xd9c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xda0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xda4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xda8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdac) = 9;
    *(undefined4 *)(param_1[0x11] + 0xdb0) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xdb4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xdb8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdbc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdc0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdc4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdc8) = 9;
    *(undefined4 *)(param_1[0x11] + 0xdcc) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xdd0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xdd4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdd8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xddc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xde0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xde4) = 9;
    *(undefined4 *)(param_1[0x11] + 0xde8) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xdec) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xdf0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdf4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdf8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xdfc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe00) = 9;
    *(undefined4 *)(param_1[0x11] + 0xe04) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xe08) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xe0c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe10) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe14) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe18) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe1c) = 9;
    *(undefined4 *)(param_1[0x11] + 0xe20) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xe24) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xe28) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe2c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe30) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe34) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe38) = 9;
    *(undefined4 *)(param_1[0x11] + 0xe3c) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xe40) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xe44) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe48) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe4c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe50) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe54) = 9;
    *(undefined4 *)(param_1[0x11] + 0xe58) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xe5c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xe60) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe64) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe68) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe6c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe70) = 9;
    *(undefined4 *)(param_1[0x11] + 0xe74) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0xe78) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xe7c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe80) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe84) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe88) = 0;
    *(undefined4 *)(param_1[0x11] + 0xe8c) = 9;
    *(undefined4 *)(param_1[0x11] + 0xe90) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xe94) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xe98) = 4;
    *(undefined4 *)(param_1[0x11] + 0xe9c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xea0) = 1;
    *(undefined4 *)(param_1[0x11] + 0xea4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xea8) = 9;
    *(undefined4 *)(param_1[0x11] + 0xeac) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xeb0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xeb4) = 6;
    *(undefined4 *)(param_1[0x11] + 0xeb8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xebc) = 1;
    *(undefined4 *)(param_1[0x11] + 0xec0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xec4) = 9;
    *(undefined4 *)(param_1[0x11] + 0xec8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xecc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xed0) = 0x1b;
    *(undefined4 *)(param_1[0x11] + 0xed4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xed8) = 1;
    *(undefined4 *)(param_1[0x11] + 0xedc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xee0) = 9;
    *(undefined4 *)(param_1[0x11] + 0xee4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xee8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xeec) = 8;
    *(undefined4 *)(param_1[0x11] + 0xef0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xef4) = 1;
    *(undefined4 *)(param_1[0x11] + 0xef8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xefc) = 9;
    *(undefined4 *)(param_1[0x11] + 0xf00) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xf04) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xf08) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf0c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf10) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf14) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf18) = 9;
    *(undefined4 *)(param_1[0x11] + 0xf1c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xf20) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xf24) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf28) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf2c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf30) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf34) = 9;
    *(undefined4 *)(param_1[0x11] + 0xf38) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xf3c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xf40) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf44) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf48) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf4c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf50) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf54) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xf58) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xf5c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf60) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf64) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf68) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf6c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf70) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xf74) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xf78) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf7c) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf80) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf84) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf88) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf8c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xf90) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xf94) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf98) = 0;
    *(undefined4 *)(param_1[0x11] + 0xf9c) = 0;
    *(undefined4 *)(param_1[0x11] + 4000) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfa4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfa8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xfac) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xfb0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfb4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfb8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfbc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfc0) = 4;
    *(undefined4 *)(param_1[0x11] + 0xfc4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xfc8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0xfcc) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfd0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfd4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfd8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfdc) = 5;
    *(undefined4 *)(param_1[0x11] + 0xfe0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0xfe4) = 1;
    *(undefined4 *)(param_1[0x11] + 0xfe8) = 0;
    *(undefined4 *)(param_1[0x11] + 0xfec) = 0;
    *(undefined4 *)(param_1[0x11] + 0xff0) = 0;
    *(undefined4 *)(param_1[0x11] + 0xff4) = 0;
    *(undefined4 *)(param_1[0x11] + 0xff8) = 3;
    *(undefined4 *)(param_1[0x11] + 0xffc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1000) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1004) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1008) = 0;
    *(undefined4 *)(param_1[0x11] + 0x100c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1010) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1014) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1018) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x101c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1020) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1024) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1028) = 0;
    *(undefined4 *)(param_1[0x11] + 0x102c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1030) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1034) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x1038) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x103c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1040) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1044) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1048) = 2;
    *(undefined4 *)(param_1[0x11] + 0x104c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1050) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x1054) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1058) = 1;
    *(undefined4 *)(param_1[0x11] + 0x105c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1060) = 3;
    *(undefined4 *)(param_1[0x11] + 0x1064) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1068) = 9;
    *(undefined4 *)(param_1[0x11] + 0x106c) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x1070) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1074) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1078) = 0;
    *(undefined4 *)(param_1[0x11] + 0x107c) = 4;
    *(undefined4 *)(param_1[0x11] + 0x1080) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1084) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1088) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x108c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1090) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1094) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1098) = 2;
    *(undefined4 *)(param_1[0x11] + 0x109c) = 3;
    *(undefined4 *)(param_1[0x11] + 0x10a0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x10a4) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x10a8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x10ac) = 1;
    *(undefined4 *)(param_1[0x11] + 0x10b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x10b4) = 3;
    *(undefined4 *)(param_1[0x11] + 0x10b8) = 3;
    *(undefined4 *)(param_1[0x11] + 0x10bc) = 9;
    *(undefined4 *)(param_1[0x11] + 0x10c0) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x10c4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x10c8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x10cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x10d0) = 4;
    *(undefined4 *)(param_1[0x11] + 0x10d4) = 3;
    *(undefined4 *)(param_1[0x11] + 0x10d8) = 9;
    *(undefined4 *)(param_1[0x11] + 0x10dc) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x10e0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x10e4) = 1;
    *(undefined4 *)(param_1[0x11] + 0x10e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x10ec) = 2;
    *(undefined4 *)(param_1[0x11] + 0x10f0) = 4;
    *(undefined4 *)(param_1[0x11] + 0x10f4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x10f8) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x10fc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1100) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1104) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1108) = 3;
    *(undefined4 *)(param_1[0x11] + 0x110c) = 4;
    *(undefined4 *)(param_1[0x11] + 0x1110) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1114) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x1118) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x111c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1120) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1124) = 4;
    *(undefined4 *)(param_1[0x11] + 0x1128) = 4;
    *(undefined4 *)(param_1[0x11] + 0x112c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1130) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x1134) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1138) = 2;
    *(undefined4 *)(param_1[0x11] + 0x113c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1140) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1144) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1148) = 9;
    *(undefined4 *)(param_1[0x11] + 0x114c) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x1150) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1154) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1158) = 1;
    *(undefined4 *)(param_1[0x11] + 0x115c) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1160) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1164) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1168) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x116c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1170) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1174) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1178) = 3;
    *(undefined4 *)(param_1[0x11] + 0x117c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1180) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1184) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x1188) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x118c) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1190) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1194) = 4;
    *(undefined4 *)(param_1[0x11] + 0x1198) = 0;
    *(undefined4 *)(param_1[0x11] + 0x119c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x11a0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x11a4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x11a8) = 0x26;
    *(undefined4 *)(param_1[0x11] + 0x11ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x11b0) = 1;
    *(undefined4 *)(param_1[0x11] + 0x11b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x11b8) = 9;
    *(undefined4 *)(param_1[0x11] + 0x11bc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x11c0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x11c4) = 0x1d;
    *(undefined4 *)(param_1[0x11] + 0x11c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x11cc) = 1;
    *(undefined4 *)(param_1[0x11] + 0x11d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x11d4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x11d8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x11dc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x11e0) = 0x21;
    *(undefined4 *)(param_1[0x11] + 0x11e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x11e8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x11ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x11f0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x11f4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x11f8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x11fc) = 0x23;
    *(undefined4 *)(param_1[0x11] + 0x1200) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1204) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1208) = 0;
    *(undefined4 *)(param_1[0x11] + 0x120c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1210) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1214) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1218) = 0x27;
    *(undefined4 *)(param_1[0x11] + 0x121c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1220) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1224) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1228) = 9;
    *(undefined4 *)(param_1[0x11] + 0x122c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1230) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1234) = 0x28;
    *(undefined4 *)(param_1[0x11] + 0x1238) = 0;
    *(undefined4 *)(param_1[0x11] + 0x123c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1240) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1244) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1248) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x124c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1250) = 0x29;
    *(undefined4 *)(param_1[0x11] + 0x1254) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1258) = 1;
    *(undefined4 *)(param_1[0x11] + 0x125c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1260) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1264) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1268) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x126c) = 0x24;
    *(undefined4 *)(param_1[0x11] + 0x1270) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1274) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1278) = 0;
    *(undefined4 *)(param_1[0x11] + 0x127c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1280) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1284) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1288) = 0x2a;
    *(undefined4 *)(param_1[0x11] + 0x128c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1290) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1294) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1298) = 9;
    *(undefined4 *)(param_1[0x11] + 0x129c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x12a0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x12a4) = 0x2b;
    *(undefined4 *)(param_1[0x11] + 0x12a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12ac) = 1;
    *(undefined4 *)(param_1[0x11] + 0x12b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12b4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x12b8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x12bc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x12c0) = 0x2c;
    *(undefined4 *)(param_1[0x11] + 0x12c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12c8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x12cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12d4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x12d8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x12dc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12ec) = 3;
    *(undefined4 *)(param_1[0x11] + 0x12f0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x12f4) = 3;
    *(undefined4 *)(param_1[0x11] + 0x12f8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x12fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1300) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1304) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1308) = 5;
    *(undefined4 *)(param_1[0x11] + 0x130c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1310) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1314) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1318) = 0;
    *(undefined4 *)(param_1[0x11] + 0x131c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1320) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1324) = 5;
    *(undefined4 *)(param_1[0x11] + 0x1328) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x132c) = 3;
    *(undefined4 *)(param_1[0x11] + 0x1330) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1334) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1338) = 0;
    *(undefined4 *)(param_1[0x11] + 0x133c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1340) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1344) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1348) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x134c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1350) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1354) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1358) = 0;
    *(undefined4 *)(param_1[0x11] + 0x135c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1360) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1364) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1368) = 0;
    *(undefined4 *)(param_1[0x11] + 0x136c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1370) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1374) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1378) = 0;
    *(undefined4 *)(param_1[0x11] + 0x137c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1380) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1384) = 0;
    *(undefined4 *)(param_1[0x11] + 5000) = 0;
    *(undefined4 *)(param_1[0x11] + 0x138c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1390) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1394) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1398) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x139c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x13a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13b4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x13b8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x13bc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13c0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13d0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x13d4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x13d8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13dc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13ec) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x13f0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x13f4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13f8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x13fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1400) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1404) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1408) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x140c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1410) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1414) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1418) = 0;
    *(undefined4 *)(param_1[0x11] + 0x141c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1420) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1424) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1428) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x142c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1430) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1434) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1438) = 0;
    *(undefined4 *)(param_1[0x11] + 0x143c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1440) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1444) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1448) = 0;
    *(undefined4 *)(param_1[0x11] + 0x144c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1450) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1454) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1458) = 0;
    *(undefined4 *)(param_1[0x11] + 0x145c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1460) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1464) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1468) = 0;
    *(undefined4 *)(param_1[0x11] + 0x146c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1470) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1474) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1478) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x147c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1480) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1484) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1488) = 0;
    *(undefined4 *)(param_1[0x11] + 0x148c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1490) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1494) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1498) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x149c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14b0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x14b4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x14b8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14bc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14c0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14cc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x14d0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x14d4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14d8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14dc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14e4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x14e8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x14ec) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x14f0) = 0x53;
    *(undefined4 *)(param_1[0x11] + 0x14f4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x14f8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x14fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1500) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1504) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1508) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x150c) = 0x55;
    *(undefined4 *)(param_1[0x11] + 0x1510) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1514) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1518) = 0;
    *(undefined4 *)(param_1[0x11] + 0x151c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1520) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1524) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1528) = 0x54;
    *(undefined4 *)(param_1[0x11] + 0x152c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1530) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1534) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1538) = 0;
    *(undefined4 *)(param_1[0x11] + 0x153c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1540) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1544) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1548) = 0;
    *(undefined4 *)(param_1[0x11] + 0x154c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1550) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1554) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1558) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x155c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1560) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1564) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1568) = 0;
    *(undefined4 *)(param_1[0x11] + 0x156c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1570) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1574) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1578) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x157c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1580) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1584) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1588) = 0;
    *(undefined4 *)(param_1[0x11] + 0x158c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1590) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1594) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1598) = 0;
    *(undefined4 *)(param_1[0x11] + 0x159c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15ac) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x15b0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x15b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15b8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15bc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15c0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15c8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x15cc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x15d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15d4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15d8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15dc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15e4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x15e8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x15ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15f0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15f4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15f8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x15fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1600) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1604) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1608) = 0;
    *(undefined4 *)(param_1[0x11] + 0x160c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1610) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1614) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1618) = 9;
    *(undefined4 *)(param_1[0x11] + 0x161c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1620) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1624) = 0x56;
    *(undefined4 *)(param_1[0x11] + 0x1628) = 0;
    *(undefined4 *)(param_1[0x11] + 0x162c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1630) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1634) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1638) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x163c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1640) = 0x57;
    *(undefined4 *)(param_1[0x11] + 0x1644) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1648) = 1;
    *(undefined4 *)(param_1[0x11] + 0x164c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1650) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1654) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1658) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x165c) = 0x58;
    *(undefined4 *)(param_1[0x11] + 0x1660) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1664) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1668) = 0;
    *(undefined4 *)(param_1[0x11] + 0x166c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1670) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1674) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1678) = 0x1f;
    *(undefined4 *)(param_1[0x11] + 0x167c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1680) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1684) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1688) = 9;
    *(undefined4 *)(param_1[0x11] + 0x168c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1690) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1694) = 0x3d;
    *(undefined4 *)(param_1[0x11] + 0x1698) = 0;
    *(undefined4 *)(param_1[0x11] + 0x169c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x16a0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16a4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x16a8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x16ac) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x16b0) = 0x3e;
    *(undefined4 *)(param_1[0x11] + 0x16b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16b8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x16bc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16c0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x16c4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x16c8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x16cc) = 9;
    *(undefined4 *)(param_1[0x11] + 0x16d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16d4) = 1;
    *(undefined4 *)(param_1[0x11] + 0x16d8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16dc) = 6;
    *(undefined4 *)(param_1[0x11] + 0x16e0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x16e4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x16e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16f0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16f4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x16f8) = 6;
    *(undefined4 *)(param_1[0x11] + 0x16fc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1700) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1704) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1708) = 0;
    *(undefined4 *)(param_1[0x11] + 0x170c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1710) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1714) = 6;
    *(undefined4 *)(param_1[0x11] + 0x1718) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x171c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1720) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1724) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1728) = 0;
    *(undefined4 *)(param_1[0x11] + 0x172c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1730) = 8;
    *(undefined4 *)(param_1[0x11] + 0x1734) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1738) = 8;
    *(undefined4 *)(param_1[0x11] + 0x173c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1740) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1744) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1748) = 0;
    *(undefined4 *)(param_1[0x11] + 0x174c) = 8;
    *(undefined4 *)(param_1[0x11] + 0x1750) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1754) = 4;
    *(undefined4 *)(param_1[0x11] + 0x1758) = 0;
    *(undefined4 *)(param_1[0x11] + 0x175c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1760) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1764) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1768) = 8;
    *(undefined4 *)(param_1[0x11] + 0x176c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 6000) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1774) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1778) = 0;
    *(undefined4 *)(param_1[0x11] + 0x177c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1780) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1784) = 8;
    *(undefined4 *)(param_1[0x11] + 0x1788) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x178c) = 0x10;
    *(undefined4 *)(param_1[0x11] + 0x1790) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1794) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1798) = 0;
    *(undefined4 *)(param_1[0x11] + 0x179c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17a0) = 8;
    *(undefined4 *)(param_1[0x11] + 0x17a4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x17a8) = 0x20;
    *(undefined4 *)(param_1[0x11] + 0x17ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17b8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17bc) = 9;
    *(undefined4 *)(param_1[0x11] + 0x17c0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x17c4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x17c8) = 0x30;
    *(undefined4 *)(param_1[0x11] + 0x17cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17d0) = 1;
    *(undefined4 *)(param_1[0x11] + 0x17d4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17d8) = 9;
    *(undefined4 *)(param_1[0x11] + 0x17dc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x17e0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x17e4) = 0x31;
    *(undefined4 *)(param_1[0x11] + 0x17e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17ec) = 1;
    *(undefined4 *)(param_1[0x11] + 0x17f0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x17f4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x17f8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x17fc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1800) = 0x32;
    *(undefined4 *)(param_1[0x11] + 0x1804) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1808) = 1;
    *(undefined4 *)(param_1[0x11] + 0x180c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1810) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1814) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1818) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x181c) = 0x33;
    *(undefined4 *)(param_1[0x11] + 0x1820) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1824) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1828) = 0;
    *(undefined4 *)(param_1[0x11] + 0x182c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1830) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1834) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1838) = 0x34;
    *(undefined4 *)(param_1[0x11] + 0x183c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1840) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1844) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1848) = 9;
    *(undefined4 *)(param_1[0x11] + 0x184c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1850) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1854) = 0x35;
    *(undefined4 *)(param_1[0x11] + 0x1858) = 0;
    *(undefined4 *)(param_1[0x11] + 0x185c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1860) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1864) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1868) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x186c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1870) = 0x36;
    *(undefined4 *)(param_1[0x11] + 0x1874) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1878) = 1;
    *(undefined4 *)(param_1[0x11] + 0x187c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1880) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1884) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1888) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x188c) = 0x37;
    *(undefined4 *)(param_1[0x11] + 0x1890) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1894) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1898) = 0;
    *(undefined4 *)(param_1[0x11] + 0x189c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x18a0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x18a4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x18a8) = 0x38;
    *(undefined4 *)(param_1[0x11] + 0x18ac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x18b0) = 1;
    *(undefined4 *)(param_1[0x11] + 0x18b4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x18b8) = 9;
    *(undefined4 *)(param_1[0x11] + 0x18bc) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x18c0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x18c4) = 0x39;
    *(undefined4 *)(param_1[0x11] + 0x18c8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x18cc) = 1;
    *(undefined4 *)(param_1[0x11] + 0x18d0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x18d4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x18d8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x18dc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x18e0) = 0x3a;
    *(undefined4 *)(param_1[0x11] + 0x18e4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x18e8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x18ec) = 0;
    *(undefined4 *)(param_1[0x11] + 0x18f0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x18f4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x18f8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x18fc) = 0x3b;
    *(undefined4 *)(param_1[0x11] + 0x1900) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1904) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1908) = 0;
    *(undefined4 *)(param_1[0x11] + 0x190c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1910) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1914) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1918) = 0x3c;
    *(undefined4 *)(param_1[0x11] + 0x191c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1920) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1924) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1928) = 9;
    *(undefined4 *)(param_1[0x11] + 0x192c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1930) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1934) = 0x25;
    *(undefined4 *)(param_1[0x11] + 0x1938) = 0;
    *(undefined4 *)(param_1[0x11] + 0x193c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1940) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1944) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1948) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x194c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1950) = 0x2e;
    *(undefined4 *)(param_1[0x11] + 0x1954) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1958) = 1;
    *(undefined4 *)(param_1[0x11] + 0x195c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1960) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1964) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1968) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x196c) = 0x2f;
    *(undefined4 *)(param_1[0x11] + 0x1970) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1974) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1978) = 0;
    *(undefined4 *)(param_1[0x11] + 0x197c) = 6;
    *(undefined4 *)(param_1[0x11] + 0x1980) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1984) = 0x1000;
    *(undefined4 *)(param_1[0x11] + 0x1988) = 0;
    *(undefined4 *)(param_1[0x11] + 0x198c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1990) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1994) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1998) = 6;
    *(undefined4 *)(param_1[0x11] + 0x199c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x19a0) = 0x80;
    *(undefined4 *)(param_1[0x11] + 0x19a4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x19a8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x19ac) = 1;
    *(undefined4 *)(param_1[0x11] + 0x19b0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x19b4) = 9;
    *(undefined4 *)(param_1[0x11] + 0x19b8) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x19bc) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x19c0) = 0x1e;
    *(undefined4 *)(param_1[0x11] + 0x19c4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x19c8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x19cc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x19d0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x19d4) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x19d8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x19dc) = 0x22;
    *(undefined4 *)(param_1[0x11] + 0x19e0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x19e4) = 1;
    *(undefined4 *)(param_1[0x11] + 0x19e8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x19ec) = 9;
    *(undefined4 *)(param_1[0x11] + 0x19f0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x19f4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x19f8) = 0x4e;
    *(undefined4 *)(param_1[0x11] + 0x19fc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a00) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1a04) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a08) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1a0c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1a10) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1a14) = 0x4f;
    *(undefined4 *)(param_1[0x11] + 0x1a18) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a1c) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1a20) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a24) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1a28) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1a2c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1a30) = 0x50;
    *(undefined4 *)(param_1[0x11] + 0x1a34) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a38) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1a3c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a40) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1a44) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1a48) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1a4c) = 0x51;
    *(undefined4 *)(param_1[0x11] + 0x1a50) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a54) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1a58) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a5c) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1a60) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1a64) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1a68) = 0x52;
    *(undefined4 *)(param_1[0x11] + 0x1a6c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a70) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1a74) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a78) = 2;
    *(undefined4 *)(param_1[0x11] + 0x1a7c) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1a80) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1a84) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a88) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a8c) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a90) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1a94) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1a98) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1a9c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1aa0) = 0x59;
    *(undefined4 *)(param_1[0x11] + 0x1aa4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1aa8) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1aac) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1ab0) = 9;
    *(undefined4 *)(param_1[0x11] + 0x1ab4) = 0x14;
    *(undefined4 *)(param_1[0x11] + 0x1ab8) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1abc) = 0x60;
    *(undefined4 *)(param_1[0x11] + 0x1ac0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1ac4) = 1;
    *(undefined4 *)(param_1[0x11] + 0x1ac8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1acc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1ad0) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1ad4) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1ad8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1adc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1ae0) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1ae4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1ae8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1aec) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1af0) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1af4) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1af8) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1afc) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1b00) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1b04) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1b08) = 0xfffffff8;
    *(undefined4 *)(param_1[0x11] + 0x1b0c) = 0xffffffff;
    *(undefined4 *)(param_1[0x11] + 0x1b10) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1b14) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1b18) = 0;
    *(undefined4 *)(param_1[0x11] + 0x1b1c) = 0;
    lVar18 = param_1[0x10];
    if (1 < *(uint *)(lVar18 + 0x10)) {
      *(undefined4 *)(param_1[0x11] + 0x5f0) = 0xffffffff;
      *(undefined4 *)(param_1[0x11] + 0x9e0) = 0xffffffff;
      *(undefined4 *)(param_1[0x11] + 0x7b0) = 0x10;
      *(undefined4 *)(param_1[0x11] + 0x900) = 0x20;
      lVar18 = param_1[0x10];
    }
    cVar4 = *(char *)(lVar18 + 0x128);
    lVar18 = FUN_003f4e00(*param_1,param_1[0xb]);
    if (lVar18 != 0) {
      uVar12 = FUN_003d59e0(*param_1);
      iVar6 = FUN_003d56e0(auStack_18,0,uVar12);
      if (iVar6 != 0) {
        puVar2 = param_1 + 6;
        do {
          iVar6 = *(int *)(param_1 + 8);
          if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
            iVar6 = FUN_00400840(param_1,puVar2);
            *(int *)(param_1 + 5) = iVar6;
          }
          if (iVar6 == 0) goto LAB_00410980;
          uVar12 = param_1[0xc];
          uVar8 = *(uint *)(lVar18 + 0x14);
          lVar13 = FUN_0040ab20(param_1,lVar18);
          if (lVar13 == 0) goto LAB_00410b80;
          if (uVar8 < *(uint *)(lVar18 + 0x14)) {
            iVar6 = *(int *)(param_1 + 8);
            puVar25 = *(ushort **)
                       (*(long *)(lVar18 + 0x18) + (ulong)(*(uint *)(lVar18 + 0x14) - 1) * 8);
            if (iVar6 == 0xf7) {
              iVar6 = *(int *)(param_1 + 5);
              if (iVar6 == 0xf7) {
                iVar6 = FUN_00400840(param_1,puVar2);
                *(int *)(param_1 + 5) = iVar6;
                if (iVar6 == 8) goto LAB_00410b0c;
                iVar6 = *(int *)(param_1 + 8);
                if (iVar6 != 0xf7) goto LAB_00410918;
                goto LAB_00410b28;
              }
              if (iVar6 == 8) {
LAB_00410b0c:
                if ((*puVar25 & 0x1ff) == 0x62) goto LAB_00410ba0;
                goto LAB_00410b1c;
              }
              goto LAB_00410b2c;
            }
            if ((iVar6 != 8) || ((*puVar25 & 0x1ff) != 0x62)) goto LAB_00410918;
LAB_00410ba0:
            local_f8 = FUN_005140e0(param_1[0xc]);
            if (local_f8 == 0) {
LAB_00411c48:
              FUN_00512fa0(param_1[3]);
              goto LAB_00410b80;
            }
            plVar23 = *(long **)(*(long *)(puVar25 + 0x18) + 0x88);
            if (plVar23 != (long *)0x0) {
LAB_00410bbc:
              if (plVar23[0xc] == 0) goto LAB_00410c48;
              lVar13 = FUN_005140c0(local_f8,plVar23[0xc],plVar23[0xd]);
              if (lVar13 != 0) {
                lVar13 = FUN_00513ce0(*(undefined8 *)param_1[3],plVar23[0xc],plVar23[0xd]);
                if (lVar13 == 0) {
                  FUN_00512fa0(param_1[3]);
                }
                else {
                  FUN_00512fc0(param_1[3],0x27,*(undefined4 *)((long)param_1 + 0xd4),
                               "Name \'%s\' used more than once as a parameter\n");
                }
                do {
                  iVar6 = *(int *)(param_1 + 8);
                  if (iVar6 == 0xf7) {
                    iVar6 = *(int *)(param_1 + 5);
                    if (iVar6 == 0xf7) {
                      iVar6 = FUN_00400840(param_1,0);
                    }
                    else {
                      *(undefined4 *)(param_1 + 5) = 0xf7;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 8) = 0xf7;
                  }
                } while ((iVar6 != 0) && (iVar6 != 9));
                goto LAB_00410b80;
              }
              lVar13 = FUN_00514660(*param_1,plVar23[0xc],plVar23[0xd],plVar23[1]);
              plVar23[0x10] = lVar13;
              if ((lVar13 != 0) &&
                 (iVar6 = FUN_00513fc0(local_f8,plVar23[0xc],plVar23[0xd],lVar13), iVar6 != 0))
              goto LAB_00410c48;
              goto LAB_00411c48;
            }
LAB_00410c50:
            param_1[0xc] = local_f8;
            if (*(int *)(param_1[0x10] + 0x10) == 1) {
              local_f8 = FUN_005140e0(local_f8);
              if (local_f8 == 0) goto LAB_00411c48;
              param_1[0xc] = local_f8;
            }
            param_1[0xe] = puVar25;
            param_1[0x17] = 0;
            iVar6 = FUN_004009a0(param_1,auStack_18,1,0,0xf7,local_f8,
                                 *(undefined8 *)((long)param_1 + 0xd4),
                                 *(undefined4 *)((long)param_1 + 0xdc));
            if (iVar6 == 0) goto LAB_00410b80;
            iVar6 = *(int *)(param_1 + 8);
            uVar14 = param_1[0xc];
            if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
              iVar6 = FUN_00400840(param_1,puVar2);
              *(int *)(param_1 + 5) = iVar6;
            }
            local_b8 = 0;
joined_r0x00410cd4:
            if (iVar6 != 0) {
              do {
                if (iVar6 == 8) {
                  iVar6 = *(int *)(param_1 + 8);
                  uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                  uStack_24 = *(undefined4 *)(param_1 + 0x1b);
                  local_20 = *(undefined4 *)((long)param_1 + 0xdc);
                  local_28 = uVar26;
                  if (iVar6 == 0xf7) {
                    iVar6 = *(int *)(param_1 + 5);
                    if (iVar6 == 0xf7) {
                      iVar6 = FUN_00400840(param_1,0);
                    }
                    else {
                      *(undefined4 *)(param_1 + 5) = 0xf7;
                    }
                    if (iVar6 != 8) {
                      uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                      goto LAB_00413590;
                    }
                    iVar6 = *(int *)(param_1 + 8);
                    lVar13 = *(long *)(param_1[0x17] + 0x38);
                    if (iVar6 == 0xf7) goto LAB_00412870;
                  }
                  else {
                    *(undefined4 *)(param_1 + 8) = 0xf7;
                    if (iVar6 != 8) {
LAB_00413590:
                      uVar15 = param_1[3];
                      uVar14 = FUN_00423c00(8);
                      uVar24 = FUN_00423c00(iVar6);
                      FUN_00512fc0(uVar15,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",uVar14,
                                   uVar24);
                      plVar23 = (long *)param_1[0x17];
                      local_b8 = 0;
                      goto LAB_00411020;
                    }
                    lVar13 = *(long *)(param_1[0x17] + 0x38);
LAB_00412870:
                    iVar6 = *(int *)(param_1 + 5);
                    if (iVar6 == 0xf7) {
                      iVar6 = FUN_00400840(param_1,puVar2);
                      *(int *)(param_1 + 5) = iVar6;
                    }
                  }
                  if (iVar6 == 7) {
                    iVar7 = *(int *)(param_1 + 5);
                    if (iVar7 == 0xf7) {
                      iVar7 = FUN_00400840(param_1,puVar2);
                      *(int *)(param_1 + 5) = iVar7;
                    }
                    if (*(int *)(param_1 + 8) == 0xf7) {
                      *(int *)(param_1 + 8) = iVar7;
                      param_1[9] = param_1[6];
                      param_1[10] = param_1[7];
                      iVar7 = FUN_00400840(param_1,puVar2);
                      *(int *)(param_1 + 5) = iVar7;
                    }
                    lVar21 = param_1[0x17];
                    iVar6 = *(int *)(lVar21 + 0xc);
                    if ((iVar7 != 0x40) || (iVar6 != 0x3f)) goto LAB_00412990;
                  }
                  else {
                    lVar21 = param_1[0x17];
                    iVar6 = *(int *)(lVar21 + 0xc);
LAB_00412990:
                    while ((((iVar6 != 0xf7 && (iVar6 != 8)) && (iVar6 != 0x93)) && (iVar6 != 0x6a))
                          ) {
                      uVar24 = *(undefined8 *)(lVar21 + 0x10);
                      lVar22 = *(long *)(lVar21 + 0x18);
                      lVar19 = *(long *)(lVar21 + 0x20);
                      if (iVar6 == 0x45) {
                        if (lVar22 == 0) break;
                        uVar15 = param_1[1];
                        lVar19 = 0;
LAB_004129d4:
                        lVar19 = FUN_003f55a0(uVar15,uVar24,lVar22,lVar19);
                        if (lVar19 == 0) goto LAB_00411010;
                        lVar21 = param_1[0x17];
                      }
                      else {
                        if (iVar6 == 0x40) {
                          if ((lVar22 != 0) && (lVar19 != 0)) {
                            uVar15 = param_1[1];
                            goto LAB_004129d4;
                          }
                          break;
                        }
                        if (iVar6 == 0x5f) {
                          if (lVar22 == 0) break;
                          lVar19 = FUN_003f5600(param_1[1],uVar24,lVar22);
                          if (lVar19 == 0) goto LAB_00411010;
                          lVar21 = param_1[0x17];
                        }
                        else if (iVar6 == 0x3f) {
                          if (lVar22 == 0) break;
                          lVar19 = FUN_003f5660(param_1[1],uVar24,lVar22);
                          if (lVar19 == 0) goto LAB_00411010;
                          lVar21 = param_1[0x17];
                        }
                        else if (iVar6 == 0x43) {
                          if (*(long *)(lVar21 + 0x28) == 0) break;
                          lVar19 = FUN_003f56c0(param_1[1],uVar24,lVar22);
                          if (lVar19 == 0) goto LAB_00411010;
                          lVar21 = param_1[0x17];
                        }
                        else if (iVar6 == 0x69) {
                          if (lVar22 == 0) break;
                          if ((*(int *)(lVar22 + 0x14) != 0) &&
                             (puVar17 = *(ushort **)
                                         (*(long *)(lVar22 + 0x18) +
                                         (ulong)(*(int *)(lVar22 + 0x14) - 1) * 8),
                             puVar17 != (ushort *)0x0)) {
                            if ((*puVar17 & 0x1ff) == 0x4c) {
                              lVar21 = 8;
                              uVar8 = 1;
                            }
                            else {
                              if ((*puVar17 & 0x1ff) != 0x4d) goto LAB_00412e84;
                              lVar21 = 0;
                              uVar8 = 0;
                            }
                            if (uVar8 < *(uint *)(puVar17 + 10)) {
                              lVar21 = *(long *)(*(long *)(puVar17 + 0xc) + lVar21);
                              while (lVar21 == 0) {
                                uVar8 = uVar8 + 1;
                                if (uVar8 == *(uint *)(puVar17 + 10)) goto LAB_004134b8;
                                lVar21 = *(long *)(*(long *)(puVar17 + 0xc) + (ulong)uVar8 * 8);
                              }
                            }
                            else {
LAB_004134b8:
                              FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                           "no statement between a label and the end of the switch statement\n"
                                          );
                            }
                          }
LAB_00412e84:
                          lVar19 = FUN_003f5740(param_1[1],uVar24,lVar22);
                          if (lVar19 == 0) goto LAB_00411010;
                          lVar21 = param_1[0x17];
                          param_1[0x18] = *(undefined8 *)param_1[0x18];
                        }
                        else {
                          lVar19 = *(long *)(lVar21 + 0x40);
                        }
                      }
                      uVar26 = *(undefined4 *)(lVar21 + 0x4c);
                      uVar3 = *(undefined4 *)(lVar21 + 0x50);
                      FUN_003f5ba0(lVar19,*(undefined4 *)(lVar21 + 0x48));
                      FUN_003f5bc0(lVar19,uVar26);
                      FUN_003f5be0(lVar19,uVar3);
                      *(undefined1 *)(lVar19 + 0x24) = 1;
                      *(undefined8 *)(lVar19 + 0x30) = param_1[0xc];
                      iVar6 = *(int *)((long)param_1[0x17] + 0xc);
                      if (((iVar6 - 0x3fU & 0xfffffffb) == 0) || (iVar6 == 0x5f)) {
                        *(int *)(param_1 + 0xf) = *(int *)(param_1 + 0xf) + -1;
                      }
                      lVar21 = *(long *)param_1[0x17];
                      param_1[0x17] = lVar21;
                      iVar6 = *(int *)(lVar21 + 0xc);
                      if (iVar6 == 0x3f) {
                        *(long *)(lVar21 + 0x10) = lVar19;
                        lVar21 = param_1[0x17];
                        lVar19 = *(long *)(lVar21 + 0x38);
                      }
                      else if ((iVar6 == 0x5f) || (iVar6 == 0x45)) {
LAB_00412a00:
                        *(long *)(lVar21 + 0x18) = lVar19;
                        lVar21 = param_1[0x17];
                        lVar19 = *(long *)(lVar21 + 0x38);
                      }
                      else if (iVar6 == 0x40) {
                        *(long *)(lVar21 + 0x20) = lVar19;
                        lVar21 = param_1[0x17];
                        lVar19 = *(long *)(lVar21 + 0x38);
                      }
                      else if (iVar6 == 0x43) {
                        *(long *)(lVar21 + 0x28) = lVar19;
                        lVar21 = param_1[0x17];
                        lVar19 = *(long *)(lVar21 + 0x38);
                      }
                      else {
                        if (iVar6 == 0x69) goto LAB_00412a00;
                        if ((iVar6 == 0x6a) || (iVar6 == 0x93)) {
                          iVar6 = FUN_003f4c20(param_1[3],*(undefined8 *)(lVar21 + 0x40),lVar19,
                                               param_1[1]);
                        }
                        else {
                          if (*(long *)(lVar21 + 0x38) == 0) {
                            lVar19 = 0;
                            goto LAB_00412984;
                          }
                          iVar6 = FUN_003f4c20(param_1[3],*(long *)(lVar21 + 0x38),lVar19,param_1[1]
                                              );
                        }
                        if (iVar6 == 0) goto LAB_00411010;
                        lVar21 = param_1[0x17];
                        lVar19 = *(long *)(lVar21 + 0x38);
                      }
LAB_00412984:
                      if (lVar13 != lVar19) break;
                      iVar6 = *(int *)(lVar21 + 0xc);
                    }
                  }
                  lVar13 = FUN_003f5840(param_1[1]);
                  if (lVar13 != 0) {
                    FUN_003f5ba0(lVar13,*(undefined4 *)((long)param_1 + 0xd4));
                    FUN_003f5bc0(lVar13,*(undefined4 *)(param_1 + 0x1b));
                    FUN_003f5be0(lVar13,*(undefined4 *)((long)param_1 + 0xdc));
                    *(undefined1 *)(lVar13 + 0x24) = 1;
                    if (*(int *)(param_1[0x17] + 0xc) == 8) {
                      iVar6 = FUN_004009a0(param_1,auStack_18,0,lVar13,8,param_1[0xc],
                                           CONCAT44(uStack_24,local_28),local_20);
                      if (iVar6 != 0) {
LAB_00412c30:
                        lVar21 = FUN_005140e0(param_1[0xc]);
                        param_1[0xc] = lVar21;
                        if (lVar21 != 0) goto LAB_0041194c;
                        goto LAB_0041202c;
                      }
                    }
                    else {
                      iVar6 = *(int *)(param_1[0x17] + 8);
                      iVar7 = FUN_004009a0(param_1,auStack_18,iVar6,lVar13,8,param_1[0xc],
                                           CONCAT44(uStack_24,local_28),local_20);
                      if (iVar7 != 0) {
                        if (iVar6 == 0) goto LAB_00412c30;
                        lVar21 = param_1[0xc];
LAB_0041194c:
                        *(long *)(lVar13 + 0x30) = lVar21;
                        goto LAB_00411954;
                      }
                    }
                    goto LAB_00411018;
                  }
LAB_0041202c:
                  FUN_00512fa0(param_1[3]);
                  plVar23 = (long *)param_1[0x17];
                  local_b8 = 0;
                  goto LAB_00411020;
                }
                if (iVar6 != 9) {
                  iVar6 = *(int *)(param_1 + 8);
                  if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
                    iVar6 = FUN_00400840(param_1,puVar2);
                    *(int *)(param_1 + 5) = iVar6;
                  }
                  local_e0 = 0;
LAB_00410d04:
                  while( true ) {
                    lVar13 = local_b8;
                    if ((iVar6 - 8U < 2) || (iVar6 == 0)) goto LAB_00411954;
                    if (iVar6 == 0x40) break;
                    iVar7 = *(int *)(param_1 + 8);
                    lVar13 = *(long *)(param_1[0x17] + 0x38);
                    if ((iVar7 == 0xf7) && (iVar7 = *(int *)(param_1 + 5), iVar7 == 0xf7)) {
                      iVar7 = FUN_00400840(param_1,puVar2);
                      *(int *)(param_1 + 5) = iVar7;
                    }
                    if (iVar7 == 7) {
                      iVar7 = *(int *)(param_1 + 5);
                      if (iVar7 == 0xf7) {
                        iVar7 = FUN_00400840(param_1,puVar2);
                        *(int *)(param_1 + 5) = iVar7;
                      }
                      if (*(int *)(param_1 + 8) == 0xf7) {
                        *(int *)(param_1 + 8) = iVar7;
                        param_1[9] = param_1[6];
                        param_1[10] = param_1[7];
                        iVar7 = FUN_00400840(param_1,puVar2);
                        *(int *)(param_1 + 5) = iVar7;
                      }
                      lVar21 = param_1[0x17];
                      iVar9 = *(int *)(lVar21 + 0xc);
                      if ((iVar7 != 0x40) || (iVar9 != 0x3f)) goto LAB_00410e4c;
                    }
                    else {
                      lVar21 = param_1[0x17];
                      iVar9 = *(int *)(lVar21 + 0xc);
LAB_00410e4c:
                      while ((((iVar9 != 0xf7 && (iVar9 != 8)) && (iVar9 != 0x93)) &&
                             (iVar9 != 0x6a))) {
                        uVar24 = *(undefined8 *)(lVar21 + 0x10);
                        lVar22 = *(long *)(lVar21 + 0x18);
                        lVar19 = *(long *)(lVar21 + 0x20);
                        if (iVar9 == 0x45) {
                          if (lVar22 == 0) break;
                          uVar15 = param_1[1];
                          lVar19 = 0;
LAB_00410e90:
                          lVar19 = FUN_003f55a0(uVar15,uVar24,lVar22,lVar19);
                          if (lVar19 == 0) goto LAB_00411010;
                          lVar21 = param_1[0x17];
                        }
                        else {
                          if (iVar9 == 0x40) {
                            if ((lVar22 != 0) && (lVar19 != 0)) {
                              uVar15 = param_1[1];
                              goto LAB_00410e90;
                            }
                            break;
                          }
                          if (iVar9 == 0x5f) {
                            if (lVar22 == 0) break;
                            lVar19 = FUN_003f5600(param_1[1],uVar24,lVar22);
                            if (lVar19 == 0) goto LAB_00411010;
                            lVar21 = param_1[0x17];
                          }
                          else if (iVar9 == 0x3f) {
                            if (lVar22 == 0) break;
                            lVar19 = FUN_003f5660(param_1[1],uVar24,lVar22);
                            if (lVar19 == 0) goto LAB_00411010;
                            lVar21 = param_1[0x17];
                          }
                          else if (iVar9 == 0x43) {
                            if (*(long *)(lVar21 + 0x28) == 0) break;
                            lVar19 = FUN_003f56c0(param_1[1],uVar24,lVar22);
                            if (lVar19 == 0) goto LAB_00411010;
                            lVar21 = param_1[0x17];
                          }
                          else if (iVar9 == 0x69) {
                            if (lVar22 == 0) break;
                            if ((*(int *)(lVar22 + 0x14) != 0) &&
                               (puVar17 = *(ushort **)
                                           (*(long *)(lVar22 + 0x18) +
                                           (ulong)(*(int *)(lVar22 + 0x14) - 1) * 8),
                               puVar17 != (ushort *)0x0)) {
                              if ((*puVar17 & 0x1ff) == 0x4c) {
                                lVar21 = 8;
                                uVar8 = 1;
                              }
                              else {
                                if ((*puVar17 & 0x1ff) != 0x4d) goto LAB_0041140c;
                                lVar21 = 0;
                                uVar8 = 0;
                              }
                              if (uVar8 < *(uint *)(puVar17 + 10)) {
                                lVar21 = *(long *)(*(long *)(puVar17 + 0xc) + lVar21);
                                while (lVar21 == 0) {
                                  uVar8 = uVar8 + 1;
                                  if (uVar8 == *(uint *)(puVar17 + 10)) goto LAB_0041255c;
                                  lVar21 = *(long *)(*(long *)(puVar17 + 0xc) + (ulong)uVar8 * 8);
                                }
                              }
                              else {
LAB_0041255c:
                                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                             "no statement between a label and the end of the switch statement\n"
                                            );
                              }
                            }
LAB_0041140c:
                            lVar19 = FUN_003f5740(param_1[1],uVar24,lVar22);
                            if (lVar19 == 0) goto LAB_00411010;
                            lVar21 = param_1[0x17];
                            param_1[0x18] = *(undefined8 *)param_1[0x18];
                          }
                          else {
                            lVar19 = *(long *)(lVar21 + 0x40);
                          }
                        }
                        uVar26 = *(undefined4 *)(lVar21 + 0x4c);
                        uVar3 = *(undefined4 *)(lVar21 + 0x50);
                        FUN_003f5ba0(lVar19,*(undefined4 *)(lVar21 + 0x48));
                        FUN_003f5bc0(lVar19,uVar26);
                        FUN_003f5be0(lVar19,uVar3);
                        *(undefined1 *)(lVar19 + 0x24) = 1;
                        *(undefined8 *)(lVar19 + 0x30) = param_1[0xc];
                        plVar23 = (long *)param_1[0x17];
                        if (((*(int *)((long)plVar23 + 0xc) - 0x3fU & 0xfffffffb) == 0) ||
                           (*(int *)((long)plVar23 + 0xc) == 0x5f)) {
                          *(int *)(param_1 + 0xf) = *(int *)(param_1 + 0xf) + -1;
                          lVar21 = *plVar23;
                          param_1[0x17] = lVar21;
                          iVar7 = *(int *)(lVar21 + 0xc);
                          if (iVar7 != 0x3f) goto LAB_00410de0;
LAB_004110ec:
                          *(long *)(lVar21 + 0x10) = lVar19;
                          lVar21 = param_1[0x17];
                          lVar19 = *(long *)(lVar21 + 0x38);
                        }
                        else {
                          lVar21 = *plVar23;
                          param_1[0x17] = lVar21;
                          iVar7 = *(int *)(lVar21 + 0xc);
                          if (iVar7 == 0x3f) goto LAB_004110ec;
LAB_00410de0:
                          if ((iVar7 == 0x5f) || (iVar7 == 0x45)) {
LAB_00411270:
                            *(long *)(lVar21 + 0x18) = lVar19;
                            lVar21 = param_1[0x17];
                            lVar19 = *(long *)(lVar21 + 0x38);
                          }
                          else if (iVar7 == 0x40) {
                            *(long *)(lVar21 + 0x20) = lVar19;
                            lVar21 = param_1[0x17];
                            lVar19 = *(long *)(lVar21 + 0x38);
                          }
                          else if (iVar7 == 0x43) {
                            *(long *)(lVar21 + 0x28) = lVar19;
                            lVar21 = param_1[0x17];
                            lVar19 = *(long *)(lVar21 + 0x38);
                          }
                          else {
                            if (iVar7 == 0x69) goto LAB_00411270;
                            if ((iVar7 == 0x6a) || (iVar7 == 0x93)) {
                              iVar7 = FUN_003f4c20(param_1[3],*(undefined8 *)(lVar21 + 0x40),lVar19,
                                                   param_1[1]);
                            }
                            else {
                              if (*(long *)(lVar21 + 0x38) == 0) {
                                lVar19 = 0;
                                goto LAB_00410e3c;
                              }
                              iVar7 = FUN_003f4c20(param_1[3],*(long *)(lVar21 + 0x38),lVar19,
                                                   param_1[1]);
                            }
                            if (iVar7 == 0) goto LAB_00411010;
                            lVar21 = param_1[0x17];
                            lVar19 = *(long *)(lVar21 + 0x38);
                          }
                        }
LAB_00410e3c:
                        if (lVar13 != lVar19) break;
                        iVar9 = *(int *)(lVar21 + 0xc);
                      }
                    }
                    if (iVar6 != 7) break;
                    iVar7 = *(int *)(param_1 + 5);
                    if (iVar7 == 0xf7) {
                      iVar7 = FUN_00400840(param_1,puVar2);
                      *(int *)(param_1 + 5) = iVar7;
                    }
                    if (*(int *)(param_1 + 8) == 0xf7) {
                      *(int *)(param_1 + 8) = iVar7;
                      param_1[9] = param_1[6];
                      param_1[10] = param_1[7];
                      iVar7 = FUN_00400840(param_1,puVar2);
                      *(int *)(param_1 + 5) = iVar7;
                    }
                    if ((iVar7 != 0x40) || (*(int *)(param_1[0x17] + 0xc) != 0x3f)) break;
                    iVar6 = *(int *)(param_1 + 8);
                    local_e0 = *(long *)(param_1[0x17] + 0x38);
                    if (iVar6 == 0xf7) {
                      *(undefined4 *)(param_1 + 5) = 0xf7;
                      iVar6 = 0x40;
LAB_00413078:
                      uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                      uVar15 = param_1[3];
                      uVar14 = FUN_00423c00(7);
                      uVar24 = FUN_00423c00(iVar6);
                      FUN_00512fc0(uVar15,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",uVar14,
                                   uVar24);
                      plVar23 = (long *)param_1[0x17];
                      local_b8 = 0;
                      goto LAB_00411020;
                    }
                    *(undefined4 *)(param_1 + 8) = 0xf7;
                    if (iVar6 != 7) goto LAB_00413078;
                    if (local_e0 == 0) goto LAB_00411334;
                    iVar6 = 0x40;
                  }
                  cVar5 = FUN_00402000(param_1);
                  if (cVar5 != '\0') goto LAB_00411174;
                  uVar8 = *(uint *)(param_1 + 8);
                  if ((uVar8 == 0xf7) && (uVar8 = *(uint *)(param_1 + 5), uVar8 == 0xf7)) {
                    uVar8 = FUN_00400840(param_1,puVar2);
                    *(uint *)(param_1 + 5) = uVar8;
                  }
                  if (uVar8 != 0x43) {
                    if (uVar8 < 0x44) {
                      if ((uVar8 < 8) || ((9 < uVar8 && (1 < uVar8 - 0x3f)))) goto LAB_00411174;
                      goto LAB_004112ec;
                    }
                    if (0x6a < uVar8) {
                      if (uVar8 != 0x93) goto LAB_00411174;
                      goto LAB_004112ec;
                    }
                    if (((0x68 < uVar8) || (uVar8 == 0x45)) || (uVar8 == 0x5f)) goto LAB_004112ec;
LAB_00411174:
                    iVar6 = *(int *)(param_1[0x17] + 0xc);
                    bVar1 = iVar6 - 0x3fU < 2;
                    if (!bVar1 && iVar6 != 0x45) {
LAB_00411198:
                      cVar5 = FUN_00402000(param_1);
                      if (cVar5 == '\0') {
                        iVar7 = *(int *)(param_1 + 8);
                        iVar9 = iVar7;
                        if (iVar7 == 0xf7) {
                          iVar10 = *(int *)(param_1 + 5);
                          if (iVar10 == 0xf7) {
                            iVar10 = FUN_00400840(param_1,puVar2);
                            *(int *)(param_1 + 5) = iVar10;
                            iVar9 = *(int *)(param_1 + 8);
                            if ((1 < iVar10 - 0x3dU) && (iVar10 != 0x54)) goto LAB_00412434;
LAB_0041243c:
                            if (iVar9 != 0xf7) goto LAB_00411d9c;
                            iVar10 = *(int *)(param_1 + 5);
                          }
                          else if ((1 < iVar10 - 0x3dU) && (iVar10 != 0x54)) {
LAB_00412434:
                            if (iVar10 != 0x38) goto LAB_00411830;
                            goto LAB_0041243c;
                          }
                          if (iVar10 == 0xf7) {
                            iVar10 = FUN_00400840(param_1,puVar2);
                            *(int *)(param_1 + 5) = iVar10;
                            iVar7 = *(int *)(param_1 + 8);
                            if (iVar10 != 0x3d) {
                              if (iVar10 != 0x38) goto LAB_00412464;
                              if (iVar7 != 0xf7) goto LAB_00411f98;
LAB_004132b0:
                              *(undefined4 *)(param_1 + 5) = 0xf7;
                              goto LAB_00411fa0;
                            }
                            if (iVar7 != 0xf7) goto LAB_00412bc4;
LAB_004132c4:
                            *(undefined4 *)(param_1 + 5) = 0xf7;
                            goto LAB_00412bcc;
                          }
                          if (iVar10 == 0x3d) goto LAB_004132c4;
                          if (iVar10 == 0x38) goto LAB_004132b0;
LAB_00412464:
                          if (iVar10 == 0x3e) {
                            if (iVar7 != 0xf7) goto LAB_004121dc;
                            if (*(int *)(param_1 + 5) == 0xf7) {
                              FUN_00400840(param_1,0);
                            }
                            else {
                              *(undefined4 *)(param_1 + 5) = 0xf7;
                            }
                            goto LAB_004121e4;
                          }
LAB_00411db8:
                          if (iVar7 == 0xf7) {
                            if (*(int *)(param_1 + 5) == 0xf7) {
                              FUN_00400840(param_1,0);
                            }
                            else {
                              *(undefined4 *)(param_1 + 5) = 0xf7;
                            }
                          }
                          else {
                            *(undefined4 *)(param_1 + 8) = 0xf7;
                          }
                          cVar5 = FUN_00513c40(*(undefined8 *)
                                                (*(long *)(param_1[0xe] + 0x30) + 0x10),
                                               *(undefined8 *)
                                                (*(long *)(param_1[0xe] + 0x30) + 0x18),
                                               PTR_LAB_01351c78,DAT_01351c80);
                          if (cVar5 != '\0') {
                            *(undefined1 *)(param_1 + 0x25) = 1;
                          }
                          iVar7 = *(int *)(param_1 + 8);
                          uVar24 = *(undefined8 *)(*(long *)(param_1[0xe] + 0x30) + 0x20);
                          if ((iVar7 == 0xf7) && (iVar7 = *(int *)(param_1 + 5), iVar7 == 0xf7)) {
                            iVar7 = FUN_00400840(param_1,puVar2);
                            *(int *)(param_1 + 5) = iVar7;
                          }
                          if (iVar7 == 7) {
                            lVar13 = 0;
                          }
                          else {
                            lVar13 = FUN_00405a00(param_1,0,0xf7);
                            if (lVar13 == 0) goto LAB_00411334;
                          }
                          local_e0 = FUN_003f5500(param_1[1],0x44,lVar13);
                          if (local_e0 == 0) goto LAB_00411470;
                          *(undefined8 *)(local_e0 + 8) = uVar24;
                          FUN_003f5ba0(local_e0,*(undefined4 *)((long)param_1 + 0xd4));
                          FUN_003f5bc0(local_e0,*(undefined4 *)(param_1 + 0x1b));
                          uVar26 = *(undefined4 *)((long)param_1 + 0xdc);
LAB_00411e80:
                          FUN_003f5be0(local_e0,uVar26);
                          *(undefined1 *)(local_e0 + 0x24) = 1;
                          goto LAB_004111d8;
                        }
                        if ((iVar7 - 0x3dU < 2) || (iVar7 == 0x54)) {
LAB_00411d9c:
                          iVar7 = iVar9;
                          if (iVar7 != 0x3d) {
                            if (iVar7 == 0x38) goto LAB_00411f98;
                            if (iVar7 != 0x3e) goto LAB_00411db8;
LAB_004121dc:
                            *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_004121e4:
                            uVar24 = param_1[1];
                            uVar15 = 0x43;
                            goto LAB_00411fc0;
                          }
LAB_00412bc4:
                          *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_00412bcc:
                          if (*(int *)(param_1 + 0xf) == 0) {
                            FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                         "continue used outside of loop body\n");
                            goto LAB_00411334;
                          }
                          uVar24 = param_1[1];
                          uVar15 = 0x41;
LAB_00411fc0:
                          local_e0 = FUN_003f5500(uVar24,uVar15,0);
                          if (local_e0 == 0) goto LAB_00411470;
                          *(undefined8 *)(local_e0 + 8) = 0;
                          FUN_003f5ba0(local_e0,*(undefined4 *)((long)param_1 + 0xd4));
                          FUN_003f5bc0(local_e0,*(undefined4 *)(param_1 + 0x1b));
                          uVar26 = *(undefined4 *)((long)param_1 + 0xdc);
                          goto LAB_00411e80;
                        }
                        if (iVar7 == 0x38) {
LAB_00411f98:
                          *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_00411fa0:
                          if ((*(int *)(param_1 + 0xf) == 0) && (param_1[0x18] == 0)) {
                            FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                         "break statement not within loop or switch\n");
                            goto LAB_00411334;
                          }
                          uVar24 = param_1[1];
                          uVar15 = 0x42;
                          goto LAB_00411fc0;
                        }
LAB_00411830:
                        if ((iVar9 == 0xf7) && (iVar9 = *(int *)(param_1 + 5), iVar9 == 0xf7)) {
                          iVar9 = FUN_00400840(param_1,puVar2);
                          *(int *)(param_1 + 5) = iVar9;
                        }
                        if (iVar9 == 7) {
                          local_e0 = FUN_003f5840(param_1[1]);
                          if (local_e0 == 0) goto LAB_00411470;
                        }
                        else {
                          local_e0 = FUN_00405a00(param_1,0,0xf7);
                          if (local_e0 == 0) goto LAB_00411334;
                        }
                        iVar7 = *(int *)(param_1 + 8);
                        if (iVar7 != 0xf7) goto LAB_004111e8;
LAB_0041186c:
                        iVar7 = *(int *)(param_1 + 5);
                        if (iVar7 == 0xf7) {
                          iVar7 = FUN_00400840(param_1,0);
                        }
                        else {
                          *(undefined4 *)(param_1 + 5) = 0xf7;
                        }
                      }
                      else {
                        if ((iVar6 == 8) || (uVar24 = 0, iVar6 == 0xf7)) {
                          uVar24 = *(undefined8 *)(param_1[0x17] + 0x38);
                        }
                        local_e0 = FUN_0040ab20(param_1,uVar24);
                        if (local_e0 == 0) goto LAB_00411334;
LAB_004111d8:
                        iVar7 = *(int *)(param_1 + 8);
                        if (iVar7 == 0xf7) goto LAB_0041186c;
LAB_004111e8:
                        *(undefined4 *)(param_1 + 8) = 0xf7;
                      }
                      if (iVar7 == 7) {
                        if (bVar1 || iVar6 == 0x45) {
                          param_1[0xc] = *(undefined8 *)param_1[0xc];
                        }
                        if ((*(long *)(param_1[0x17] + 0x38) == local_e0) &&
                           ((iVar6 == 8 || (iVar6 == 0xf7)))) {
                          local_e0 = *(long *)(param_1[0x17] + 0x38);
                        }
                        else {
                          if ((iVar6 == 0x43) || (iVar6 == 0x5f)) {
                            param_1[0xc] = *(undefined8 *)param_1[0xc];
                          }
                          iVar6 = FUN_00400c40(param_1,iVar6,local_e0);
                          if (iVar6 == 0) goto LAB_00411334;
                        }
                        goto LAB_00411240;
                      }
                      uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                      uVar27 = param_1[3];
                      uVar24 = FUN_00423c00(7);
                      uVar15 = FUN_00423c00(iVar7);
                      FUN_00512fc0(uVar27,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",uVar24,
                                   uVar15);
                      goto LAB_00411334;
                    }
                    lVar13 = FUN_005140e0(param_1[0xc]);
                    param_1[0xc] = lVar13;
                    if (lVar13 != 0) goto LAB_00411198;
                    goto LAB_00411470;
                  }
LAB_004112ec:
                  if (iVar6 == 0x45) {
                    iVar6 = *(int *)(param_1 + 8);
                    uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                    uStack_24 = *(undefined4 *)(param_1 + 0x1b);
                    local_20 = *(undefined4 *)((long)param_1 + 0xdc);
                    local_28 = uVar26;
                    if (iVar6 == 0xf7) {
                      iVar6 = *(int *)(param_1 + 5);
                      if (iVar6 == 0xf7) {
                        iVar6 = FUN_00400840(param_1,0);
                      }
                      else {
                        *(undefined4 *)(param_1 + 5) = 0xf7;
                      }
                      if (iVar6 != 0x45) {
                        uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                        goto LAB_004115b4;
                      }
                      iVar6 = *(int *)(param_1 + 8);
                      if (iVar6 == 0xf7) goto LAB_00411f68;
                      *(undefined4 *)(param_1 + 8) = 0xf7;
                    }
                    else {
                      *(undefined4 *)(param_1 + 8) = 0xf7;
                      if (iVar6 != 0x45) {
LAB_004115b4:
                        uVar24 = 0x45;
                        goto LAB_004115b8;
                      }
LAB_00411f68:
                      iVar6 = *(int *)(param_1 + 5);
                      if (iVar6 == 0xf7) {
                        iVar6 = FUN_00400840(param_1,0);
                      }
                      else {
                        *(undefined4 *)(param_1 + 5) = 0xf7;
                      }
                    }
                    if (iVar6 == 0xd) {
                      local_e0 = FUN_00408ce0(param_1);
                      if (local_e0 == 0) goto LAB_00411334;
                      iVar6 = *(int *)(param_1 + 8);
                      if (iVar6 == 0xf7) {
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,0);
                        }
                        else {
                          *(undefined4 *)(param_1 + 5) = 0xf7;
                        }
                      }
                      else {
                        *(undefined4 *)(param_1 + 8) = 0xf7;
                      }
                      if (iVar6 == 0xe) {
                        iVar6 = FUN_004009a0(param_1,auStack_18,0,local_b8,0x45,param_1[0xc],
                                             CONCAT44(uStack_24,local_28),local_20);
                        if (iVar6 != 0) {
LAB_004121cc:
                          *(long *)(param_1[0x17] + 0x10) = local_e0;
                          goto LAB_00411240;
                        }
                        goto LAB_00411018;
                      }
LAB_0041210c:
                      uVar24 = 0xe;
                    }
                    else {
LAB_00411f84:
                      uVar24 = 0xd;
                    }
LAB_00411b90:
                    uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                    uVar27 = param_1[3];
                    local_f0 = FUN_00423c00(uVar24);
                    uVar24 = FUN_00423c00(iVar6);
LAB_004115e4:
                    FUN_00512fc0(uVar27,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",local_f0,
                                 uVar24);
                    FUN_00401780(param_1);
                    iVar6 = *(int *)(param_1 + 8);
                    if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
                      iVar6 = FUN_00400840(param_1,puVar2);
                      local_e0 = 0;
                      *(int *)(param_1 + 5) = iVar6;
                    }
                    else {
                      local_e0 = 0;
                    }
                    goto LAB_00410d04;
                  }
                  if (iVar6 == 0x40) {
                    lVar13 = param_1[0x17];
                    lVar21 = *(long *)(lVar13 + 0x38);
                    iVar6 = *(int *)(lVar13 + 0xc);
                    while ((iVar6 != 8 && (iVar6 != 0x45))) {
                      if ((iVar6 == 0x93 || iVar6 == 0xf7) || (iVar6 == 0x6a)) goto LAB_00411bec;
                      uVar24 = *(undefined8 *)(lVar13 + 0x10);
                      lVar19 = *(long *)(lVar13 + 0x18);
                      if (iVar6 == 0x40) {
                        if ((lVar19 == 0) || (*(long *)(lVar13 + 0x20) == 0)) goto LAB_00411bec;
                        lVar19 = FUN_003f55a0(param_1[1],uVar24,lVar19);
                        if (lVar19 == 0) goto LAB_00411010;
                        lVar22 = param_1[0x17];
                      }
                      else if (iVar6 == 0x5f) {
                        if (lVar19 == 0) goto LAB_00411bec;
                        lVar19 = FUN_003f5600(param_1[1],uVar24,lVar19);
                        if (lVar19 == 0) goto LAB_00411010;
                        lVar22 = param_1[0x17];
                      }
                      else if (iVar6 == 0x3f) {
                        if (lVar19 == 0) goto LAB_00411bec;
                        lVar19 = FUN_003f5660(param_1[1],uVar24,lVar19);
                        if (lVar19 == 0) goto LAB_00411010;
                        lVar22 = param_1[0x17];
                      }
                      else if (iVar6 == 0x43) {
                        if (*(long *)(lVar13 + 0x28) == 0) goto LAB_00411bec;
                        lVar19 = FUN_003f56c0(param_1[1],uVar24,lVar19);
                        if (lVar19 == 0) goto LAB_00411010;
                        lVar22 = param_1[0x17];
                      }
                      else if (iVar6 == 0x69) {
                        if (lVar19 == 0) goto LAB_00411bec;
                        if ((*(int *)(lVar19 + 0x14) != 0) &&
                           (puVar17 = *(ushort **)
                                       (*(long *)(lVar19 + 0x18) +
                                       (ulong)(*(int *)(lVar19 + 0x14) - 1) * 8),
                           puVar17 != (ushort *)0x0)) {
                          if ((*puVar17 & 0x1ff) == 0x4c) {
                            lVar22 = 8;
                            uVar8 = 1;
                          }
                          else {
                            if ((*puVar17 & 0x1ff) != 0x4d) goto LAB_004124bc;
                            lVar22 = 0;
                            uVar8 = 0;
                          }
                          if (uVar8 < *(uint *)(puVar17 + 10)) {
                            lVar22 = *(long *)(*(long *)(puVar17 + 0xc) + lVar22);
                            while (lVar22 == 0) {
                              uVar8 = uVar8 + 1;
                              if (uVar8 == *(uint *)(puVar17 + 10)) goto LAB_00413144;
                              lVar22 = *(long *)(*(long *)(puVar17 + 0xc) + (ulong)uVar8 * 8);
                            }
                          }
                          else {
LAB_00413144:
                            FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                         "no statement between a label and the end of the switch statement\n"
                                        );
                          }
                        }
LAB_004124bc:
                        lVar19 = FUN_003f5740(param_1[1],uVar24,lVar19);
                        if (lVar19 == 0) goto LAB_00411010;
                        lVar22 = param_1[0x17];
                        param_1[0x18] = *(undefined8 *)param_1[0x18];
                      }
                      else {
                        lVar19 = *(long *)(lVar13 + 0x40);
                        lVar22 = lVar13;
                      }
                      uVar26 = *(undefined4 *)(lVar22 + 0x4c);
                      uVar3 = *(undefined4 *)(lVar22 + 0x50);
                      FUN_003f5ba0(lVar19,*(undefined4 *)(lVar22 + 0x48));
                      FUN_003f5bc0(lVar19,uVar26);
                      FUN_003f5be0(lVar19,uVar3);
                      *(undefined1 *)(lVar19 + 0x24) = 1;
                      *(undefined8 *)(lVar19 + 0x30) = param_1[0xc];
                      plVar23 = (long *)param_1[0x17];
                      if (((*(int *)((long)plVar23 + 0xc) - 0x3fU & 0xfffffffb) == 0) ||
                         (*(int *)((long)plVar23 + 0xc) == 0x5f)) {
                        *(int *)(param_1 + 0xf) = *(int *)(param_1 + 0xf) + -1;
                        lVar22 = *plVar23;
                        param_1[0x17] = lVar22;
                        iVar6 = *(int *)(lVar22 + 0xc);
                        if (iVar6 != 0x3f) goto LAB_004116e0;
LAB_004117e4:
                        *(long *)(lVar22 + 0x10) = lVar19;
                        lVar22 = param_1[0x17];
                        iVar6 = *(int *)(lVar22 + 0xc);
                      }
                      else {
                        lVar22 = *plVar23;
                        param_1[0x17] = lVar22;
                        iVar6 = *(int *)(lVar22 + 0xc);
                        if (iVar6 == 0x3f) goto LAB_004117e4;
LAB_004116e0:
                        if ((iVar6 == 0x5f) || (iVar6 == 0x45)) {
LAB_004117f4:
                          *(long *)(lVar22 + 0x18) = lVar19;
                          lVar22 = param_1[0x17];
                          iVar6 = *(int *)(lVar22 + 0xc);
                        }
                        else if (iVar6 == 0x40) {
                          *(long *)(lVar22 + 0x20) = lVar19;
                          lVar22 = param_1[0x17];
                          iVar6 = *(int *)(lVar22 + 0xc);
                        }
                        else if (iVar6 == 0x43) {
                          *(long *)(lVar22 + 0x28) = lVar19;
                          lVar22 = param_1[0x17];
                          iVar6 = *(int *)(lVar22 + 0xc);
                        }
                        else {
                          if (iVar6 == 0x69) goto LAB_004117f4;
                          if ((iVar6 == 0x6a) || (iVar6 == 0x93)) {
                            iVar6 = FUN_003f4c20(param_1[3],*(undefined8 *)(lVar22 + 0x40),lVar19,
                                                 param_1[1]);
                          }
                          else {
                            if (*(long *)(lVar22 + 0x38) == 0) goto LAB_0041173c;
                            iVar6 = FUN_003f4c20(param_1[3],*(long *)(lVar22 + 0x38),lVar19,
                                                 param_1[1]);
                          }
                          if (iVar6 == 0) goto LAB_00411010;
                          lVar22 = param_1[0x17];
                          iVar6 = *(int *)(lVar22 + 0xc);
                        }
                      }
LAB_0041173c:
                      if ((lVar13 == lVar22) || (lVar21 != *(long *)(lVar22 + 0x38))) break;
                      lVar13 = lVar22;
                    }
                    if (iVar6 != 0x45) {
LAB_00411bec:
                      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                   "else statement not preceded by if\n");
                      goto LAB_00411334;
                    }
                    iVar6 = *(int *)(param_1 + 8);
                    if (iVar6 == 0xf7) {
                      iVar6 = *(int *)(param_1 + 5);
                      if (iVar6 == 0xf7) {
                        iVar6 = FUN_00400840(param_1,0);
                      }
                      else {
                        *(undefined4 *)(param_1 + 5) = 0xf7;
                      }
                    }
                    else {
                      *(undefined4 *)(param_1 + 8) = 0xf7;
                    }
                    if (iVar6 != 0x40) {
                      uVar24 = 0x40;
                      goto LAB_00411b90;
                    }
                    *(undefined4 *)(param_1[0x17] + 0xc) = 0x40;
                    iVar6 = *(int *)(param_1 + 8);
                    goto joined_r0x00412e28;
                  }
                  if (iVar6 == 0x5f) {
                    iVar6 = *(int *)(param_1 + 8);
                    uStack_24 = *(undefined4 *)(param_1 + 0x1b);
                    local_20 = *(undefined4 *)((long)param_1 + 0xdc);
                    local_28 = *(undefined4 *)((long)param_1 + 0xd4);
                    uVar24 = param_1[0xc];
                    if (iVar6 == 0xf7) {
                      iVar6 = *(int *)(param_1 + 5);
                      if (iVar6 == 0xf7) {
                        iVar6 = FUN_00400840(param_1,0);
                      }
                      else {
                        *(undefined4 *)(param_1 + 5) = 0xf7;
                      }
                    }
                    else {
                      *(undefined4 *)(param_1 + 8) = 0xf7;
                    }
                    uVar15 = 0x5f;
                    if (iVar6 != 0x5f) {
LAB_00411b24:
                      uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                      uVar27 = param_1[3];
                      local_f0 = FUN_00423c00(uVar15);
                      uVar24 = FUN_00423c00(iVar6);
                      goto LAB_004115e4;
                    }
                    if ((*(int *)(param_1[0x17] + 0xc) != 0x3f) ||
                       (*(long *)(param_1[0x17] + 0x10) == 0)) {
                      lVar13 = FUN_005140e0(param_1[0xc]);
                      param_1[0xc] = lVar13;
                      if (lVar13 == 0) goto LAB_0041202c;
                    }
                    iVar6 = *(int *)(param_1 + 8);
                    if (iVar6 == 0xf7) {
                      iVar6 = *(int *)(param_1 + 5);
                      if (iVar6 == 0xf7) {
                        iVar6 = FUN_00400840(param_1,0);
                      }
                      else {
                        *(undefined4 *)(param_1 + 5) = 0xf7;
                      }
                    }
                    else {
                      *(undefined4 *)(param_1 + 8) = 0xf7;
                    }
                    if (iVar6 != 0xd) {
                      uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                      uVar28 = param_1[3];
                      uVar15 = FUN_00423c00(0xd);
                      uVar27 = FUN_00423c00(iVar6);
                      FUN_00512fc0(uVar28,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",uVar15,
                                   uVar27);
                      FUN_00401780(param_1);
                      param_1[0xc] = uVar24;
                    }
                    local_e0 = FUN_00408ce0(param_1);
                    if (local_e0 != 0) {
                      iVar6 = *(int *)(param_1 + 8);
                      if (iVar6 == 0xf7) {
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,0);
                        }
                        else {
                          *(undefined4 *)(param_1 + 5) = 0xf7;
                        }
                      }
                      else {
                        *(undefined4 *)(param_1 + 8) = 0xf7;
                      }
                      if (iVar6 != 0xe) {
                        uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                        uVar28 = param_1[3];
                        local_e0 = 0;
                        uVar15 = FUN_00423c00(0xe);
                        uVar27 = FUN_00423c00(iVar6);
                        FUN_00512fc0(uVar28,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",
                                     uVar15,uVar27);
                        FUN_00401780(param_1);
                        param_1[0xc] = uVar24;
                      }
                      lVar13 = param_1[0x17];
                      if ((*(int *)(lVar13 + 0xc) == 0x3f) && (*(long *)(lVar13 + 0x10) != 0)) {
                        *(long *)(lVar13 + 0x18) = local_e0;
                        iVar6 = FUN_00402640(param_1,1);
                        if (iVar6 == 0) goto LAB_00411018;
                      }
                      else {
                        iVar6 = FUN_004009a0(param_1,auStack_18,1,local_b8,0x5f,uVar24,
                                             CONCAT44(uStack_24,local_28),local_20);
                        if (iVar6 == 0) goto LAB_00411018;
                        *(long *)(param_1[0x17] + 0x10) = local_e0;
                      }
LAB_0041132c:
                      if (local_e0 != 0) goto LAB_00411240;
                    }
LAB_00411334:
                    if (*(int *)(param_1[3] + 0x2c) != 0) goto LAB_00411018;
                    local_e0 = 0;
                    FUN_00401780(param_1);
                  }
                  else {
                    if (iVar6 != 0x3f) {
                      if (iVar6 != 0x43) {
                        if (iVar6 == 0x69) {
                          iVar6 = *(int *)(param_1 + 8);
                          uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                          uStack_24 = *(undefined4 *)(param_1 + 0x1b);
                          local_20 = *(undefined4 *)((long)param_1 + 0xdc);
                          local_28 = uVar26;
                          if (iVar6 == 0xf7) {
                            iVar6 = *(int *)(param_1 + 5);
                            if (iVar6 == 0xf7) {
                              iVar6 = FUN_00400840(param_1,0);
                            }
                            else {
                              *(undefined4 *)(param_1 + 5) = 0xf7;
                            }
                            if (iVar6 == 0x69) {
                              iVar6 = *(int *)(param_1 + 8);
                              if (iVar6 == 0xf7) goto LAB_004120c4;
                              *(undefined4 *)(param_1 + 8) = 0xf7;
                              goto LAB_004120d8;
                            }
                            uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                            uVar24 = 0x69;
                          }
                          else {
                            *(undefined4 *)(param_1 + 8) = 0xf7;
                            if (iVar6 == 0x69) {
LAB_004120c4:
                              iVar6 = *(int *)(param_1 + 5);
                              if (iVar6 == 0xf7) {
                                iVar6 = FUN_00400840(param_1,0);
                              }
                              else {
                                *(undefined4 *)(param_1 + 5) = 0xf7;
                              }
LAB_004120d8:
                              if (iVar6 != 0xd) goto LAB_00411f84;
                              local_e0 = FUN_00408ce0(param_1);
                              if (local_e0 == 0) goto LAB_00411334;
                              iVar6 = *(int *)(param_1 + 8);
                              if (iVar6 == 0xf7) {
                                iVar6 = *(int *)(param_1 + 5);
                                if (iVar6 == 0xf7) {
                                  iVar6 = FUN_00400840(param_1,0);
                                }
                                else {
                                  *(undefined4 *)(param_1 + 5) = 0xf7;
                                }
                              }
                              else {
                                *(undefined4 *)(param_1 + 8) = 0xf7;
                              }
                              if (iVar6 != 0xe) goto LAB_0041210c;
                              iVar6 = FUN_004009a0(param_1,auStack_18,0,local_b8,0x69,param_1[0xc],
                                                   CONCAT44(uStack_24,local_28),local_20);
                              if (iVar6 != 0) {
                                puVar16 = (undefined8 *)FUN_003d5880(auStack_18,0x10);
                                if (puVar16 != (undefined8 *)0x0) {
                                  *puVar16 = param_1[0x18];
                                  *(undefined4 *)(puVar16 + 1) = 0;
                                  *(undefined4 *)((long)puVar16 + 0xc) = 0;
                                  param_1[0x18] = puVar16;
                                  goto LAB_004121cc;
                                }
                                goto LAB_0041202c;
                              }
                              goto LAB_00411018;
                            }
                            uVar24 = 0x69;
                          }
                        }
                        else {
                          if (iVar6 == 0x93) {
                            plVar23 = (long *)param_1[0x17];
                            iVar6 = *(int *)((long)plVar23 + 0xc);
                            if ((iVar6 == 0x6a) || (iVar6 == 0x93)) {
                              lVar13 = plVar23[8];
                              if (((iVar6 - 0x3fU & 0xfffffffb) == 0) || (iVar6 == 0x5f)) {
                                *(int *)(param_1 + 0xf) = *(int *)(param_1 + 0xf) + -1;
                              }
                              lVar21 = *plVar23;
                              param_1[0x17] = lVar21;
                              iVar6 = FUN_003f4c20(param_1[3],*(undefined8 *)(lVar21 + 0x38),lVar13,
                                                   param_1[1]);
                              if (iVar6 == 0) goto LAB_0041202c;
                            }
                            iVar6 = *(int *)(param_1 + 8);
                            uStack_24 = *(undefined4 *)(param_1 + 0x1b);
                            local_20 = *(undefined4 *)((long)param_1 + 0xdc);
                            local_28 = *(undefined4 *)((long)param_1 + 0xd4);
                            if (iVar6 == 0xf7) {
                              iVar6 = *(int *)(param_1 + 5);
                              if (iVar6 == 0xf7) {
                                iVar6 = FUN_00400840(param_1,0);
                              }
                              else {
                                *(undefined4 *)(param_1 + 5) = 0xf7;
                              }
                            }
                            else {
                              *(undefined4 *)(param_1 + 8) = 0xf7;
                            }
                            if (iVar6 != 0x93) {
                              uVar24 = 0x93;
                              goto LAB_00411b90;
                            }
                            lVar13 = FUN_00405a00(param_1,0,0xb);
                            if (lVar13 == 0) goto LAB_00411334;
                            iVar6 = *(int *)(param_1 + 8);
                            if (iVar6 == 0xf7) {
                              iVar6 = *(int *)(param_1 + 5);
                              if (iVar6 == 0xf7) {
                                iVar6 = FUN_00400840(param_1,0);
                              }
                              else {
                                *(undefined4 *)(param_1 + 5) = 0xf7;
                              }
                            }
                            else {
                              *(undefined4 *)(param_1 + 8) = 0xf7;
                            }
                            if (iVar6 != 0xb) {
                              uVar15 = 0xb;
                              goto LAB_00411b24;
                            }
                            iVar6 = FUN_004009a0(param_1,auStack_18,0,local_b8,0x93,param_1[0xc],
                                                 CONCAT44(uStack_24,local_28),local_20);
                            if (iVar6 != 0) {
                              local_e0 = FUN_003f57a0(param_1[1],lVar13);
joined_r0x004131bc:
                              if (local_e0 != 0) {
                                FUN_003f5ba0(local_e0,*(undefined4 *)((long)param_1 + 0xd4));
                                FUN_003f5bc0(local_e0,*(undefined4 *)(param_1 + 0x1b));
                                FUN_003f5be0(local_e0,*(undefined4 *)((long)param_1 + 0xdc));
                                *(undefined1 *)(local_e0 + 0x24) = 1;
                                *(long *)(param_1[0x17] + 0x40) = local_e0;
                                goto LAB_00411240;
                              }
                              goto LAB_0041202c;
                            }
                            goto LAB_00411018;
                          }
                          if (iVar6 != 0x6a) goto LAB_0041132c;
                          plVar23 = (long *)param_1[0x17];
                          iVar6 = *(int *)((long)plVar23 + 0xc);
                          if ((iVar6 == 0x6a) || (iVar6 == 0x93)) {
                            lVar13 = plVar23[8];
                            if (((iVar6 - 0x3fU & 0xfffffffb) == 0) || (iVar6 == 0x5f)) {
                              *(int *)(param_1 + 0xf) = *(int *)(param_1 + 0xf) + -1;
                            }
                            lVar21 = *plVar23;
                            param_1[0x17] = lVar21;
                            iVar6 = FUN_003f4c20(param_1[3],*(undefined8 *)(lVar21 + 0x38),lVar13,
                                                 param_1[1]);
                            if (iVar6 == 0) goto LAB_0041202c;
                          }
                          iVar6 = *(int *)(param_1 + 8);
                          uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                          uStack_24 = *(undefined4 *)(param_1 + 0x1b);
                          local_20 = *(undefined4 *)((long)param_1 + 0xdc);
                          local_28 = uVar26;
                          if (iVar6 == 0xf7) {
                            iVar6 = *(int *)(param_1 + 5);
                            if (iVar6 == 0xf7) {
                              iVar6 = FUN_00400840(param_1,0);
                            }
                            else {
                              *(undefined4 *)(param_1 + 5) = 0xf7;
                            }
                            if (iVar6 != 0x6a) {
                              uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                              uVar24 = 0x6a;
                              goto LAB_004115b8;
                            }
                            iVar6 = *(int *)(param_1 + 8);
                            if (iVar6 == 0xf7) goto LAB_004121f8;
                            *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_0041220c:
                            if (iVar6 != 0xb) {
                              uVar24 = 0xb;
                              goto LAB_00411b90;
                            }
                            iVar6 = FUN_004009a0(param_1,auStack_18,0,local_b8,0x6a,param_1[0xc],
                                                 CONCAT44(uStack_24,local_28),local_20);
                            if (iVar6 != 0) {
                              local_e0 = FUN_003f5800(param_1[1]);
                              goto joined_r0x004131bc;
                            }
                            goto LAB_00411018;
                          }
                          *(undefined4 *)(param_1 + 8) = 0xf7;
                          if (iVar6 == 0x6a) {
LAB_004121f8:
                            iVar6 = *(int *)(param_1 + 5);
                            if (iVar6 == 0xf7) {
                              iVar6 = FUN_00400840(param_1,0);
                            }
                            else {
                              *(undefined4 *)(param_1 + 5) = 0xf7;
                            }
                            goto LAB_0041220c;
                          }
                          uVar24 = 0x6a;
                        }
LAB_004115b8:
                        uVar27 = param_1[3];
                        local_f0 = FUN_00423c00(uVar24);
                        uVar24 = FUN_00423c00(iVar6);
                        goto LAB_004115e4;
                      }
                      iVar6 = *(int *)(param_1 + 8);
                      uStack_24 = *(undefined4 *)(param_1 + 0x1b);
                      local_20 = *(undefined4 *)((long)param_1 + 0xdc);
                      local_28 = *(undefined4 *)((long)param_1 + 0xd4);
                      uVar24 = param_1[0xc];
                      if (iVar6 == 0xf7) {
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,0);
                        }
                        else {
                          *(undefined4 *)(param_1 + 5) = 0xf7;
                        }
                      }
                      else {
                        *(undefined4 *)(param_1 + 8) = 0xf7;
                      }
                      if (iVar6 != 0x43) {
                        uVar15 = 0x43;
                        goto LAB_00411b24;
                      }
                      lVar13 = FUN_005140e0(param_1[0xc]);
                      param_1[0xc] = lVar13;
                      if (lVar13 == 0) goto LAB_0041202c;
                      iVar6 = *(int *)(param_1 + 8);
                      if (iVar6 == 0xf7) {
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,0);
                        }
                        else {
                          *(undefined4 *)(param_1 + 5) = 0xf7;
                        }
                        if (iVar6 != 0xd) goto LAB_00412640;
LAB_00412688:
                        if (*(int *)(param_1 + 8) == 0xf7) goto LAB_00412ba8;
                        if (*(int *)(param_1 + 8) != 7) goto LAB_0041269c;
                        lVar13 = 0;
                        *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_00412f84:
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,puVar2);
                          *(int *)(param_1 + 5) = iVar6;
                        }
                      }
                      else {
                        *(undefined4 *)(param_1 + 8) = 0xf7;
                        if (iVar6 != 0xd) {
LAB_00412640:
                          uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                          uVar28 = param_1[3];
                          uVar15 = FUN_00423c00(0xd);
                          uVar27 = FUN_00423c00(iVar6);
                          FUN_00512fc0(uVar28,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",
                                       uVar15,uVar27);
                          FUN_00401780(param_1);
                          param_1[0xc] = uVar24;
                          goto LAB_00412688;
                        }
LAB_00412ba8:
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,puVar2);
                          *(int *)(param_1 + 5) = iVar6;
                        }
                        if (iVar6 == 7) {
                          lVar13 = 0;
                        }
                        else {
LAB_0041269c:
                          cVar5 = FUN_00402000(param_1);
                          if (cVar5 == '\0') {
                            lVar13 = FUN_00405a00(param_1,0,0xe);
                          }
                          else {
                            lVar13 = FUN_0040ab20(param_1,0);
                          }
                          if (lVar13 == 0) goto LAB_00411334;
                        }
                        iVar6 = *(int *)(param_1 + 8);
                        if (iVar6 == 0xf7) {
                          iVar6 = *(int *)(param_1 + 5);
                          if (iVar6 == 0xf7) {
                            iVar6 = FUN_00400840(param_1,0);
                          }
                          else {
                            *(undefined4 *)(param_1 + 5) = 0xf7;
                          }
                          if (iVar6 != 7) goto LAB_004126dc;
                        }
                        else {
                          *(undefined4 *)(param_1 + 8) = 0xf7;
                          if (iVar6 == 7) goto LAB_00412f84;
LAB_004126dc:
                          uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                          uVar28 = param_1[3];
                          uVar15 = FUN_00423c00(7);
                          uVar27 = FUN_00423c00(iVar6);
                          FUN_00512fc0(uVar28,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",
                                       uVar15,uVar27);
                          FUN_00401780(param_1);
                          param_1[0xc] = uVar24;
                        }
                        iVar6 = *(int *)(param_1 + 8);
                        if (iVar6 == 0xf7) goto LAB_00412f84;
                      }
                      if (iVar6 == 7) {
                        lVar21 = FUN_003f50c0(param_1[1],1);
                        if (lVar21 != 0) {
                          FUN_003f5ba0(lVar21,*(undefined4 *)((long)param_1 + 0xd4));
                          FUN_003f5bc0(lVar21,*(undefined4 *)(param_1 + 0x1b));
                          FUN_003f5be0(lVar21,*(undefined4 *)((long)param_1 + 0xdc));
                          *(undefined1 *)(lVar21 + 0x24) = 1;
                          lVar19 = FUN_003f7480(param_1[4],3,1);
                          *(long *)(lVar21 + 8) = lVar19;
                          if (lVar19 != 0) {
                            puVar16 = *(undefined8 **)(lVar21 + 0x38);
                            uVar15 = FUN_0041edc0(1);
                            *puVar16 = uVar15;
                            goto LAB_00412748;
                          }
                        }
LAB_00411470:
                        FUN_00512fa0(param_1[3]);
                        goto LAB_00411334;
                      }
                      lVar21 = FUN_00408ce0(param_1);
                      if (lVar21 == 0) goto LAB_00411334;
LAB_00412748:
                      iVar6 = *(int *)(param_1 + 8);
                      local_e0 = lVar21;
                      if (iVar6 == 0xf7) {
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,0);
                        }
                        else {
                          *(undefined4 *)(param_1 + 5) = 0xf7;
                        }
                        if (iVar6 != 7) goto LAB_00412c7c;
LAB_00412cd8:
                        if (*(int *)(param_1 + 8) == 0xf7) goto LAB_00412768;
                        lVar19 = 0;
                        if (*(int *)(param_1 + 8) != 0xe) goto LAB_0041277c;
                        iVar6 = 0xe;
LAB_004127a4:
                        *(undefined4 *)(param_1 + 8) = 0xf7;
                      }
                      else {
                        *(undefined4 *)(param_1 + 8) = 0xf7;
                        if (iVar6 != 7) {
LAB_00412c7c:
                          uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                          uVar28 = param_1[3];
                          local_e0 = 0;
                          uVar15 = FUN_00423c00(7);
                          uVar27 = FUN_00423c00(iVar6);
                          FUN_00512fc0(uVar28,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",
                                       uVar15,uVar27);
                          FUN_00401780(param_1);
                          param_1[0xc] = uVar24;
                          goto LAB_00412cd8;
                        }
LAB_00412768:
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,puVar2);
                          *(int *)(param_1 + 5) = iVar6;
                        }
                        if (iVar6 == 0xe) {
                          lVar19 = 0;
                        }
                        else {
LAB_0041277c:
                          lVar19 = FUN_00405a00(param_1,0,0xe);
                          if (lVar19 == 0) goto LAB_00411334;
                          local_e0 = lVar19;
                        }
                        iVar6 = *(int *)(param_1 + 8);
                        if (iVar6 != 0xf7) goto LAB_004127a4;
                        iVar6 = *(int *)(param_1 + 5);
                        if (iVar6 == 0xf7) {
                          iVar6 = FUN_00400840(param_1,0);
                        }
                        else {
                          *(undefined4 *)(param_1 + 5) = 0xf7;
                        }
                      }
                      if (iVar6 == 0xe) {
                        if (local_e0 != 0) {
                          iVar6 = FUN_004009a0(param_1,auStack_18,1,local_b8,0x43,uVar24,
                                               CONCAT44(uStack_24,local_28),local_20);
                          if (iVar6 != 0) {
                            *(long *)(param_1[0x17] + 0x10) = lVar13;
                            *(long *)(param_1[0x17] + 0x18) = lVar21;
                            *(long *)(param_1[0x17] + 0x20) = lVar19;
                            goto LAB_00411240;
                          }
                          goto LAB_00411018;
                        }
                      }
                      else {
                        uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                        uVar28 = param_1[3];
                        uVar15 = FUN_00423c00(0xe);
                        uVar27 = FUN_00423c00(iVar6);
                        FUN_00512fc0(uVar28,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",
                                     uVar15,uVar27);
                        FUN_00401780(param_1);
                        param_1[0xc] = uVar24;
                      }
                      goto LAB_00411334;
                    }
                    iVar6 = *(int *)(param_1 + 8);
                    uStack_24 = *(undefined4 *)(param_1 + 0x1b);
                    local_20 = *(undefined4 *)((long)param_1 + 0xdc);
                    local_28 = *(undefined4 *)((long)param_1 + 0xd4);
                    if (iVar6 == 0xf7) {
                      iVar6 = *(int *)(param_1 + 5);
                      if (iVar6 == 0xf7) {
                        iVar6 = FUN_00400840(param_1,0);
                      }
                      else {
                        *(undefined4 *)(param_1 + 5) = 0xf7;
                      }
                    }
                    else {
                      *(undefined4 *)(param_1 + 8) = 0xf7;
                    }
                    if (iVar6 != 0x3f) {
                      uVar24 = 0x3f;
                      goto LAB_00411b90;
                    }
                    iVar6 = FUN_004009a0(param_1,auStack_18,0,local_b8,0x3f,param_1[0xc],
                                         CONCAT44(uStack_24,local_28),local_20);
                    if (iVar6 == 0) goto LAB_00411018;
                  }
LAB_00411240:
                  iVar6 = *(int *)(param_1 + 8);
joined_r0x00412e28:
                  if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
                    iVar6 = FUN_00400840(param_1,puVar2);
                    *(int *)(param_1 + 5) = iVar6;
                  }
                  goto LAB_00410d04;
                }
                iVar6 = FUN_00402640(param_1,1);
                if (iVar6 == 0) {
                  uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                  uVar24 = param_1[3];
                  uVar14 = FUN_00423c00(9);
                  pcVar20 = "Expected literal or \'(\', got \'%s\'\n";
LAB_004133e8:
                  FUN_00512fc0(uVar24,0xc,uVar26,pcVar20,uVar14);
                  goto LAB_00411018;
                }
                if (param_1[0x17] == 0) {
                  iVar6 = *(int *)(param_1 + 8);
                  if (iVar6 == 0xf7) {
                    iVar6 = *(int *)(param_1 + 5);
                    if (iVar6 == 0xf7) {
                      iVar6 = FUN_00400840(param_1,0);
                    }
                    else {
                      *(undefined4 *)(param_1 + 5) = 0xf7;
                    }
                    if (iVar6 != 8) goto LAB_00413000;
                    goto LAB_004122f0;
                  }
                  *(undefined4 *)(param_1 + 8) = 0xf7;
                  if (iVar6 == 8) goto LAB_00412b90;
LAB_00413000:
                  uVar14 = 8;
LAB_00413004:
                  uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                  uVar15 = param_1[3];
                  uVar14 = FUN_00423c00(uVar14);
                  uVar24 = FUN_00423c00(iVar6);
                  FUN_00512fc0(uVar15,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",uVar14,
                               uVar24);
                  goto LAB_00411018;
                }
LAB_004122f0:
                iVar6 = *(int *)(param_1 + 8);
                if (iVar6 == 0xf7) {
LAB_00412b90:
                  iVar6 = *(int *)(param_1 + 5);
                  if (iVar6 == 0xf7) {
                    iVar6 = FUN_00400840(param_1,0);
                  }
                  else {
                    *(undefined4 *)(param_1 + 5) = 0xf7;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 8) = 0xf7;
                }
                if (iVar6 != 9) {
                  uVar14 = 9;
                  goto LAB_00413004;
                }
                if (*(int *)(param_1[0x17] + 0xc) != 8) {
                  uVar24 = param_1[3];
                  uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
                  uVar14 = FUN_00423c00(8);
                  pcVar20 = "No matching %s found\n";
                  goto LAB_004133e8;
                }
                local_b8 = *(long *)(param_1[0x17] + 0x38);
                *(undefined8 *)(local_b8 + 0x30) = param_1[0xc];
                plVar23 = (long *)param_1[0x17];
                if ((int)plVar23[1] == 0) {
                  param_1[0xc] = plVar23[6];
                }
                else if ((int)plVar23[1] == 1) {
                  param_1[0xc] = *(undefined8 *)plVar23[6];
                }
                if (((*(int *)((long)plVar23 + 0xc) - 0x3fU & 0xfffffffb) == 0) ||
                   (*(int *)((long)plVar23 + 0xc) == 0x5f)) {
                  *(int *)(param_1 + 0xf) = *(int *)(param_1 + 0xf) + -1;
                }
                lVar13 = *plVar23;
                param_1[0x17] = lVar13;
                iVar6 = FUN_00400c40(param_1,*(undefined4 *)(lVar13 + 0xc),local_b8);
                if (iVar6 == 0) goto LAB_00411018;
                plVar23 = (long *)param_1[0x17];
                lVar13 = plVar23[7];
                if (plVar23[7] == 0) goto LAB_00411968;
LAB_00411954:
                local_b8 = lVar13;
                iVar6 = *(int *)(param_1 + 8);
                if ((iVar6 != 0xf7) || (iVar6 = *(int *)(param_1 + 5), iVar6 != 0xf7))
                goto joined_r0x00410cd4;
                iVar6 = FUN_00400840(param_1,puVar2);
                *(int *)(param_1 + 5) = iVar6;
                if (iVar6 == 0) break;
              } while( true );
            }
            plVar23 = (long *)param_1[0x17];
LAB_00411968:
            param_1[0xc] = uVar14;
LAB_00411020:
            if (((*(int *)((long)plVar23 + 0xc) - 0x3fU & 0xfffffffb) == 0) ||
               (*(int *)((long)plVar23 + 0xc) == 0x5f)) {
              *(int *)(param_1 + 0xf) = *(int *)(param_1 + 0xf) + -1;
            }
            plVar23 = (long *)*plVar23;
            param_1[0x17] = plVar23;
            if (local_b8 == 0) {
              param_1[0xc] = uVar12;
              param_1[0xe] = 0;
              goto LAB_00410b80;
            }
            if (plVar23 != (long *)0x0) goto LAB_00411080;
            *(long *)(local_b8 + 0x30) = local_f8;
            **(long **)(puVar25 + 0xc) = local_b8;
            *(long *)(*(long *)(puVar25 + 0x18) + 0x70) = local_b8;
            param_1[0xc] = uVar12;
            param_1[0xe] = 0;
          }
          else {
LAB_00410b1c:
            iVar6 = *(int *)(param_1 + 8);
            if (iVar6 == 0xf7) {
LAB_00410b28:
              iVar6 = *(int *)(param_1 + 5);
LAB_00410b2c:
              if (iVar6 == 0xf7) {
                iVar6 = FUN_00400840(param_1,0);
              }
              else {
                *(undefined4 *)(param_1 + 5) = 0xf7;
              }
            }
            else {
LAB_00410918:
              *(undefined4 *)(param_1 + 8) = 0xf7;
            }
            if (iVar6 != 7) {
              uVar24 = param_1[3];
              uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
              uVar12 = FUN_00423c00(7);
              uVar14 = FUN_00423c00(iVar6);
              FUN_00512fc0(uVar24,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",uVar12,uVar14);
              goto LAB_00410b80;
            }
          }
          iVar6 = FUN_003d57c0(auStack_18);
        } while (iVar6 != 0);
      }
    }
  }
LAB_00410934:
  FUN_00512fa0(param_1[3]);
  return 0;
LAB_00410c48:
  plVar23 = (long *)*plVar23;
  if (plVar23 == (long *)0x0) goto LAB_00410c50;
  goto LAB_00410bbc;
LAB_00411010:
  FUN_00512fa0(param_1[3]);
LAB_00411018:
  plVar23 = (long *)param_1[0x17];
  local_b8 = 0;
  goto LAB_00411020;
LAB_00411080:
  do {
    if ((*(int *)((long)plVar23 + 0xc) == 8) || (*(int *)((long)plVar23 + 0xc) == 0xf7)) {
      uVar24 = param_1[3];
      uVar26 = *(undefined4 *)((long)param_1 + 0xd4);
      uVar12 = FUN_00423c00(9);
      uVar14 = FUN_00423c00(0);
      FUN_00512fc0(uVar24,0xc,uVar26,"Expected token \'%s\', found \'%s\'\n",uVar12,uVar14);
      plVar23 = (long *)param_1[0x17];
    }
    if (((*(int *)((long)plVar23 + 0xc) - 0x3fU & 0xfffffffb) == 0) ||
       (*(int *)((long)plVar23 + 0xc) == 0x5f)) {
      *(int *)(param_1 + 0xf) = *(int *)(param_1 + 0xf) + -1;
    }
    plVar23 = (long *)*plVar23;
    param_1[0x17] = plVar23;
  } while (plVar23 != (long *)0x0);
LAB_00410b80:
  iVar6 = FUN_003d57c0(auStack_18);
  if (iVar6 == 0) goto LAB_00410934;
LAB_00410980:
  FUN_003d5780(auStack_18);
  lVar13 = param_1[0x26];
  if (*(int *)(lVar13 + 0x1c) == 0) {
    *(undefined4 *)(lVar13 + 0x1c) = 1;
    lVar13 = param_1[0x26];
  }
  if (*(int *)(lVar13 + 0x20) == 0) {
    *(undefined4 *)(lVar13 + 0x20) = 2;
    lVar13 = param_1[0x26];
  }
  if (*(int *)(lVar13 + 0x34) == 0xffff) {
    *(undefined4 *)(lVar13 + 0x34) = 1;
    cVar5 = FUN_003ff240(param_1[0x10],0x2d);
    if (cVar5 != '\0') goto LAB_004109d8;
LAB_004109ec:
    lVar13 = param_1[0x26];
  }
  else {
    cVar5 = FUN_003ff240(param_1[0x10],0x2d);
    if (cVar5 == '\0') goto LAB_004109ec;
LAB_004109d8:
    lVar13 = param_1[0x26];
    if (*(int *)(lVar13 + 0x3c) == 0) {
      *(undefined4 *)(lVar13 + 0x3c) = 1;
      goto LAB_004109ec;
    }
  }
  iVar6 = *(int *)param_1[0xd];
  if (iVar6 == 5) {
    if (*(int *)(lVar13 + 0x28) != 0) goto LAB_00410a10;
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Missing valid declaration of the output patch vertex count (\'vertices\' layout qualifier)\n"
                );
    lVar13 = param_1[0x26];
    iVar6 = *(int *)param_1[0xd];
  }
  if (*(int *)(lVar13 + 0x2c) == 0) {
    if (iVar6 != 7) goto LAB_00410a10;
    FUN_00512fc0(param_1[3],0x66,*(undefined4 *)((long)param_1 + 0xd4),
                 "No input primitive mode specified in geometry shader\n");
    lVar13 = param_1[0x26];
    iVar6 = *(int *)param_1[0xd];
  }
  if (*(int *)(lVar13 + 0x30) == 0) {
    if (iVar6 != 7) goto LAB_00410a10;
    FUN_00512fc0(param_1[3],0x66,*(undefined4 *)((long)param_1 + 0xd4),
                 "No output primitive mode specified in geometry shader\n");
    iVar6 = *(int *)param_1[0xd];
  }
  if ((iVar6 == 7) && (*(int *)(param_1[0x26] + 0x38) == 0xffff)) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Missing valid declaration of the output max vertices (\'max_vertices\' layout qualifier)\n"
                );
  }
LAB_00410a10:
  FUN_00514840(&local_28,param_1[0xb]);
LAB_00410a38:
  do {
    lVar13 = FUN_00514860(&local_28);
    while( true ) {
      if (lVar13 == 0) {
        FUN_003f5ba0(lVar18,*(undefined4 *)((long)param_1 + 0xd4));
        FUN_003f5bc0(lVar18,*(undefined4 *)(param_1 + 0x1b));
        FUN_003f5be0(lVar18,*(undefined4 *)((long)param_1 + 0xdc));
        *(undefined1 *)(lVar18 + 0x24) = 1;
        return lVar18;
      }
      if ((*(ushort *)(lVar13 + 0x138) & 0xf1f) != 0x101) goto LAB_00410a38;
      uVar8 = *(uint *)(lVar13 + 100) >> 0xf & 0x1fff;
      if (uVar8 == 0x20) break;
      if (uVar8 < 0x21) {
        if (uVar8 == 2) {
          *(undefined4 *)(lVar13 + 0xc) = 0x10;
          *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
        }
        else if (uVar8 < 3) {
          *(undefined4 *)(lVar13 + 0xc) = 0;
          *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
        }
        else {
          if ((uVar8 == 8) || (uVar8 == 0x10)) break;
          if (uVar8 == 4) {
            if (*(int *)param_1[0xd] == 1) {
              *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
              *(undefined4 *)(lVar13 + 0xc) = 0x11;
              if (cVar4 != '\0') {
                *(byte *)(lVar13 + 0x6c) = *(byte *)(lVar13 + 0x6c) | 1;
              }
            }
            else {
              *(undefined4 *)(lVar13 + 0xc) = 0x12;
              *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
            }
          }
        }
        goto LAB_00410a38;
      }
      if (uVar8 == 0x200) {
LAB_00411528:
        *(undefined4 *)(lVar13 + 0xc) = 0x14;
        *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
        goto LAB_00410a38;
      }
      if (uVar8 < 0x201) {
        if (uVar8 == 0x80) {
          *(undefined4 *)(lVar13 + 0xc) = 2;
          *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
          goto LAB_00410a38;
        }
        if (uVar8 == 0x100) {
          *(undefined4 *)(lVar13 + 0xc) = 0;
          *(byte *)(lVar13 + 0x139) = *(byte *)(lVar13 + 0x139) | 0x20;
          *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
          goto LAB_00410a38;
        }
        if (uVar8 != 0x40) goto LAB_00410a38;
        *(undefined4 *)(lVar13 + 0xc) = 0x19;
        *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
      }
      else {
        if (uVar8 == 0x800) goto LAB_00411528;
        if (uVar8 == 0x1000) break;
        if (uVar8 != 0x400) goto LAB_00410a38;
        *(undefined4 *)(lVar13 + 0xc) = 0x19;
        *(byte *)(lVar13 + 0x138) = *(byte *)(lVar13 + 0x138) & 0xe0 | 4;
      }
      lVar13 = FUN_00514860(&local_28);
    }
    FUN_004006a0(lVar13,*(undefined4 *)param_1[0xd],cVar4);
  } while( true );
}

