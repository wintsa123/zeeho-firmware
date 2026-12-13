// 功能：功能未能确认。
// rea decompile_all
// name: base64encode
// address: 0x19b248
// body: available
// range: 0x19b248-0x19b333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long base64encode(char *param_1,byte *param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  if ((param_2 == (byte *)0x0 || param_3 == 0) || param_1 == (char *)0x0) {
    return 0;
  }
  uVar7 = 2;
  uVar5 = 1;
  lVar2 = 0;
  pcVar6 = param_1;
  do {
    if (uVar5 < param_3) {
      uVar8 = (uint)(param_2[1] >> 4);
      iVar4 = (param_2[1] & 0xf) << 2;
    }
    else {
      iVar4 = 0;
      uVar8 = 0;
    }
    if (uVar7 < param_3) {
      uVar9 = param_2[2] & 0x3f;
      iVar4 = iVar4 + (uint)(param_2[2] >> 6);
    }
    else {
      uVar9 = 0;
    }
    cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
            [(int)((*param_2 & 3) * 0x10 + uVar8)];
    *pcVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(int)(uint)(*param_2 >> 2)];
    pcVar6[1] = cVar3;
    if (uVar5 < param_3) {
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar4];
    }
    else {
      cVar3 = '=';
    }
    pcVar6[2] = cVar3;
    if (uVar7 < param_3) {
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(int)uVar9];
    }
    else {
      cVar3 = '=';
    }
    pcVar6[3] = cVar3;
    uVar1 = uVar5 + 2;
    lVar2 = lVar2 + 4;
    param_2 = param_2 + 3;
    uVar5 = uVar5 + 3;
    pcVar6 = pcVar6 + 4;
    uVar7 = uVar7 + 3;
  } while (uVar1 < param_3);
  param_1[lVar2] = '\0';
  return lVar2;
}

