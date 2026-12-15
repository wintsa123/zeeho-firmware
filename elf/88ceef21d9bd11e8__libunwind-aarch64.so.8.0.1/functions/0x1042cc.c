// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_001042cc
// address: 0x1042cc
// body: available
// range: 0x1042cc-0x1046a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001042cc(long param_1,undefined8 param_2,byte param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if (DAT_00122220 == '\0') {
    FUN_00103c24();
  }
  *(undefined8 *)(param_1 + 0x60) = 1;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = param_2;
  puVar1 = _Uaarch64_local_addr_space;
  *(long *)param_1 = param_1;
  *(undefined **)(param_1 + 8) = puVar1;
  *(undefined8 *)(param_1 + 0x78) = 2;
  *(undefined8 *)(param_1 + 0x80) = 3;
  *(undefined8 *)(param_1 + 0x90) = 4;
  *(undefined8 *)(param_1 + 0xa0) = 5;
  *(undefined8 *)(param_1 + 0xb0) = 6;
  *(undefined8 *)(param_1 + 0xc0) = 7;
  *(undefined8 *)(param_1 + 0xd0) = 8;
  *(undefined8 *)(param_1 + 0xe0) = 9;
  *(undefined8 *)(param_1 + 0xf0) = 10;
  *(undefined8 *)(param_1 + 0x100) = 0xb;
  *(undefined8 *)(param_1 + 0x58) = 2;
  *(undefined8 *)(param_1 + 0x68) = 2;
  *(undefined8 *)(param_1 + 0x70) = 2;
  *(undefined8 *)(param_1 + 0x88) = 2;
  *(undefined8 *)(param_1 + 0x98) = 2;
  *(undefined8 *)(param_1 + 0xa8) = 2;
  *(undefined8 *)(param_1 + 0xb8) = 2;
  *(undefined8 *)(param_1 + 200) = 2;
  *(undefined8 *)(param_1 + 0xd8) = 2;
  *(undefined8 *)(param_1 + 0xe8) = 2;
  *(undefined8 *)(param_1 + 0xf8) = 2;
  *(undefined8 *)(param_1 + 0x108) = 2;
  *(undefined8 *)(param_1 + 0x110) = 0xc;
  *(undefined8 *)(param_1 + 0x118) = 2;
  *(undefined8 *)(param_1 + 0x120) = 0xd;
  *(undefined8 *)(param_1 + 0x128) = 2;
  *(undefined8 *)(param_1 + 0x130) = 0xe;
  *(undefined8 *)(param_1 + 0x140) = 0xf;
  *(undefined8 *)(param_1 + 0x150) = 0x10;
  *(undefined8 *)(param_1 + 0x160) = 0x11;
  *(undefined8 *)(param_1 + 0x170) = 0x12;
  *(undefined8 *)(param_1 + 0x180) = 0x13;
  *(undefined8 *)(param_1 + 400) = 0x14;
  *(undefined8 *)(param_1 + 0x1a0) = 0x15;
  *(undefined8 *)(param_1 + 0x1b0) = 0x16;
  *(undefined8 *)(param_1 + 0x1c0) = 0x17;
  *(undefined8 *)(param_1 + 0x1d0) = 0x18;
  *(undefined8 *)(param_1 + 0x1e0) = 0x19;
  *(undefined8 *)(param_1 + 0x1f0) = 0x1a;
  *(undefined8 *)(param_1 + 0x200) = 0x1b;
  *(undefined8 *)(param_1 + 0x210) = 0x1c;
  *(undefined8 *)(param_1 + 0x138) = 2;
  *(undefined8 *)(param_1 + 0x148) = 2;
  *(undefined8 *)(param_1 + 0x158) = 2;
  *(undefined8 *)(param_1 + 0x168) = 2;
  *(undefined8 *)(param_1 + 0x178) = 2;
  *(undefined8 *)(param_1 + 0x188) = 2;
  *(undefined8 *)(param_1 + 0x198) = 2;
  *(undefined8 *)(param_1 + 0x1a8) = 2;
  *(undefined8 *)(param_1 + 0x1b8) = 2;
  *(undefined8 *)(param_1 + 0x1c8) = 2;
  *(undefined8 *)(param_1 + 0x1d8) = 2;
  *(undefined8 *)(param_1 + 0x1e8) = 2;
  *(undefined8 *)(param_1 + 0x1f8) = 2;
  *(undefined8 *)(param_1 + 0x208) = 2;
  *(undefined8 *)(param_1 + 0x218) = 2;
  *(undefined8 *)(param_1 + 0x220) = 0x1d;
  *(undefined8 *)(param_1 + 0x228) = 2;
  *(undefined8 *)(param_1 + 0x230) = 0x1e;
  *(undefined8 *)(param_1 + 0x240) = 0x1f;
  *(undefined8 *)(param_1 + 0x250) = 0x20;
  *(undefined8 *)(param_1 + 0x260) = 0x21;
  *(undefined8 *)(param_1 + 0x450) = 0x40;
  *(undefined8 *)(param_1 + 0x460) = 0x41;
  *(undefined8 *)(param_1 + 0x470) = 0x42;
  *(undefined8 *)(param_1 + 0x480) = 0x43;
  *(undefined8 *)(param_1 + 0x490) = 0x44;
  *(undefined8 *)(param_1 + 0x4a0) = 0x45;
  *(undefined8 *)(param_1 + 0x4b0) = 0x46;
  *(undefined8 *)(param_1 + 0x4c0) = 0x47;
  *(undefined8 *)(param_1 + 0x4d0) = 0x48;
  *(undefined8 *)(param_1 + 0x4e0) = 0x49;
  *(undefined8 *)(param_1 + 0x4f0) = 0x4a;
  *(undefined8 *)(param_1 + 0x238) = 2;
  *(undefined8 *)(param_1 + 0x248) = 2;
  *(undefined8 *)(param_1 + 600) = 2;
  *(undefined8 *)(param_1 + 0x268) = 2;
  *(undefined8 *)(param_1 + 0x458) = 2;
  *(undefined8 *)(param_1 + 0x468) = 2;
  *(undefined8 *)(param_1 + 0x478) = 2;
  *(undefined8 *)(param_1 + 0x488) = 2;
  *(undefined8 *)(param_1 + 0x498) = 2;
  *(undefined8 *)(param_1 + 0x4a8) = 2;
  *(undefined8 *)(param_1 + 0x4b8) = 2;
  *(undefined8 *)(param_1 + 0x4c8) = 2;
  *(undefined8 *)(param_1 + 0x4d8) = 2;
  *(undefined8 *)(param_1 + 0x4e8) = 2;
  *(undefined8 *)(param_1 + 0x4f8) = 2;
  *(undefined8 *)(param_1 + 0x500) = 0x4b;
  *(undefined8 *)(param_1 + 0x508) = 2;
  *(undefined8 *)(param_1 + 0x510) = 0x4c;
  *(undefined8 *)(param_1 + 0x520) = 0x4d;
  *(undefined8 *)(param_1 + 0x530) = 0x4e;
  *(undefined8 *)(param_1 + 0x540) = 0x4f;
  *(undefined8 *)(param_1 + 0x550) = 0x50;
  *(undefined8 *)(param_1 + 0x560) = 0x51;
  *(undefined8 *)(param_1 + 0x570) = 0x52;
  *(undefined8 *)(param_1 + 0x580) = 0x53;
  *(undefined8 *)(param_1 + 0x590) = 0x54;
  *(undefined8 *)(param_1 + 0x5a0) = 0x55;
  *(undefined8 *)(param_1 + 0x5b0) = 0x56;
  *(undefined8 *)(param_1 + 0x5c0) = 0x57;
  *(undefined8 *)(param_1 + 0x5d0) = 0x58;
  *(undefined8 *)(param_1 + 0x5e0) = 0x59;
  *(undefined8 *)(param_1 + 0x5f0) = 0x5a;
  *(undefined8 *)(param_1 + 0x600) = 0x5b;
  *(undefined8 *)(param_1 + 0x518) = 2;
  *(undefined8 *)(param_1 + 0x528) = 2;
  *(undefined8 *)(param_1 + 0x538) = 2;
  *(undefined8 *)(param_1 + 0x548) = 2;
  *(undefined8 *)(param_1 + 0x558) = 2;
  *(undefined8 *)(param_1 + 0x568) = 2;
  *(undefined8 *)(param_1 + 0x578) = 2;
  *(undefined8 *)(param_1 + 0x588) = 2;
  *(undefined8 *)(param_1 + 0x598) = 2;
  *(undefined8 *)(param_1 + 0x5a8) = 2;
  *(undefined8 *)(param_1 + 0x5b8) = 2;
  *(undefined8 *)(param_1 + 0x5c8) = 2;
  *(undefined8 *)(param_1 + 0x5d8) = 2;
  *(undefined8 *)(param_1 + 0x5e8) = 2;
  *(undefined8 *)(param_1 + 0x5f8) = 2;
  *(undefined8 *)(param_1 + 0x608) = 2;
  *(undefined8 *)(param_1 + 0x610) = 0x5c;
  *(undefined8 *)(param_1 + 0x618) = 2;
  *(undefined8 *)(param_1 + 0x620) = 0x5d;
  *(undefined8 *)(param_1 + 0x630) = 0x5e;
  *(undefined8 *)(param_1 + 0x628) = 2;
  *(undefined8 *)(param_1 + 0x638) = 2;
  *(undefined8 *)(param_1 + 0x640) = 0x5f;
  *(undefined8 *)(param_1 + 0x648) = 2;
  puVar2 = (undefined8 *)(param_1 + 0x270);
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
  } while ((undefined8 *)(param_1 + 0x450) != puVar2);
  uVar3 = FUN_0010428c(param_1,*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_1 + 600),
                       param_1 + 0x18);
  if ((-1 < (int)uVar3) &&
     (uVar3 = FUN_0010428c(param_1,*(undefined8 *)(param_1 + 0x240),*(undefined8 *)(param_1 + 0x248)
                           ,param_1 + 0x10), -1 < (int)uVar3)) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x6a8) = 0;
    *(undefined4 *)(param_1 + 0x6c8) = 0;
    *(undefined8 *)(param_1 + 0x6d0) = 0;
    *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xf0 | (param_3 & 1) << 1;
    *(undefined8 *)(param_1 + 0x6d8) = 0;
    uVar3 = 0;
    *(undefined8 *)(param_1 + 0x6e0) = 0;
  }
  return uVar3;
}

