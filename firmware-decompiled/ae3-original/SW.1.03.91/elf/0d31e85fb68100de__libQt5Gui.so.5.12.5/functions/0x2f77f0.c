// 功能：QColor：设置 ColorFromString。
// rea decompile_all
// name: QColor::setColorFromString<QLatin1String>
// address: 0x2f77f0
// body: available
// range: 0x2f77f0-0x2f787f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* bool QColor::setColorFromString<QLatin1String>(QLatin1String) */

bool QColor::setColorFromString<QLatin1String>(QColor *param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  uint local_8;
  undefined4 uStack_4;
  
  if ((int)param_2 == 0) {
    bVar2 = true;
    invalidate(param_1);
  }
  else {
    if (*param_3 == '#') {
      cVar1 = FUN_002f3504(param_3,(long)(int)param_2);
      if (cVar1 != '\0') {
        setRgba64(param_1,CONCAT44(uStack_4,local_8));
        return (bool)cVar1;
      }
    }
    else {
      cVar1 = FUN_002f7684(param_3,param_2,&local_8);
      if (cVar1 != '\0') {
        setRgba(param_1,local_8);
        return (bool)cVar1;
      }
    }
    bVar2 = false;
    invalidate(param_1);
  }
  return bVar2;
}

