// 功能：功能未能确认；可见对 strrchr 的调用。
// rea decompile_all
// name: QCoreApplicationPrivate::appName
// address: 0x2c8c04
// body: available
// range: 0x2c8c04-0x2c8c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplicationPrivate::appName() const */

void QCoreApplicationPrivate::appName(void)

{
  long in_x0;
  char *pcVar1;
  undefined8 uVar2;
  undefined8 *in_x8;
  char *__s;
  undefined8 local_8;
  
  *in_x8 = &QArrayData::shared_null;
  if ((DAT_0035fdec == 0) && (__s = (char *)**(undefined8 **)(in_x0 + 0x80), __s != (char *)0x0)) {
    pcVar1 = strrchr(__s,0x2f);
    if (pcVar1 != (char *)0x0) {
      __s = pcVar1 + 1;
    }
                    /* try { // try from 002c8c5c to 002c8c5f has its CatchHandler @ 002c8c8c */
    FUN_0019e758(&local_8,__s,0xffffffff);
    uVar2 = *in_x8;
    *in_x8 = local_8;
    local_8 = uVar2;
    FUN_00198570(&local_8);
  }
  return;
}

