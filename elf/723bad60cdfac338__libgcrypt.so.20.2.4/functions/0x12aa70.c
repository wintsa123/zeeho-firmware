// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0012aa70
// address: 0x12aa70
// body: available
// range: 0x12aa70-0x12b23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012aa70(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar2;
  uint uVar1;
  uint uVar3;
  uint uVar4;
  
  if (param_4 == 0) {
    uVar4 = *param_1;
  }
  else {
    uVar4 = param_1[0x20];
    param_1 = param_1 + 0x20;
  }
  uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar2 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
  uVar3 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (uVar3 ^ uVar2 >> 4) & 0xf0f0f0f;
  uVar3 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar1 << 4;
  uVar1 = uVar3 ^ uVar2 >> 0x10;
  uVar3 = uVar3 ^ uVar1 & 0xffff;
  uVar2 = uVar2 ^ uVar1 << 0x10;
  uVar1 = (uVar2 ^ uVar3 >> 2) & 0x33333333;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 2;
  uVar1 = (uVar2 ^ uVar3 >> 8) & 0xff00ff;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 8;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar1 = (uVar2 ^ uVar3) & 0xaaaaaaaa;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1;
  uVar4 = uVar4 ^ uVar3;
  uVar1 = param_1[1] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar4 = *(uint *)(&DAT_00171670 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&LAB_00171870 + ((ulong)uVar4 & 0x3f) * 4) ^ (uVar2 >> 0x1f | uVar2 << 1) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar1 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar1 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar1 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar1 >> 0x18) & 0x3f) * 4);
  uVar1 = uVar4 ^ param_1[2];
  uVar2 = param_1[3] ^ (uVar4 >> 4 | uVar4 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar1 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar1 >> 0x10) & 0x3f) * 4) ^
          uVar3 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar1 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar1 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar1 ^ param_1[4];
  uVar2 = param_1[5] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar4 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar4 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar4 ^ param_1[6];
  uVar2 = param_1[7] ^ (uVar4 >> 4 | uVar4 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar1 ^ param_1[8];
  uVar2 = param_1[9] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar4 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar4 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar4 ^ param_1[10];
  uVar2 = param_1[0xb] ^ (uVar4 >> 4 | uVar4 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar1 ^ param_1[0xc];
  uVar2 = param_1[0xd] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar4 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar4 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar4 ^ param_1[0xe];
  uVar2 = param_1[0xf] ^ (uVar4 >> 4 | uVar4 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar1 ^ param_1[0x10];
  uVar2 = param_1[0x11] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar4 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar4 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar4 ^ param_1[0x12];
  uVar2 = param_1[0x13] ^ (uVar4 >> 4 | uVar4 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar1 ^ param_1[0x14];
  uVar2 = param_1[0x15] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar4 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar4 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar4 ^ param_1[0x16];
  uVar2 = param_1[0x17] ^ (uVar4 >> 4 | uVar4 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar1 ^ param_1[0x18];
  uVar2 = param_1[0x19] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar4 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar4 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar4 ^ param_1[0x1a];
  uVar2 = param_1[0x1b] ^ (uVar4 >> 4 | uVar4 << 0x1c);
  uVar1 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar3 = uVar1 ^ param_1[0x1c];
  uVar2 = param_1[0x1d] ^ (uVar1 >> 4 | uVar1 << 0x1c);
  uVar3 = *(uint *)(&DAT_00171670 + ((ulong)(uVar3 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar3 >> 0x10) & 0x3f) * 4) ^
          uVar4 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar3 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar3 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar4 = uVar3 ^ param_1[0x1e];
  uVar2 = param_1[0x1f] ^ (uVar3 >> 4 | uVar3 << 0x1c);
  uVar4 = *(uint *)(&DAT_00171670 + ((ulong)(uVar4 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171770 + ((ulong)(uVar4 >> 0x10) & 0x3f) * 4) ^
          uVar1 ^ *(uint *)(&LAB_00171870 + ((ulong)uVar4 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171970 + ((ulong)(uVar4 >> 0x18) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171a70 + ((ulong)uVar2 & 0x3f) * 4) ^
          *(uint *)(&DAT_00171b70 + ((ulong)(uVar2 >> 8) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171c70 + ((ulong)(uVar2 >> 0x10) & 0x3f) * 4) ^
          *(uint *)(&DAT_00171d70 + ((ulong)(uVar2 >> 0x18) & 0x3f) * 4);
  uVar2 = uVar4 >> 1 | uVar4 << 0x1f;
  uVar4 = (uVar3 ^ uVar2) & 0xaaaaaaaa;
  uVar2 = uVar2 ^ uVar4;
  uVar1 = (uVar3 ^ uVar4) >> 1 | uVar3 << 0x1f;
  uVar4 = (uVar2 ^ uVar1 >> 8) & 0xff00ff;
  uVar2 = uVar2 ^ uVar4;
  uVar1 = uVar1 ^ uVar4 << 8;
  uVar4 = (uVar2 ^ uVar1 >> 2) & 0x33333333;
  uVar2 = uVar2 ^ uVar4;
  uVar1 = uVar1 ^ uVar4 << 2;
  uVar4 = uVar1 ^ uVar2 >> 0x10;
  uVar1 = uVar1 ^ uVar4 & 0xffff;
  uVar2 = uVar2 ^ uVar4 << 0x10;
  uVar4 = (uVar1 ^ uVar2 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 ^ uVar4;
  uVar2 = uVar2 ^ uVar4 << 4;
  uVar4 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  uVar1 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  *param_3 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[1] = uVar4 >> 0x10 | uVar4 << 0x10;
  return 0;
}

