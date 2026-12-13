// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: tcps_sessDestruct
// address: 0x101dd0
// body: available
// range: 0x101dd0-0x101e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tcps_sessDestruct(undefined8 *param_1)

{
  int iVar1;
  code *pcVar2;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (*(long *)((long)__ptr + 0x20) != 0) {
    (*DAT_00116210)((long)__ptr + 0x20);
  }
  pcVar2 = *(code **)(*(long *)((long)__ptr + 0x10) + 0xf8);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)((long)__ptr + 0x58);
  }
  if (*(long *)((long)__ptr + 0x48) != 0) {
    iVar1 = (*DAT_001161c0)((long)__ptr + 0x48);
    if (iVar1 != 0) goto LAB_00101e50;
  }
  if (*(long *)((long)__ptr + 0x50) != 0) {
    iVar1 = (*DAT_001161c0)((long)__ptr + 0x50);
    if (iVar1 != 0) goto LAB_00101e50;
  }
  iVar1 = 0;
  free(*(void **)((long)__ptr + 0x40));
LAB_00101e50:
  (*DAT_001162c8)(__ptr);
  free(__ptr);
  *param_1 = 0;
  return iVar1;
}

