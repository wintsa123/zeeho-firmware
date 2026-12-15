// 功能：功能未能确认；根据 iVar2 分派处理分支。
// rea decompile_all
// name: pcm_dvd_parse_header
// address: 0x10d0c8
// body: available
// range: 0x10d0c8-0x10d133 inclusive
// range: 0x10d138-0x10d16b inclusive
// range: 0x10d170-0x10d18b inclusive
// range: 0x10d190-0x10d1b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pcm_dvd_parse_header(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0xa0);
  if (*piVar4 == 0) {
    iVar1 = *(int *)(param_1 + 0x50);
    iVar2 = *(int *)(param_1 + 0x54);
    iVar3 = *(int *)(param_1 + 0x1d8);
    piVar4[8] = 0;
    *(int *)(param_1 + 8) = iVar2 * iVar1 * iVar3;
    if (iVar3 == 0x10) {
      piVar4[3] = 1;
      piVar4[1] = iVar2 << 1;
      *piVar4 = 1;
    }
    else {
      switch(iVar2) {
      case 1:
      case 2:
      case 4:
        iVar1 = 0;
        if (iVar2 != 0) {
          iVar1 = 4 / iVar2;
        }
        *piVar4 = 1;
        piVar4[1] = iVar3 / 2;
        piVar4[3] = iVar1;
        piVar4[4] = 1;
        break;
      default:
        iVar3 = iVar2 * 4 * iVar3;
        piVar4[3] = 4;
        piVar4[4] = iVar2;
        iVar1 = iVar3 + 7;
        if (-1 < iVar3) {
          iVar1 = iVar3;
        }
        *piVar4 = 1;
        piVar4[1] = iVar1 >> 3;
        break;
      case 8:
        piVar4[1] = iVar3;
        piVar4[3] = 1;
        piVar4[4] = 2;
        *piVar4 = 1;
      }
    }
  }
  return 0;
}

