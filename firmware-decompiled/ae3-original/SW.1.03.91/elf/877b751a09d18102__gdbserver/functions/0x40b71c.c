// 功能：功能未能确认；可见将 2 写入 *DAT_004cb590 的操作。
// rea decompile_all
// name: FUN_0040b71c
// address: 0x40b71c
// body: available
// range: 0x40b71c-0x40b8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040b71c(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *DAT_004cb590;
  if (iVar1 == 1) {
LAB_0040b7ac:
    if (param_1 == 1) {
      *DAT_004cb590 = 2;
      return 1;
    }
    if (param_1 == 2) {
      *DAT_004cb590 = 3;
      return 1;
    }
    if (param_1 == 0) {
      return 0;
    }
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
                 ,0x91,"bad switch");
LAB_0040b824:
    if (param_1 == 1) {
      *DAT_004cb590 = 1;
      return 0;
    }
    if (param_1 == 2) {
      *DAT_004cb590 = 3;
      return 1;
    }
    if (param_1 == 0) {
      return 0;
    }
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
                 ,0xa1,"bad switch");
  }
  else {
    if (iVar1 < 2) {
      if (iVar1 != 0) goto LAB_0040b8cc;
      if (param_1 == 0) {
        *DAT_004cb590 = 1;
        return 1;
      }
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
                   ,0x81,"bad state");
      goto LAB_0040b7ac;
    }
    if (iVar1 == 2) goto LAB_0040b824;
    if (iVar1 != 3) goto LAB_0040b8cc;
  }
  if (param_1 == 0) {
    return 0;
  }
  FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
               ,0xae,"bad state");
LAB_0040b8cc:
  uVar2 = FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/common-exceptions.c"
                       ,0xb1,"bad switch");
  return uVar2;
}

