// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00129484
// address: 0x129484
// body: available
// range: 0x129484-0x12aa1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00129484(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar4;
  uint uVar3;
  uint uVar5;
  uint uVar6;
  
  if (param_4 == 0) {
    uVar6 = *param_1;
  }
  else {
    uVar6 = param_1[0x60];
    param_1 = param_1 + 0x60;
  }
  uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar4 = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
  uVar5 = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = (uVar5 ^ uVar4 >> 4) & 0xf0f0f0f;
  uVar5 = uVar3 ^ uVar5;
  uVar4 = uVar4 ^ uVar3 << 4;
  uVar3 = uVar5 ^ uVar4 >> 0x10;
  uVar5 = uVar5 ^ uVar3 & 0xffff;
  uVar4 = uVar4 ^ uVar3 << 0x10;
  uVar3 = (uVar4 ^ uVar5 >> 2) & 0x33333333;
  uVar4 = uVar4 ^ uVar3;
  uVar5 = uVar5 ^ uVar3 << 2;
  uVar3 = (uVar4 ^ uVar5 >> 8) & 0xff00ff;
  uVar4 = uVar4 ^ uVar3;
  uVar5 = uVar5 ^ uVar3 << 8;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar3 = (uVar4 ^ uVar5) & 0xaaaaaaaa;
  uVar5 = uVar5 ^ uVar3;
  uVar4 = uVar4 ^ uVar3;
  uVar6 = uVar6 ^ uVar5;
  uVar3 = param_1[1] ^ (uVar5 >> 4 | uVar5 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar6 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar6 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&LAB_00171870 + ((ulong)uVar6 & 0x3f) * 4) ^ (uVar4 >> 0x1f | uVar4 << 1) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar6 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar6 ^ param_1[2];
  uVar4 = param_1[3] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar5 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[4];
  uVar4 = param_1[5] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[6];
  uVar4 = param_1[7] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[8];
  uVar4 = param_1[9] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[10];
  uVar4 = param_1[0xb] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0xc];
  uVar4 = param_1[0xd] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0xe];
  uVar4 = param_1[0xf] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x10];
  uVar4 = param_1[0x11] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x12];
  uVar4 = param_1[0x13] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x14];
  uVar4 = param_1[0x15] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x16];
  uVar4 = param_1[0x17] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x18];
  uVar4 = param_1[0x19] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x1a];
  uVar4 = param_1[0x1b] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar1 ^ param_1[0x1c];
  uVar5 = param_1[0x1d] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar6 ^ param_1[0x1e];
  uVar4 = uVar6 >> 4 | uVar6 << 0x1c;
  uVar5 = uVar4 ^ param_1[0x1f];
  uVar4 = uVar4 ^ param_1[0x21];
  uVar2 = uVar6 ^ param_1[0x20];
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&LAB_00171870 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171670 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4) ^ uVar1;
  uVar3 = uVar1 ^ param_1[0x22];
  uVar5 = param_1[0x23] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar6 ^ param_1[0x24];
  uVar5 = param_1[0x25] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x26];
  uVar4 = param_1[0x27] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x28];
  uVar4 = param_1[0x29] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x2a];
  uVar4 = param_1[0x2b] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x2c];
  uVar4 = param_1[0x2d] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x2e];
  uVar4 = param_1[0x2f] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x30];
  uVar4 = param_1[0x31] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x32];
  uVar4 = param_1[0x33] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x34];
  uVar4 = param_1[0x35] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x36];
  uVar4 = param_1[0x37] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x38];
  uVar4 = param_1[0x39] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x3a];
  uVar4 = param_1[0x3b] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar6 = uVar1 ^ param_1[0x3c];
  uVar5 = param_1[0x3d] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar6 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar6 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar6 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar6 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar6 ^ param_1[0x3e];
  uVar5 = uVar6 ^ param_1[0x40];
  uVar2 = uVar6 >> 4 | uVar6 << 0x1c;
  uVar4 = uVar2 ^ param_1[0x3f];
  uVar2 = uVar2 ^ param_1[0x41];
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4) ^ uVar1;
  uVar3 = uVar1 ^ param_1[0x42];
  uVar5 = param_1[0x43] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar6 ^ param_1[0x44];
  uVar5 = param_1[0x45] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x46];
  uVar4 = param_1[0x47] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x48];
  uVar4 = param_1[0x49] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x4a];
  uVar4 = param_1[0x4b] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x4c];
  uVar4 = param_1[0x4d] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x4e];
  uVar4 = param_1[0x4f] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x50];
  uVar4 = param_1[0x51] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x52];
  uVar4 = param_1[0x53] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x54];
  uVar4 = param_1[0x55] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x56];
  uVar4 = param_1[0x57] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x58];
  uVar4 = param_1[0x59] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x5a];
  uVar4 = param_1[0x5b] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 ^ param_1[0x5c];
  uVar4 = param_1[0x5d] ^ (uVar6 >> 4 | uVar6 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar3 ^ param_1[0x5e];
  uVar4 = param_1[0x5f] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar6 = *(uint *)(&DAT_00171670 + ((ulong)(uVar5 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar5 >> 0x10) & 0x3f) * 4) ^
          uVar6 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar5 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar5 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4);
  uVar5 = uVar6 >> 1 | uVar6 << 0x1f;
  uVar6 = (uVar3 ^ uVar5) & 0xaaaaaaaa;
  uVar5 = uVar5 ^ uVar6;
  uVar3 = (uVar3 ^ uVar6) >> 1 | uVar3 << 0x1f;
  uVar6 = (uVar5 ^ uVar3 >> 8) & 0xff00ff;
  uVar5 = uVar5 ^ uVar6;
  uVar3 = uVar3 ^ uVar6 << 8;
  uVar6 = (uVar5 ^ uVar3 >> 2) & 0x33333333;
  uVar5 = uVar5 ^ uVar6;
  uVar3 = uVar3 ^ uVar6 << 2;
  uVar6 = uVar3 ^ uVar5 >> 0x10;
  uVar3 = uVar3 ^ uVar6 & 0xffff;
  uVar5 = uVar5 ^ uVar6 << 0x10;
  uVar6 = (uVar3 ^ uVar5 >> 4) & 0xf0f0f0f;
  uVar3 = uVar3 ^ uVar6;
  uVar5 = uVar5 ^ uVar6 << 4;
  uVar6 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  uVar3 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  *param_3 = uVar3 >> 0x10 | uVar3 << 0x10;
  param_3[1] = uVar6 >> 0x10 | uVar6 << 0x10;
  return 0;
}

