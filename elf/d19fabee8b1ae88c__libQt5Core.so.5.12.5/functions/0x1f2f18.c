// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: QRegExp::lastIndexIn
// address: 0x1f2f18
// body: available
// range: 0x1f2f18-0x1f2ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegExp::lastIndexIn(QString const&, int, QRegExp::CaretMode) const */

int __thiscall QRegExp::lastIndexIn(QRegExp *this,long *param_1,int param_2,int param_4)

{
  long lVar1;
  int iVar2;
  
  FUN_001f1558(*(undefined8 *)this);
  if (((param_2 < 0) && (param_2 = param_2 + *(int *)(*param_1 + 4), param_2 < 0)) ||
     (*(int *)(*param_1 + 4) < param_2)) {
    memset(*(void **)(*(long *)this + 0xb0),-1,(long)*(int *)(*(long *)this + 0xbc) << 2);
  }
  else {
    do {
      lVar1 = *param_1;
      if (param_4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = param_2;
        if (param_4 != 1) {
          iVar2 = -1;
        }
      }
      FUN_001f29a8(*(long *)this + 0x30,lVar1 + *(long *)(lVar1 + 0x10),*(undefined4 *)(lVar1 + 4),
                   param_2,*(undefined1 *)(*(long *)this + 0x18),1,iVar2);
      if (**(int **)(*(long *)this + 0xb0) == param_2) {
        return **(int **)(*(long *)this + 0xb0);
      }
      param_2 = param_2 + -1;
    } while (-1 < param_2);
  }
  return -1;
}

