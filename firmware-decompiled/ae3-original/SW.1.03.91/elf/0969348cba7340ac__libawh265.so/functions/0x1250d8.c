// 功能：功能未能确认。
// rea decompile_all
// name: SHA1Transform
// address: 0x1250d8
// body: available
// range: 0x1250d8-0x127acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SHA1Transform(uint *state,uchar *buffer)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uchar *buffer_local;
  uint *state_local;
  uint e;
  uint d;
  uint c;
  uint b;
  uint a;
  CHAR64LONG16 *block;
  
  uVar2 = *state;
  uVar3 = state[1];
  uVar4 = state[2];
  uVar5 = state[3];
  uVar1 = ((uVar4 ^ uVar5) & uVar3 ^ uVar5) + *(int *)buffer + (uVar2 >> 0x1b | uVar2 << 5) +
          state[4] + 0x5a827999;
  uVar6 = uVar3 >> 2 | uVar3 << 0x1e;
  uVar3 = ((uVar6 ^ uVar4) & uVar2 ^ uVar4) + *(int *)(buffer + 4) + (uVar1 >> 0x1b | uVar1 * 0x20)
          + uVar5 + 0x5a827999;
  uVar5 = uVar2 >> 2 | uVar2 << 0x1e;
  uVar2 = ((uVar5 ^ uVar6) & uVar1 ^ uVar6) + *(int *)(buffer + 8) + (uVar3 >> 0x1b | uVar3 * 0x20)
          + uVar4 + 0x5a827999;
  uVar4 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = ((uVar4 ^ uVar5) & uVar3 ^ uVar5) + *(int *)(buffer + 0xc) +
          (uVar2 >> 0x1b | uVar2 * 0x20) + uVar6 + 0x5a827999;
  uVar6 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar3 = ((uVar6 ^ uVar4) & uVar2 ^ uVar4) + *(int *)(buffer + 0x10) +
          (uVar1 >> 0x1b | uVar1 * 0x20) + uVar5 + 0x5a827999;
  uVar5 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar5 ^ uVar6) & uVar1 ^ uVar6) + *(int *)(buffer + 0x14) +
          (uVar3 >> 0x1b | uVar3 * 0x20) + uVar4 + 0x5a827999;
  uVar4 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = ((uVar4 ^ uVar5) & uVar3 ^ uVar5) + *(int *)(buffer + 0x18) +
          (uVar2 >> 0x1b | uVar2 * 0x20) + uVar6 + 0x5a827999;
  uVar6 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar3 = ((uVar6 ^ uVar4) & uVar2 ^ uVar4) + *(int *)(buffer + 0x1c) +
          (uVar1 >> 0x1b | uVar1 * 0x20) + uVar5 + 0x5a827999;
  uVar5 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar5 ^ uVar6) & uVar1 ^ uVar6) + *(int *)(buffer + 0x20) +
          (uVar3 >> 0x1b | uVar3 * 0x20) + uVar4 + 0x5a827999;
  uVar4 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = ((uVar4 ^ uVar5) & uVar3 ^ uVar5) + *(int *)(buffer + 0x24) +
          (uVar2 >> 0x1b | uVar2 * 0x20) + uVar6 + 0x5a827999;
  uVar6 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar3 = ((uVar6 ^ uVar4) & uVar2 ^ uVar4) + *(int *)(buffer + 0x28) +
          (uVar1 >> 0x1b | uVar1 * 0x20) + uVar5 + 0x5a827999;
  uVar5 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar5 ^ uVar6) & uVar1 ^ uVar6) + *(int *)(buffer + 0x2c) +
          (uVar3 >> 0x1b | uVar3 * 0x20) + uVar4 + 0x5a827999;
  uVar7 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = ((uVar7 ^ uVar5) & uVar3 ^ uVar5) + *(int *)(buffer + 0x30) +
          (uVar2 >> 0x1b | uVar2 * 0x20) + uVar6 + 0x5a827999;
  uVar6 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar3 = ((uVar6 ^ uVar7) & uVar2 ^ uVar7) + *(int *)(buffer + 0x34) +
          (uVar1 >> 0x1b | uVar1 * 0x20) + uVar5 + 0x5a827999;
  uVar4 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar4 ^ uVar6) & uVar1 ^ uVar6) + *(int *)(buffer + 0x38) +
          (uVar3 >> 0x1b | uVar3 * 0x20) + uVar7 + 0x5a827999;
  uVar5 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = ((uVar5 ^ uVar4) & uVar3 ^ uVar4) + *(int *)(buffer + 0x3c) +
          (uVar2 >> 0x1b | uVar2 * 0x20) + uVar6 + 0x5a827999;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x34) ^ *(uint *)(buffer + 0x20) ^ *(uint *)(buffer + 8) ^
          *(uint *)buffer;
  *(uint *)buffer = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + ((uVar3 ^ uVar5) & uVar2 ^ uVar5) + *(int *)buffer +
                  (uVar1 >> 0x1b | uVar1 * 0x20) + 0x5a827999;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x38) ^ *(uint *)(buffer + 0x24) ^ *(uint *)(buffer + 0xc) ^
          *(uint *)(buffer + 4);
  *(uint *)(buffer + 4) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + ((uVar2 ^ uVar3) & uVar1 ^ uVar3) + *(int *)(buffer + 4) +
                  (uVar4 >> 0x1b | uVar4 * 0x20) + 0x5a827999;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x3c) ^ *(uint *)(buffer + 0x28) ^ *(uint *)(buffer + 0x10) ^
          *(uint *)(buffer + 8);
  *(uint *)(buffer + 8) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + ((uVar1 ^ uVar2) & uVar4 ^ uVar2) + *(int *)(buffer + 8) +
                  (uVar5 >> 0x1b | uVar5 * 0x20) + 0x5a827999;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)buffer ^ *(uint *)(buffer + 0x2c) ^ *(uint *)(buffer + 0x14) ^
          *(uint *)(buffer + 0xc);
  *(uint *)(buffer + 0xc) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + ((uVar4 ^ uVar1) & uVar5 ^ uVar1) + *(int *)(buffer + 0xc) +
                  (uVar3 >> 0x1b | uVar3 * 0x20) + 0x5a827999;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 4) ^ *(uint *)(buffer + 0x30) ^ *(uint *)(buffer + 0x18) ^
          *(uint *)(buffer + 0x10);
  *(uint *)(buffer + 0x10) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + (uVar3 ^ uVar5 ^ uVar4) + *(int *)(buffer + 0x10) + (uVar2 >> 0x1b | uVar2 * 0x20)
                  + 0x6ed9eba1;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 8) ^ *(uint *)(buffer + 0x34) ^ *(uint *)(buffer + 0x1c) ^
          *(uint *)(buffer + 0x14);
  *(uint *)(buffer + 0x14) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + (uVar2 ^ uVar3 ^ uVar5) + *(int *)(buffer + 0x14) + (uVar1 >> 0x1b | uVar1 * 0x20)
                  + 0x6ed9eba1;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0xc) ^ *(uint *)(buffer + 0x38) ^ *(uint *)(buffer + 0x20) ^
          *(uint *)(buffer + 0x18);
  *(uint *)(buffer + 0x18) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + (uVar1 ^ uVar2 ^ uVar3) + *(int *)(buffer + 0x18) + (uVar4 >> 0x1b | uVar4 * 0x20)
                  + 0x6ed9eba1;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x10) ^ *(uint *)(buffer + 0x3c) ^ *(uint *)(buffer + 0x24) ^
          *(uint *)(buffer + 0x1c);
  *(uint *)(buffer + 0x1c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + (uVar4 ^ uVar1 ^ uVar2) + *(int *)(buffer + 0x1c) + (uVar5 >> 0x1b | uVar5 * 0x20)
                  + 0x6ed9eba1;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x14) ^ *(uint *)buffer ^ *(uint *)(buffer + 0x28) ^
          *(uint *)(buffer + 0x20);
  *(uint *)(buffer + 0x20) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + (uVar5 ^ uVar4 ^ uVar1) + *(int *)(buffer + 0x20) + (uVar3 >> 0x1b | uVar3 * 0x20)
                  + 0x6ed9eba1;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x18) ^ *(uint *)(buffer + 4) ^ *(uint *)(buffer + 0x2c) ^
          *(uint *)(buffer + 0x24);
  *(uint *)(buffer + 0x24) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + (uVar3 ^ uVar5 ^ uVar4) + *(int *)(buffer + 0x24) + (uVar2 >> 0x1b | uVar2 * 0x20)
                  + 0x6ed9eba1;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x1c) ^ *(uint *)(buffer + 8) ^ *(uint *)(buffer + 0x30) ^
          *(uint *)(buffer + 0x28);
  *(uint *)(buffer + 0x28) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + (uVar2 ^ uVar3 ^ uVar5) + *(int *)(buffer + 0x28) + (uVar1 >> 0x1b | uVar1 * 0x20)
                  + 0x6ed9eba1;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x20) ^ *(uint *)(buffer + 0xc) ^ *(uint *)(buffer + 0x34) ^
          *(uint *)(buffer + 0x2c);
  *(uint *)(buffer + 0x2c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + (uVar1 ^ uVar2 ^ uVar3) + *(int *)(buffer + 0x2c) + (uVar4 >> 0x1b | uVar4 * 0x20)
                  + 0x6ed9eba1;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x24) ^ *(uint *)(buffer + 0x10) ^ *(uint *)(buffer + 0x38) ^
          *(uint *)(buffer + 0x30);
  *(uint *)(buffer + 0x30) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + (uVar4 ^ uVar1 ^ uVar2) + *(int *)(buffer + 0x30) + (uVar5 >> 0x1b | uVar5 * 0x20)
                  + 0x6ed9eba1;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x28) ^ *(uint *)(buffer + 0x14) ^ *(uint *)(buffer + 0x3c) ^
          *(uint *)(buffer + 0x34);
  *(uint *)(buffer + 0x34) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + (uVar5 ^ uVar4 ^ uVar1) + *(int *)(buffer + 0x34) + (uVar3 >> 0x1b | uVar3 * 0x20)
                  + 0x6ed9eba1;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x2c) ^ *(uint *)(buffer + 0x18) ^ *(uint *)buffer ^
          *(uint *)(buffer + 0x38);
  *(uint *)(buffer + 0x38) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + (uVar3 ^ uVar5 ^ uVar4) + *(int *)(buffer + 0x38) + (uVar2 >> 0x1b | uVar2 * 0x20)
                  + 0x6ed9eba1;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x30) ^ *(uint *)(buffer + 0x1c) ^ *(uint *)(buffer + 4) ^
          *(uint *)(buffer + 0x3c);
  *(uint *)(buffer + 0x3c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + (uVar2 ^ uVar3 ^ uVar5) + *(int *)(buffer + 0x3c) + (uVar1 >> 0x1b | uVar1 * 0x20)
                  + 0x6ed9eba1;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x34) ^ *(uint *)(buffer + 0x20) ^ *(uint *)(buffer + 8) ^
          *(uint *)buffer;
  *(uint *)buffer = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + (uVar1 ^ uVar2 ^ uVar3) + *(int *)buffer + (uVar4 >> 0x1b | uVar4 * 0x20) +
                  0x6ed9eba1;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x38) ^ *(uint *)(buffer + 0x24) ^ *(uint *)(buffer + 0xc) ^
          *(uint *)(buffer + 4);
  *(uint *)(buffer + 4) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + (uVar4 ^ uVar1 ^ uVar2) + *(int *)(buffer + 4) + (uVar5 >> 0x1b | uVar5 * 0x20) +
                  0x6ed9eba1;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x3c) ^ *(uint *)(buffer + 0x28) ^ *(uint *)(buffer + 0x10) ^
          *(uint *)(buffer + 8);
  *(uint *)(buffer + 8) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + (uVar5 ^ uVar4 ^ uVar1) + *(int *)(buffer + 8) + (uVar3 >> 0x1b | uVar3 * 0x20) +
                  0x6ed9eba1;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)buffer ^ *(uint *)(buffer + 0x2c) ^ *(uint *)(buffer + 0x14) ^
          *(uint *)(buffer + 0xc);
  *(uint *)(buffer + 0xc) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + (uVar3 ^ uVar5 ^ uVar4) + *(int *)(buffer + 0xc) + (uVar2 >> 0x1b | uVar2 * 0x20)
                  + 0x6ed9eba1;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 4) ^ *(uint *)(buffer + 0x30) ^ *(uint *)(buffer + 0x18) ^
          *(uint *)(buffer + 0x10);
  *(uint *)(buffer + 0x10) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + (uVar2 ^ uVar3 ^ uVar5) + *(int *)(buffer + 0x10) + (uVar1 >> 0x1b | uVar1 * 0x20)
                  + 0x6ed9eba1;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 8) ^ *(uint *)(buffer + 0x34) ^ *(uint *)(buffer + 0x1c) ^
          *(uint *)(buffer + 0x14);
  *(uint *)(buffer + 0x14) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + (uVar1 ^ uVar2 ^ uVar3) + *(int *)(buffer + 0x14) + (uVar4 >> 0x1b | uVar4 * 0x20)
                  + 0x6ed9eba1;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0xc) ^ *(uint *)(buffer + 0x38) ^ *(uint *)(buffer + 0x20) ^
          *(uint *)(buffer + 0x18);
  *(uint *)(buffer + 0x18) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + (uVar4 ^ uVar1 ^ uVar2) + *(int *)(buffer + 0x18) + (uVar5 >> 0x1b | uVar5 * 0x20)
                  + 0x6ed9eba1;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x10) ^ *(uint *)(buffer + 0x3c) ^ *(uint *)(buffer + 0x24) ^
          *(uint *)(buffer + 0x1c);
  *(uint *)(buffer + 0x1c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + (uVar5 ^ uVar4 ^ uVar1) + *(int *)(buffer + 0x1c) + (uVar3 >> 0x1b | uVar3 * 0x20)
                  + 0x6ed9eba1;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x14) ^ *(uint *)buffer ^ *(uint *)(buffer + 0x28) ^
          *(uint *)(buffer + 0x20);
  *(uint *)(buffer + 0x20) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + ((uVar3 | uVar5) & uVar4 | uVar3 & uVar5) + *(int *)(buffer + 0x20) +
                  (uVar2 >> 0x1b | uVar2 * 0x20) + -0x70e44324;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x18) ^ *(uint *)(buffer + 4) ^ *(uint *)(buffer + 0x2c) ^
          *(uint *)(buffer + 0x24);
  *(uint *)(buffer + 0x24) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + ((uVar2 | uVar3) & uVar5 | uVar2 & uVar3) + *(int *)(buffer + 0x24) +
                  (uVar1 >> 0x1b | uVar1 * 0x20) + -0x70e44324;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x1c) ^ *(uint *)(buffer + 8) ^ *(uint *)(buffer + 0x30) ^
          *(uint *)(buffer + 0x28);
  *(uint *)(buffer + 0x28) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + ((uVar1 | uVar2) & uVar3 | uVar1 & uVar2) + *(int *)(buffer + 0x28) +
                  (uVar4 >> 0x1b | uVar4 * 0x20) + -0x70e44324;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x20) ^ *(uint *)(buffer + 0xc) ^ *(uint *)(buffer + 0x34) ^
          *(uint *)(buffer + 0x2c);
  *(uint *)(buffer + 0x2c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + ((uVar4 | uVar1) & uVar2 | uVar4 & uVar1) + *(int *)(buffer + 0x2c) +
                  (uVar5 >> 0x1b | uVar5 * 0x20) + -0x70e44324;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x24) ^ *(uint *)(buffer + 0x10) ^ *(uint *)(buffer + 0x38) ^
          *(uint *)(buffer + 0x30);
  *(uint *)(buffer + 0x30) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + ((uVar5 | uVar4) & uVar1 | uVar5 & uVar4) + *(int *)(buffer + 0x30) +
                  (uVar3 >> 0x1b | uVar3 * 0x20) + -0x70e44324;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x28) ^ *(uint *)(buffer + 0x14) ^ *(uint *)(buffer + 0x3c) ^
          *(uint *)(buffer + 0x34);
  *(uint *)(buffer + 0x34) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + ((uVar3 | uVar5) & uVar4 | uVar3 & uVar5) + *(int *)(buffer + 0x34) +
                  (uVar2 >> 0x1b | uVar2 * 0x20) + -0x70e44324;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x2c) ^ *(uint *)(buffer + 0x18) ^ *(uint *)buffer ^
          *(uint *)(buffer + 0x38);
  *(uint *)(buffer + 0x38) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + ((uVar2 | uVar3) & uVar5 | uVar2 & uVar3) + *(int *)(buffer + 0x38) +
                  (uVar1 >> 0x1b | uVar1 * 0x20) + -0x70e44324;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x30) ^ *(uint *)(buffer + 0x1c) ^ *(uint *)(buffer + 4) ^
          *(uint *)(buffer + 0x3c);
  *(uint *)(buffer + 0x3c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + ((uVar1 | uVar2) & uVar3 | uVar1 & uVar2) + *(int *)(buffer + 0x3c) +
                  (uVar4 >> 0x1b | uVar4 * 0x20) + -0x70e44324;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x34) ^ *(uint *)(buffer + 0x20) ^ *(uint *)(buffer + 8) ^
          *(uint *)buffer;
  *(uint *)buffer = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + ((uVar4 | uVar1) & uVar2 | uVar4 & uVar1) + *(int *)buffer +
                  (uVar5 >> 0x1b | uVar5 * 0x20) + -0x70e44324;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x38) ^ *(uint *)(buffer + 0x24) ^ *(uint *)(buffer + 0xc) ^
          *(uint *)(buffer + 4);
  *(uint *)(buffer + 4) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + ((uVar5 | uVar4) & uVar1 | uVar5 & uVar4) + *(int *)(buffer + 4) +
                  (uVar3 >> 0x1b | uVar3 * 0x20) + -0x70e44324;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x3c) ^ *(uint *)(buffer + 0x28) ^ *(uint *)(buffer + 0x10) ^
          *(uint *)(buffer + 8);
  *(uint *)(buffer + 8) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + ((uVar3 | uVar5) & uVar4 | uVar3 & uVar5) + *(int *)(buffer + 8) +
                  (uVar2 >> 0x1b | uVar2 * 0x20) + -0x70e44324;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)buffer ^ *(uint *)(buffer + 0x2c) ^ *(uint *)(buffer + 0x14) ^
          *(uint *)(buffer + 0xc);
  *(uint *)(buffer + 0xc) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + ((uVar2 | uVar3) & uVar5 | uVar2 & uVar3) + *(int *)(buffer + 0xc) +
                  (uVar1 >> 0x1b | uVar1 * 0x20) + -0x70e44324;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 4) ^ *(uint *)(buffer + 0x30) ^ *(uint *)(buffer + 0x18) ^
          *(uint *)(buffer + 0x10);
  *(uint *)(buffer + 0x10) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + ((uVar1 | uVar2) & uVar3 | uVar1 & uVar2) + *(int *)(buffer + 0x10) +
                  (uVar4 >> 0x1b | uVar4 * 0x20) + -0x70e44324;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 8) ^ *(uint *)(buffer + 0x34) ^ *(uint *)(buffer + 0x1c) ^
          *(uint *)(buffer + 0x14);
  *(uint *)(buffer + 0x14) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + ((uVar4 | uVar1) & uVar2 | uVar4 & uVar1) + *(int *)(buffer + 0x14) +
                  (uVar5 >> 0x1b | uVar5 * 0x20) + -0x70e44324;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0xc) ^ *(uint *)(buffer + 0x38) ^ *(uint *)(buffer + 0x20) ^
          *(uint *)(buffer + 0x18);
  *(uint *)(buffer + 0x18) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + ((uVar5 | uVar4) & uVar1 | uVar5 & uVar4) + *(int *)(buffer + 0x18) +
                  (uVar3 >> 0x1b | uVar3 * 0x20) + -0x70e44324;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x10) ^ *(uint *)(buffer + 0x3c) ^ *(uint *)(buffer + 0x24) ^
          *(uint *)(buffer + 0x1c);
  *(uint *)(buffer + 0x1c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + ((uVar3 | uVar5) & uVar4 | uVar3 & uVar5) + *(int *)(buffer + 0x1c) +
                  (uVar2 >> 0x1b | uVar2 * 0x20) + -0x70e44324;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x14) ^ *(uint *)buffer ^ *(uint *)(buffer + 0x28) ^
          *(uint *)(buffer + 0x20);
  *(uint *)(buffer + 0x20) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + ((uVar2 | uVar3) & uVar5 | uVar2 & uVar3) + *(int *)(buffer + 0x20) +
                  (uVar1 >> 0x1b | uVar1 * 0x20) + -0x70e44324;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x18) ^ *(uint *)(buffer + 4) ^ *(uint *)(buffer + 0x2c) ^
          *(uint *)(buffer + 0x24);
  *(uint *)(buffer + 0x24) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + ((uVar1 | uVar2) & uVar3 | uVar1 & uVar2) + *(int *)(buffer + 0x24) +
                  (uVar4 >> 0x1b | uVar4 * 0x20) + -0x70e44324;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x1c) ^ *(uint *)(buffer + 8) ^ *(uint *)(buffer + 0x30) ^
          *(uint *)(buffer + 0x28);
  *(uint *)(buffer + 0x28) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + ((uVar4 | uVar1) & uVar2 | uVar4 & uVar1) + *(int *)(buffer + 0x28) +
                  (uVar5 >> 0x1b | uVar5 * 0x20) + -0x70e44324;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x20) ^ *(uint *)(buffer + 0xc) ^ *(uint *)(buffer + 0x34) ^
          *(uint *)(buffer + 0x2c);
  *(uint *)(buffer + 0x2c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + ((uVar5 | uVar4) & uVar1 | uVar5 & uVar4) + *(int *)(buffer + 0x2c) +
                  (uVar3 >> 0x1b | uVar3 * 0x20) + -0x70e44324;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x24) ^ *(uint *)(buffer + 0x10) ^ *(uint *)(buffer + 0x38) ^
          *(uint *)(buffer + 0x30);
  *(uint *)(buffer + 0x30) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + (uVar3 ^ uVar5 ^ uVar4) + *(int *)(buffer + 0x30) + (uVar2 >> 0x1b | uVar2 * 0x20)
                  + -0x359d3e2a;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x28) ^ *(uint *)(buffer + 0x14) ^ *(uint *)(buffer + 0x3c) ^
          *(uint *)(buffer + 0x34);
  *(uint *)(buffer + 0x34) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + (uVar2 ^ uVar3 ^ uVar5) + *(int *)(buffer + 0x34) + (uVar1 >> 0x1b | uVar1 * 0x20)
                  + -0x359d3e2a;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x2c) ^ *(uint *)(buffer + 0x18) ^ *(uint *)buffer ^
          *(uint *)(buffer + 0x38);
  *(uint *)(buffer + 0x38) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + (uVar1 ^ uVar2 ^ uVar3) + *(int *)(buffer + 0x38) + (uVar4 >> 0x1b | uVar4 * 0x20)
                  + -0x359d3e2a;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x30) ^ *(uint *)(buffer + 0x1c) ^ *(uint *)(buffer + 4) ^
          *(uint *)(buffer + 0x3c);
  *(uint *)(buffer + 0x3c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + (uVar4 ^ uVar1 ^ uVar2) + *(int *)(buffer + 0x3c) + (uVar5 >> 0x1b | uVar5 * 0x20)
                  + -0x359d3e2a;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x34) ^ *(uint *)(buffer + 0x20) ^ *(uint *)(buffer + 8) ^
          *(uint *)buffer;
  *(uint *)buffer = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + (uVar5 ^ uVar4 ^ uVar1) + *(int *)buffer + (uVar3 >> 0x1b | uVar3 * 0x20) +
                  -0x359d3e2a;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x38) ^ *(uint *)(buffer + 0x24) ^ *(uint *)(buffer + 0xc) ^
          *(uint *)(buffer + 4);
  *(uint *)(buffer + 4) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + (uVar3 ^ uVar5 ^ uVar4) + *(int *)(buffer + 4) + (uVar2 >> 0x1b | uVar2 * 0x20) +
                  -0x359d3e2a;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x3c) ^ *(uint *)(buffer + 0x28) ^ *(uint *)(buffer + 0x10) ^
          *(uint *)(buffer + 8);
  *(uint *)(buffer + 8) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + (uVar2 ^ uVar3 ^ uVar5) + *(int *)(buffer + 8) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                  -0x359d3e2a;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)buffer ^ *(uint *)(buffer + 0x2c) ^ *(uint *)(buffer + 0x14) ^
          *(uint *)(buffer + 0xc);
  *(uint *)(buffer + 0xc) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + (uVar1 ^ uVar2 ^ uVar3) + *(int *)(buffer + 0xc) + (uVar4 >> 0x1b | uVar4 * 0x20)
                  + -0x359d3e2a;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 4) ^ *(uint *)(buffer + 0x30) ^ *(uint *)(buffer + 0x18) ^
          *(uint *)(buffer + 0x10);
  *(uint *)(buffer + 0x10) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + (uVar4 ^ uVar1 ^ uVar2) + *(int *)(buffer + 0x10) + (uVar5 >> 0x1b | uVar5 * 0x20)
                  + -0x359d3e2a;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 8) ^ *(uint *)(buffer + 0x34) ^ *(uint *)(buffer + 0x1c) ^
          *(uint *)(buffer + 0x14);
  *(uint *)(buffer + 0x14) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + (uVar5 ^ uVar4 ^ uVar1) + *(int *)(buffer + 0x14) + (uVar3 >> 0x1b | uVar3 * 0x20)
                  + -0x359d3e2a;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0xc) ^ *(uint *)(buffer + 0x38) ^ *(uint *)(buffer + 0x20) ^
          *(uint *)(buffer + 0x18);
  *(uint *)(buffer + 0x18) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + (uVar3 ^ uVar5 ^ uVar4) + *(int *)(buffer + 0x18) + (uVar2 >> 0x1b | uVar2 * 0x20)
                  + -0x359d3e2a;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x10) ^ *(uint *)(buffer + 0x3c) ^ *(uint *)(buffer + 0x24) ^
          *(uint *)(buffer + 0x1c);
  *(uint *)(buffer + 0x1c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + (uVar2 ^ uVar3 ^ uVar5) + *(int *)(buffer + 0x1c) + (uVar1 >> 0x1b | uVar1 * 0x20)
                  + -0x359d3e2a;
  uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x14) ^ *(uint *)buffer ^ *(uint *)(buffer + 0x28) ^
          *(uint *)(buffer + 0x20);
  *(uint *)(buffer + 0x20) = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar5 + (uVar1 ^ uVar2 ^ uVar3) + *(int *)(buffer + 0x20) + (uVar4 >> 0x1b | uVar4 * 0x20)
                  + -0x359d3e2a;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x18) ^ *(uint *)(buffer + 4) ^ *(uint *)(buffer + 0x2c) ^
          *(uint *)(buffer + 0x24);
  *(uint *)(buffer + 0x24) = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar3 + (uVar4 ^ uVar1 ^ uVar2) + *(int *)(buffer + 0x24) + (uVar5 >> 0x1b | uVar5 * 0x20)
                  + -0x359d3e2a;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x1c) ^ *(uint *)(buffer + 8) ^ *(uint *)(buffer + 0x30) ^
          *(uint *)(buffer + 0x28);
  *(uint *)(buffer + 0x28) = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = uVar2 + (uVar5 ^ uVar4 ^ uVar1) + *(int *)(buffer + 0x28) + (uVar3 >> 0x1b | uVar3 * 0x20)
                  + -0x359d3e2a;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x20) ^ *(uint *)(buffer + 0xc) ^ *(uint *)(buffer + 0x34) ^
          *(uint *)(buffer + 0x2c);
  *(uint *)(buffer + 0x2c) = uVar6 >> 0x1f | uVar6 << 1;
  uVar1 = uVar1 + (uVar3 ^ uVar5 ^ uVar4) + *(int *)(buffer + 0x2c) + (uVar2 >> 0x1b | uVar2 * 0x20)
                  + -0x359d3e2a;
  uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = *(uint *)(buffer + 0x24) ^ *(uint *)(buffer + 0x10) ^ *(uint *)(buffer + 0x38) ^
          *(uint *)(buffer + 0x30);
  *(uint *)(buffer + 0x30) = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar4 + (uVar2 ^ uVar3 ^ uVar5) + *(int *)(buffer + 0x30) + (uVar1 >> 0x1b | uVar1 * 0x20)
                  + -0x359d3e2a;
  uVar6 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = *(uint *)(buffer + 0x28) ^ *(uint *)(buffer + 0x14) ^ *(uint *)(buffer + 0x3c) ^
          *(uint *)(buffer + 0x34);
  *(uint *)(buffer + 0x34) = uVar2 >> 0x1f | uVar2 << 1;
  uVar5 = uVar5 + (uVar1 ^ uVar6 ^ uVar3) + *(int *)(buffer + 0x34) + (uVar4 >> 0x1b | uVar4 * 0x20)
                  + -0x359d3e2a;
  uVar2 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = *(uint *)(buffer + 0x2c) ^ *(uint *)(buffer + 0x18) ^ *(uint *)buffer ^
          *(uint *)(buffer + 0x38);
  *(uint *)(buffer + 0x38) = uVar1 >> 0x1f | uVar1 << 1;
  uVar3 = uVar3 + (uVar4 ^ uVar2 ^ uVar6) + *(int *)(buffer + 0x38) + (uVar5 >> 0x1b | uVar5 * 0x20)
                  + -0x359d3e2a;
  uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = *(uint *)(buffer + 0x30) ^ *(uint *)(buffer + 0x1c) ^ *(uint *)(buffer + 4) ^
          *(uint *)(buffer + 0x3c);
  *(uint *)(buffer + 0x3c) = uVar1 >> 0x1f | uVar1 << 1;
  *state = *state + uVar6 + (uVar5 ^ uVar4 ^ uVar2) + *(int *)(buffer + 0x3c) +
                            (uVar3 >> 0x1b | uVar3 * 0x20) + -0x359d3e2a;
  state[1] = state[1] + uVar3;
  state[2] = state[2] + (uVar5 >> 2 | uVar5 * 0x40000000);
  state[3] = state[3] + uVar4;
  state[4] = state[4] + uVar2;
  return;
}

