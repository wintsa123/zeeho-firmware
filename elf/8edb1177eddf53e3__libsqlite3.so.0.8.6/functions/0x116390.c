// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00116390
// address: 0x116390
// body: available
// range: 0x116390-0x116447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116390(long *param_1,ulong param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  int extraout_w8;
  
  param_2 = param_2 & 0xffffffff;
  lVar3 = param_1[2];
  pcVar2 = (char *)FUN_00114ba8(param_3,lVar3);
  if (*(char *)(*param_1 + 0x61) == '\0') {
    iVar1 = *(int *)(lVar3 + 0xb8);
    for (; (int)param_2 < iVar1; param_2 = (ulong)((int)param_2 + 1)) {
      if (*(int *)(pcVar2 + 4) == extraout_w8) {
        if (*pcVar2 == 'Z') {
          *pcVar2 = 'N';
          *(int *)(pcVar2 + 4) = *(int *)(pcVar2 + 8) + param_4;
          *(undefined4 *)(pcVar2 + 8) = *(undefined4 *)(pcVar2 + 0xc);
LAB_00116410:
          pcVar2[0xc] = '\0';
          pcVar2[0xd] = '\0';
          pcVar2[0xe] = '\0';
          pcVar2[0xf] = '\0';
        }
        else if (*pcVar2 == -0x7f) {
          if (param_5 == 0) {
            *pcVar2 = 'I';
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            goto LAB_00116410;
          }
          *pcVar2 = 'S';
          *(undefined4 *)(pcVar2 + 4) = *(undefined4 *)(pcVar2 + 8);
          pcVar2[8] = '\x01';
          pcVar2[9] = '\0';
          pcVar2[10] = '\0';
          pcVar2[0xb] = '\0';
        }
      }
      pcVar2 = pcVar2 + 0x18;
    }
  }
  return;
}

