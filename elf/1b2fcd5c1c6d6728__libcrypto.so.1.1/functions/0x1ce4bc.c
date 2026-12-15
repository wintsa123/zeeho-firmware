// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001ce4bc
// address: 0x1ce4bc
// body: available
// range: 0x1ce4bc-0x1ce673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce4bc(undefined1 *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  
  iVar15 = param_2[8];
  iVar19 = param_2[9];
  iVar16 = param_2[2];
  iVar20 = param_2[3];
  iVar17 = param_2[4];
  iVar21 = param_2[5];
  iVar18 = param_2[6];
  iVar22 = param_2[7];
  uVar23 = *param_2 +
           (iVar19 + (iVar15 + (iVar22 + (iVar18 + (iVar21 + (iVar17 + (iVar20 + (iVar16 + (param_2[
                                                  1] + (*param_2 +
                                                        (iVar19 * 0x13 + 0x1000000 >> 0x19) >> 0x1a)
                                                  >> 0x19) >> 0x1a) >> 0x19) >> 0x1a) >> 0x19) >>
                                         0x1a) >> 0x19) >> 0x1a) >> 0x19) * 0x13;
  uVar1 = param_2[1] + ((int)uVar23 >> 0x1a);
  uVar23 = uVar23 & 0x3ffffff;
  *param_1 = (char)uVar23;
  uVar2 = iVar16 + ((int)uVar1 >> 0x19);
  uVar8 = uVar1 & 0x1ffffff;
  param_1[1] = (char)(uVar23 >> 8);
  param_1[2] = (char)(uVar23 >> 0x10);
  uVar3 = iVar20 + ((int)uVar2 >> 0x1a);
  uVar9 = uVar2 & 0x3ffffff;
  param_1[3] = (byte)((uVar1 & 0x3f) << 2) | (byte)(uVar23 >> 0x18);
  param_1[4] = (char)((int)uVar8 >> 6);
  param_1[5] = (char)((int)uVar8 >> 0xe);
  uVar1 = iVar17 + ((int)uVar3 >> 0x19);
  uVar10 = uVar3 & 0x1ffffff;
  param_1[7] = (char)((int)uVar9 >> 5);
  param_1[8] = (char)((int)uVar9 >> 0xd);
  uVar23 = iVar21 + ((int)uVar1 >> 0x1a);
  uVar11 = uVar1 & 0x3ffffff;
  param_1[10] = (char)((int)uVar10 >> 3);
  param_1[0xb] = (char)((int)uVar10 >> 0xb);
  uVar4 = iVar18 + ((int)uVar23 >> 0x19);
  uVar23 = uVar23 & 0x1ffffff;
  param_1[0xd] = (char)((int)uVar11 >> 2);
  uVar5 = iVar22 + ((int)uVar4 >> 0x1a);
  param_1[0xe] = (char)((int)uVar11 >> 10);
  uVar12 = uVar4 & 0x3ffffff;
  param_1[0x11] = (char)(uVar23 >> 8);
  param_1[0x12] = (char)(uVar23 >> 0x10);
  uVar6 = iVar15 + ((int)uVar5 >> 0x19);
  param_1[0x10] = (char)uVar23;
  uVar13 = uVar5 & 0x1ffffff;
  param_1[0x14] = (char)((int)uVar12 >> 7);
  param_1[0x15] = (char)((int)uVar12 >> 0xf);
  uVar7 = iVar19 + ((int)uVar6 >> 0x1a);
  uVar14 = uVar6 & 0x3ffffff;
  param_1[6] = (byte)((uVar2 & 0x1f) << 3) | (byte)(uVar8 >> 0x16);
  param_1[9] = (byte)((uVar3 & 7) << 5) | (byte)(uVar9 >> 0x15);
  param_1[0xc] = (byte)((uVar1 & 3) << 6) | (byte)(uVar10 >> 0x13);
  uVar1 = uVar7 & 0x1ffffff;
  param_1[0xf] = (char)((int)uVar11 >> 0x12);
  param_1[0x13] = (byte)((uVar4 & 0x7f) << 1) | (byte)(uVar23 >> 0x18);
  param_1[0x16] = (byte)((uVar5 & 0x1f) << 3) | (byte)(uVar12 >> 0x17);
  param_1[0x17] = (char)((int)uVar13 >> 5);
  param_1[0x18] = (char)((int)uVar13 >> 0xd);
  param_1[0x1a] = (char)((int)uVar14 >> 4);
  param_1[0x1b] = (char)((int)uVar14 >> 0xc);
  param_1[0x1d] = (char)((int)uVar1 >> 2);
  param_1[0x19] = (byte)((uVar6 & 0xf) << 4) | (byte)(uVar13 >> 0x15);
  param_1[0x1c] = (byte)((uVar7 & 3) << 6) | (byte)(uVar14 >> 0x14);
  param_1[0x1e] = (char)((int)uVar1 >> 10);
  param_1[0x1f] = (char)((int)uVar1 >> 0x12);
  return;
}

