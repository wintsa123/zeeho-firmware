// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: FUN_001d00a4
// address: 0x1d00a4
// body: available
// range: 0x1d00a4-0x1d071b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d00a4(undefined1 *param_1,ulong *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  ulong local_1d8 [4];
  ulong local_1b8;
  ulong uStack_1b0;
  ulong local_1a8;
  ulong uStack_1a0;
  ulong local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulong uStack_140;
  ulong local_138;
  ulong uStack_130;
  ulong local_128;
  ulong uStack_120;
  ulong local_118;
  long lStack_110;
  ulong local_108;
  long lStack_100;
  ulong local_f8;
  undefined1 auStack_f0 [40];
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [40];
  
  uVar18 = 0xfe;
  local_1d8[1] = param_2[1];
  local_1d8[2] = param_2[2];
  local_1d8[0] = *param_2 & 0xfffffffffffffff8;
  local_1d8[3] = param_2[3] & 0x7fffffffffffffff | 0x4000000000000000;
  uVar7 = FUN_001cdf7c(param_3);
  lVar8 = FUN_001cdfc0(extraout_x8 + 7);
  uVar15 = lVar8 << 5;
  lVar8 = FUN_001cdf7c(extraout_x8_00 + 0xd);
  uVar12 = lVar8 << 2;
  lVar8 = FUN_001cdfc0(extraout_x8_01 + 0x14);
  uVar11 = lVar8 << 7;
  uVar9 = FUN_001cdfc0(extraout_x8_02 + 0x1a);
  local_1b8 = uVar7 & 0x7ffffffffffff;
  local_188 = 0;
  local_180 = 0;
  uStack_1b0 = uVar15 & 0x7ffffffffffff | uVar7 >> 0x33;
  local_178 = 0;
  local_170 = 0;
  local_1a8 = uVar12 & 0x7ffffffffffff | uVar15 >> 0x33;
  local_198 = (uVar9 & 0x7fffffffffff) << 4 | uVar11 >> 0x33;
  uStack_1a0 = uVar11 & 0x7ffffffffffff | uVar12 >> 0x33;
  local_190 = 1;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  local_118 = 1;
  lStack_110 = 0;
  local_108 = 0;
  lStack_100 = 0;
  local_f8 = 0;
  uStack_140 = local_1b8;
  local_138 = uStack_1b0;
  uStack_130 = local_1a8;
  local_128 = uStack_1a0;
  uStack_120 = local_198;
  uVar14 = 0;
  do {
    iVar17 = (int)uVar18 >> 3;
    uVar1 = uVar18 & 7;
    uVar18 = uVar18 - 1;
    uVar1 = (int)(uint)*(byte *)((long)local_1d8 + (long)iVar17) >> uVar1 & 1;
    uVar7 = (ulong)(uVar1 ^ uVar14);
    FUN_001ce458(&local_190,&uStack_140,uVar7);
    FUN_001ce458(&local_168,&local_118,uVar7 & 0xffffffff);
    FUN_001ce3e4(auStack_f0,&uStack_140,&local_118);
    FUN_001ce3e4(&local_c8,&local_190,&local_168);
    FUN_001ce390(&local_190,&local_190,&local_168);
    FUN_001ce390(&local_168,&uStack_140,&local_118);
    FUN_001cdff8(&local_118,auStack_f0,&local_190);
    FUN_001cdff8(&local_168,&local_168,&local_c8);
    FUN_001ce224(auStack_f0,&local_c8);
    FUN_001ce224(&local_c8,&local_190);
    FUN_001ce390(&uStack_140,&local_118,&local_168);
    FUN_001ce3e4(&local_168,&local_118,&local_168);
    FUN_001cdff8(&local_190,&local_c8,auStack_f0);
    FUN_001ce3e4(&local_c8,&local_c8,auStack_f0);
    FUN_001ce224(&local_168,&local_168);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_b8;
    uVar9 = SUB168(auVar2 * ZEXT816(0x1db42),8);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uStack_b0;
    uVar11 = local_b8 * 0x1db42 >> 0x33 | uVar9 << 0xd;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_c8;
    uVar16 = SUB168(auVar4 * ZEXT816(0x1db42),8);
    uVar7 = uVar11 + uStack_b0 * 0x1db42;
    uVar15 = SUB168(auVar3 * ZEXT816(0x1db42),8) + (uVar9 >> 0x33) +
             (ulong)CARRY8(uVar11,uStack_b0 * 0x1db42);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uStack_c0;
    uVar12 = local_c8 * 0x1db42 >> 0x33 | uVar16 << 0xd;
    uVar9 = uVar12 + uStack_c0 * 0x1db42;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = local_a8;
    uVar13 = uVar7 >> 0x33 | uVar15 * 0x2000;
    uVar11 = uVar13 + local_a8 * 0x1db42;
    uVar12 = (local_b8 * 0x1db42 & 0x7ffffffffffff) +
             (uVar9 >> 0x33 |
             (SUB168(auVar5 * ZEXT816(0x1db42),8) + (uVar16 >> 0x33) +
             (ulong)CARRY8(uVar12,uStack_c0 * 0x1db42)) * 0x2000);
    local_f8 = uVar11 & 0x7ffffffffffff;
    uVar11 = (local_c8 * 0x1db42 & 0x7ffffffffffff) +
             (uVar11 >> 0x33 |
             (SUB168(auVar6 * ZEXT816(0x1db42),8) + (uVar15 >> 0x33) +
             (ulong)CARRY8(uVar13,local_a8 * 0x1db42)) * 0x2000) * 0x13;
    local_118 = uVar11 & 0x7ffffffffffff;
    lStack_110 = (uVar9 & 0x7ffffffffffff) + (uVar11 >> 0x33);
    local_108 = uVar12 & 0x7ffffffffffff;
    lStack_100 = (uVar7 & 0x7ffffffffffff) + (uVar12 >> 0x33);
    FUN_001ce224(&uStack_140,&uStack_140);
    FUN_001ce390(auStack_f0,auStack_f0,&local_118);
    FUN_001cdff8(&local_118,&local_1b8,&local_168);
    FUN_001cdff8(&local_168,&local_c8,auStack_f0);
    uVar14 = uVar1;
  } while (uVar18 != 0xffffffff);
  FUN_001ce224(auStack_a0,&local_168);
  uVar10 = FUN_001ce224(auStack_78,auStack_a0);
  iVar17 = 4;
  uVar10 = FUN_001ce224(uVar10,auStack_78);
  FUN_001cdff8(uVar10,&local_168,auStack_78);
  FUN_001cdff8(auStack_a0,auStack_a0,auStack_78);
  FUN_001ce224(auStack_50,auStack_a0);
  FUN_001cdff8(auStack_78,auStack_78,auStack_50);
  FUN_001ce224(auStack_50,auStack_78);
  do {
    FUN_001ce224(auStack_50,auStack_50);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  iVar17 = 9;
  FUN_001cdff8(auStack_78,auStack_50,auStack_78);
  FUN_001ce224(auStack_50,auStack_78);
  do {
    uVar10 = FUN_001ce224(auStack_50,auStack_50);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  iVar17 = 0x13;
  FUN_001cdff8(uVar10,auStack_50,auStack_78);
  FUN_001ce224(auStack_28,auStack_50);
  do {
    FUN_001ce224(auStack_28,auStack_28);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  iVar17 = 10;
  FUN_001cdff8(auStack_50,auStack_28,auStack_50);
  do {
    FUN_001ce224(auStack_50,auStack_50);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  iVar17 = 0x31;
  FUN_001cdff8(auStack_78,auStack_50,auStack_78);
  FUN_001ce224(auStack_50,auStack_78);
  do {
    uVar10 = FUN_001ce224(auStack_50,auStack_50);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  iVar17 = 99;
  FUN_001cdff8(uVar10,auStack_50,auStack_78);
  FUN_001ce224(auStack_28,auStack_50);
  do {
    FUN_001ce224(auStack_28,auStack_28);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  iVar17 = 0x32;
  FUN_001cdff8(auStack_50,auStack_28,auStack_50);
  do {
    FUN_001ce224(auStack_50,auStack_50);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  iVar17 = 5;
  FUN_001cdff8(auStack_78,auStack_50,auStack_78);
  do {
    FUN_001ce224(auStack_78,auStack_78);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  FUN_001cdff8(&local_168,auStack_78,auStack_a0);
  FUN_001cdff8(&local_190,&local_190,&local_168);
  uVar12 = local_190 +
           (local_170 +
            (local_178 + (local_180 + (local_188 + (local_190 + 0x13U >> 0x33) >> 0x33) >> 0x33) >>
            0x33) >> 0x33) * 0x13;
  uVar7 = local_188 + (uVar12 >> 0x33);
  uVar12 = uVar12 & 0x7ffffffffffff;
  *param_1 = (char)uVar12;
  param_1[1] = (char)(uVar12 >> 8);
  param_1[2] = (char)(uVar12 >> 0x10);
  uVar9 = local_180 + (uVar7 >> 0x33);
  param_1[3] = (char)(uVar12 >> 0x18);
  uVar7 = uVar7 & 0x7ffffffffffff;
  param_1[4] = (char)(uVar12 >> 0x20);
  param_1[6] = (byte)(uVar12 >> 0x30) | (byte)((int)uVar7 << 3);
  param_1[7] = (char)(uVar7 >> 5);
  param_1[8] = (char)(uVar7 >> 0xd);
  uVar11 = local_178 + (uVar9 >> 0x33);
  param_1[9] = (char)(uVar7 >> 0x15);
  uVar9 = uVar9 & 0x7ffffffffffff;
  param_1[10] = (char)(uVar7 >> 0x1d);
  param_1[0xb] = (char)(uVar7 >> 0x25);
  param_1[0xd] = (char)(uVar9 >> 2);
  param_1[0xe] = (char)(uVar9 >> 10);
  param_1[0xf] = (char)(uVar9 >> 0x12);
  param_1[0x10] = (char)(uVar9 >> 0x1a);
  uVar15 = uVar11 & 0x7ffffffffffff;
  param_1[0x11] = (char)(uVar9 >> 0x22);
  param_1[0x12] = (char)(uVar9 >> 0x2a);
  param_1[0x14] = (char)(uVar15 >> 7);
  param_1[0x15] = (char)(uVar15 >> 0xf);
  uVar11 = local_170 + (uVar11 >> 0x33) & 0x7ffffffffffff;
  param_1[0x16] = (char)(uVar15 >> 0x17);
  param_1[0x17] = (char)(uVar15 >> 0x1f);
  param_1[0x18] = (char)(uVar15 >> 0x27);
  param_1[5] = (char)(uVar12 >> 0x28);
  param_1[0xc] = (byte)(uVar7 >> 0x2d) | (byte)((int)uVar9 << 6);
  param_1[0x13] = (byte)(uVar9 >> 0x32) | (byte)((int)uVar15 << 1);
  param_1[0x19] = (byte)(uVar15 >> 0x2f) | (byte)((int)uVar11 << 4);
  param_1[0x1a] = (char)(uVar11 >> 4);
  param_1[0x1b] = (char)(uVar11 >> 0xc);
  param_1[0x1c] = (char)(uVar11 >> 0x14);
  param_1[0x1d] = (char)(uVar11 >> 0x1c);
  param_1[0x1e] = (char)(uVar11 >> 0x24);
  param_1[0x1f] = (char)(uVar11 >> 0x2c);
  OPENSSL_cleanse(local_1d8,0x20);
  return;
}

