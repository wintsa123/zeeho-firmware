// 功能：QColor：设置 ColorFromString。
// rea decompile_all
// name: QColor::setColorFromString<QStringView>
// address: 0x2f7718
// body: available
// range: 0x2f7718-0x2f77ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* bool QColor::setColorFromString<QStringView>(QStringView) */

bool QColor::setColorFromString<QStringView>(QColor *param_1,ulong param_2,short *param_3)

{
  ushort uVar1;
  char cVar2;
  ulong uVar3;
  undefined8 local_18;
  uint local_10 [4];
  
  if (param_2 == 0) {
    cVar2 = '\x01';
    invalidate(param_1);
  }
  else if (*param_3 == 0x23) {
    if (param_2 < 0xe) {
      uVar3 = 0;
      do {
        uVar1 = param_3[uVar3];
        if (0xff < uVar1) {
          uVar1 = 0;
        }
        *(char *)(uVar3 + (long)local_10) = (char)uVar1;
        uVar3 = uVar3 + 1;
      } while (param_2 != uVar3);
      *(undefined1 *)((long)local_10 + param_2) = 0;
      if (((char)local_10[0] == '#') &&
         (cVar2 = FUN_002f3504(local_10,param_2,&local_18), cVar2 != '\0')) {
        setRgba64(param_1,local_18);
        return (bool)cVar2;
      }
    }
    cVar2 = '\0';
    invalidate(param_1);
  }
  else {
    cVar2 = FUN_002f75e4(param_3,param_2,local_10);
    if (cVar2 == '\0') {
      invalidate(param_1);
    }
    else {
      setRgba(param_1,local_10[0]);
    }
  }
  return (bool)cVar2;
}

