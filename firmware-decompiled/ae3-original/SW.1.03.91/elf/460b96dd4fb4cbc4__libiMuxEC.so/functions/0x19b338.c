// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: base64decode
// address: 0x19b338
// body: available
// range: 0x19b338-0x19b4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * base64decode(byte *param_1,ulong *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  int local_10 [4];
  
  if (param_1 == (byte *)0x0 || param_2 == (ulong *)0x0) {
    return (char *)0x0;
  }
  sVar9 = *param_2;
  if (sVar9 == 0) {
    sVar9 = strlen((char *)param_1);
    if (sVar9 == 0) {
      return (char *)0x0;
    }
  }
  pcVar3 = malloc(((sVar9 >> 2) + 1) * 3);
  pbVar1 = param_1 + sVar9;
  uVar5 = 0;
  iVar7 = 0;
  iVar8 = 0;
  pcVar6 = pcVar3;
  for (; param_1 < pbVar1; param_1 = param_1 + 1) {
    bVar2 = *param_1;
    uVar4 = (uint)bVar2;
    if (((bVar2 != 0x20 && uVar4 != 0xd) && bVar2 != 9) &&
        ((bVar2 == 0x20 || uVar4 == 0xd) || bVar2 != 10)) {
      if (uVar4 == 0) break;
      if ((char)(&DAT_002e5ad8)[(int)uVar4] != -1) {
        local_10[iVar7] = (int)(char)(&DAT_002e5ad8)[(int)uVar4];
        iVar7 = iVar7 + 1;
        if (iVar7 == 4) {
          if (-1 < local_10[0] && -1 < local_10[1]) {
            iVar8 = iVar8 + 1;
            *pcVar6 = (char)(local_10[1] >> 4) + (char)local_10[0] * '\x04';
            uVar5 = (ulong)iVar8;
            pcVar6 = pcVar3 + uVar5;
          }
          if (-1 < local_10[1] && -1 < local_10[2]) {
            iVar8 = iVar8 + 1;
            *pcVar6 = (char)(local_10[2] >> 2) + (char)local_10[1] * '\x10';
            uVar5 = (ulong)iVar8;
            pcVar6 = pcVar3 + uVar5;
          }
          iVar7 = 0;
          if (!(local_10[3] < 0 || local_10[2] < 0)) {
            iVar8 = iVar8 + 1;
            *pcVar6 = (char)local_10[3] + (char)local_10[2] * '@';
            uVar5 = (ulong)iVar8;
          }
        }
      }
    }
    pcVar6 = pcVar3 + uVar5;
  }
  *pcVar6 = '\0';
  *param_2 = uVar5;
  return pcVar3;
}

