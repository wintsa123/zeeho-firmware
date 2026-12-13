// 功能：功能未能确认。
// rea decompile_all
// name: idea_encrypt
// address: 0x28a570
// body: available
// range: 0x28a570-0x28ade3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void idea_encrypt(ulong *in,IDEA_KEY_SCHEDULE *ks)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar5 = in[1];
  uVar2 = ks->data[0][0];
  uVar13 = *in >> 0x10 & 0xffff;
  uVar12 = uVar2 * uVar13;
  if (uVar12 == 0) {
    uVar12 = (ulong)((1 - uVar2) - (int)uVar13);
    uVar3 = ks->data[0][3];
    uVar2 = ks->data[0][1];
    uVar1 = ks->data[0][2];
    uVar13 = (ulong)uVar3 * (uVar5 & 0xffff);
  }
  else {
    uVar12 = (uVar12 & 0xffff) - (uVar12 >> 0x10);
    uVar2 = ks->data[0][1];
    uVar1 = ks->data[0][2];
    uVar12 = uVar12 - (uVar12 >> 0x10);
    uVar3 = ks->data[0][3];
    uVar13 = (ulong)uVar3 * (uVar5 & 0xffff);
  }
  uVar8 = (ulong)uVar1 + (uVar5 >> 0x10);
  uVar6 = (ulong)uVar2 + *in;
  if (uVar13 == 0) {
    uVar2 = ks->data[0][4];
    uVar5 = (ulong)((1 - uVar3) - ((uint)uVar5 & 0xffff));
    uVar13 = (uVar12 ^ uVar8) & 0xffff;
    uVar10 = uVar2 * uVar13;
  }
  else {
    uVar5 = (uVar13 & 0xffff) - (uVar13 >> 0x10);
    uVar2 = ks->data[0][4];
    uVar13 = (uVar12 ^ uVar8) & 0xffff;
    uVar5 = uVar5 - (uVar5 >> 0x10);
    uVar10 = uVar2 * uVar13;
  }
  if (uVar10 == 0) {
    uVar13 = (ulong)((1 - uVar2) - (int)uVar13);
    uVar2 = ks->data[0][5];
    uVar10 = (uVar5 ^ uVar6) + uVar13 & 0xffff;
    uVar11 = uVar2 * uVar10;
  }
  else {
    uVar2 = ks->data[0][5];
    uVar13 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar13 = uVar13 - (uVar13 >> 0x10);
    uVar10 = (uVar5 ^ uVar6) + uVar13 & 0xffff;
    uVar11 = uVar2 * uVar10;
  }
  if (uVar11 == 0) {
    uVar10 = (ulong)((1 - uVar2) - (int)uVar10);
  }
  else {
    uVar10 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar10 = uVar10 - (uVar10 >> 0x10);
  }
  uVar2 = ks->data[1][0];
  uVar12 = (uVar12 ^ uVar10) & 0xffff;
  uVar11 = uVar2 * uVar12;
  if (uVar11 == 0) {
    uVar12 = (ulong)((1 - uVar2) - (int)uVar12);
  }
  else {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar2 = ks->data[1][3];
  uVar11 = (uVar5 ^ uVar13 + uVar10) & 0xffff;
  uVar5 = (ulong)ks->data[1][1] + (uVar10 ^ uVar8);
  uVar13 = (ulong)ks->data[1][2] + (uVar6 ^ uVar13 + uVar10);
  uVar6 = uVar2 * uVar11;
  if (uVar6 == 0) {
    uVar6 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar6 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar2 = ks->data[1][4];
  uVar8 = (uVar12 ^ uVar13) & 0xffff;
  uVar10 = uVar2 * uVar8;
  if (uVar10 == 0) {
    uVar8 = (ulong)((1 - uVar2) - (int)uVar8);
  }
  else {
    uVar8 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar2 = ks->data[1][5];
  uVar11 = (uVar6 ^ uVar5) + uVar8 & 0xffff;
  uVar10 = uVar2 * uVar11;
  if (uVar10 == 0) {
    uVar10 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar10 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar10 = uVar10 - (uVar10 >> 0x10);
  }
  uVar2 = ks->data[2][0];
  uVar11 = (uVar12 ^ uVar10) & 0xffff;
  uVar12 = uVar2 * uVar11;
  if (uVar12 == 0) {
    uVar12 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar12 = (uVar12 & 0xffff) - (uVar12 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar2 = ks->data[2][3];
  uVar11 = (uVar6 ^ uVar8 + uVar10) & 0xffff;
  uVar13 = (ulong)ks->data[2][1] + (uVar10 ^ uVar13);
  uVar5 = (ulong)ks->data[2][2] + (uVar5 ^ uVar8 + uVar10);
  uVar6 = uVar2 * uVar11;
  if (uVar6 == 0) {
    uVar6 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar6 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar2 = ks->data[2][4];
  uVar8 = (uVar12 ^ uVar5) & 0xffff;
  uVar10 = uVar2 * uVar8;
  if (uVar10 == 0) {
    uVar8 = (ulong)((1 - uVar2) - (int)uVar8);
  }
  else {
    uVar8 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar2 = ks->data[2][5];
  uVar11 = (uVar6 ^ uVar13) + uVar8 & 0xffff;
  uVar10 = uVar2 * uVar11;
  if (uVar10 == 0) {
    uVar10 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar10 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar10 = uVar10 - (uVar10 >> 0x10);
  }
  uVar2 = ks->data[3][0];
  uVar12 = (uVar12 ^ uVar10) & 0xffff;
  uVar11 = uVar2 * uVar12;
  if (uVar11 == 0) {
    uVar12 = (ulong)((1 - uVar2) - (int)uVar12);
  }
  else {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar2 = ks->data[3][3];
  uVar11 = (uVar6 ^ uVar8 + uVar10) & 0xffff;
  uVar5 = (ulong)ks->data[3][1] + (uVar10 ^ uVar5);
  uVar13 = (ulong)ks->data[3][2] + (uVar13 ^ uVar8 + uVar10);
  uVar6 = uVar2 * uVar11;
  if (uVar6 == 0) {
    uVar6 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar6 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar2 = ks->data[3][4];
  uVar8 = (uVar12 ^ uVar13) & 0xffff;
  uVar10 = uVar2 * uVar8;
  if (uVar10 == 0) {
    uVar8 = (ulong)((1 - uVar2) - (int)uVar8);
  }
  else {
    uVar8 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar2 = ks->data[3][5];
  uVar11 = (uVar6 ^ uVar5) + uVar8 & 0xffff;
  uVar10 = uVar2 * uVar11;
  if (uVar10 == 0) {
    uVar10 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar10 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar10 = uVar10 - (uVar10 >> 0x10);
  }
  uVar2 = ks->data[4][0];
  uVar12 = (uVar12 ^ uVar10) & 0xffff;
  uVar11 = uVar2 * uVar12;
  if (uVar11 == 0) {
    uVar12 = (ulong)((1 - uVar2) - (int)uVar12);
  }
  else {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar2 = ks->data[4][3];
  uVar11 = (uVar6 ^ uVar8 + uVar10) & 0xffff;
  uVar13 = (ulong)ks->data[4][1] + (uVar10 ^ uVar13);
  uVar5 = (ulong)ks->data[4][2] + (uVar5 ^ uVar8 + uVar10);
  uVar6 = uVar2 * uVar11;
  if (uVar6 == 0) {
    uVar6 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar6 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar2 = ks->data[4][4];
  uVar8 = (uVar12 ^ uVar5) & 0xffff;
  uVar10 = uVar2 * uVar8;
  if (uVar10 == 0) {
    uVar8 = (ulong)((1 - uVar2) - (int)uVar8);
  }
  else {
    uVar8 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar2 = ks->data[4][5];
  uVar11 = (uVar6 ^ uVar13) + uVar8 & 0xffff;
  uVar10 = uVar2 * uVar11;
  if (uVar10 == 0) {
    uVar10 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar10 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar10 = uVar10 - (uVar10 >> 0x10);
  }
  uVar2 = ks->data[5][0];
  uVar12 = (uVar12 ^ uVar10) & 0xffff;
  uVar11 = uVar2 * uVar12;
  if (uVar11 == 0) {
    uVar12 = (ulong)((1 - uVar2) - (int)uVar12);
  }
  else {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar2 = ks->data[5][3];
  uVar11 = (uVar6 ^ uVar8 + uVar10) & 0xffff;
  uVar5 = (ulong)ks->data[5][1] + (uVar10 ^ uVar5);
  uVar13 = (ulong)ks->data[5][2] + (uVar13 ^ uVar8 + uVar10);
  uVar6 = uVar2 * uVar11;
  if (uVar6 == 0) {
    uVar6 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar6 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar2 = ks->data[5][4];
  uVar8 = (uVar12 ^ uVar13) & 0xffff;
  uVar10 = uVar2 * uVar8;
  if (uVar10 == 0) {
    uVar8 = (ulong)((1 - uVar2) - (int)uVar8);
  }
  else {
    uVar8 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar2 = ks->data[5][5];
  uVar11 = (uVar6 ^ uVar5) + uVar8 & 0xffff;
  uVar10 = uVar2 * uVar11;
  if (uVar10 == 0) {
    uVar10 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar10 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar10 = uVar10 - (uVar10 >> 0x10);
  }
  uVar2 = ks->data[6][0];
  uVar12 = (uVar12 ^ uVar10) & 0xffff;
  uVar11 = uVar2 * uVar12;
  if (uVar11 == 0) {
    uVar12 = (ulong)((1 - uVar2) - (int)uVar12);
  }
  else {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar2 = ks->data[6][3];
  uVar11 = (uVar6 ^ uVar8 + uVar10) & 0xffff;
  uVar13 = (ulong)ks->data[6][1] + (uVar10 ^ uVar13);
  uVar5 = (ulong)ks->data[6][2] + (uVar5 ^ uVar8 + uVar10);
  uVar6 = uVar2 * uVar11;
  if (uVar6 == 0) {
    uVar6 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar6 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar2 = ks->data[6][4];
  uVar8 = (uVar12 ^ uVar5) & 0xffff;
  uVar10 = uVar2 * uVar8;
  if (uVar10 == 0) {
    uVar8 = (ulong)((1 - uVar2) - (int)uVar8);
  }
  else {
    uVar8 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar2 = ks->data[6][5];
  uVar11 = (uVar6 ^ uVar13) + uVar8 & 0xffff;
  uVar10 = uVar2 * uVar11;
  if (uVar10 == 0) {
    uVar10 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar10 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar10 = uVar10 - (uVar10 >> 0x10);
  }
  uVar2 = ks->data[7][0];
  uVar11 = (uVar12 ^ uVar10) & 0xffff;
  uVar12 = uVar2 * uVar11;
  if (uVar12 == 0) {
    uVar12 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar12 = (uVar12 & 0xffff) - (uVar12 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar2 = ks->data[7][3];
  uVar11 = (uVar6 ^ uVar8 + uVar10) & 0xffff;
  uVar5 = (ulong)ks->data[7][1] + (uVar10 ^ uVar5);
  uVar13 = (ulong)ks->data[7][2] + (uVar13 ^ uVar8 + uVar10);
  uVar6 = uVar2 * uVar11;
  if (uVar6 == 0) {
    uVar6 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar6 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar2 = ks->data[7][4];
  uVar8 = (uVar12 ^ uVar13) & 0xffff;
  uVar10 = uVar2 * uVar8;
  if (uVar10 == 0) {
    uVar8 = (ulong)((1 - uVar2) - (int)uVar8);
  }
  else {
    uVar8 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar2 = ks->data[7][5];
  uVar11 = (uVar6 ^ uVar5) + uVar8 & 0xffff;
  uVar10 = uVar2 * uVar11;
  if (uVar10 == 0) {
    uVar10 = (ulong)((1 - uVar2) - (int)uVar11);
  }
  else {
    uVar10 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar10 = uVar10 - (uVar10 >> 0x10);
  }
  uVar2 = ks->data[8][0];
  uVar11 = (uVar12 ^ uVar10) & 0xffff;
  uVar6 = uVar6 ^ uVar8 + uVar10;
  uVar12 = uVar2 * uVar11;
  if (uVar12 == 0) {
    uVar3 = ks->data[8][3];
    iVar7 = (1 - uVar2) - (int)uVar11;
    uVar2 = ks->data[8][1];
    uVar1 = ks->data[8][2];
    uVar12 = (ulong)uVar3 * (uVar6 & 0xffff);
  }
  else {
    uVar3 = ks->data[8][3];
    lVar9 = (uVar12 & 0xffff) - (uVar12 >> 0x10);
    uVar2 = ks->data[8][1];
    uVar1 = ks->data[8][2];
    iVar7 = (int)lVar9 - (int)((ulong)lVar9 >> 0x10);
    uVar12 = (ulong)uVar3 * (uVar6 & 0xffff);
  }
  iVar4 = uVar1 + ((uint)uVar10 ^ (uint)uVar13);
  uVar5 = (ulong)uVar2 + (uVar5 ^ uVar8 + uVar10);
  if (uVar12 == 0) {
    *in = (ulong)(uint)(iVar7 << 0x10) | uVar5 & 0xffff;
    in[1] = (ulong)(uint)(iVar4 * 0x10000) | (ulong)((1 - uVar3) - ((uint)uVar6 & 0xffff)) & 0xffff;
    return;
  }
  uVar12 = (uVar12 & 0xffff) - (uVar12 >> 0x10);
  *in = (ulong)(uint)(iVar7 << 0x10) | uVar5 & 0xffff;
  in[1] = (ulong)(uint)(iVar4 * 0x10000) | uVar12 - (uVar12 >> 0x10) & 0xffff;
  return;
}

