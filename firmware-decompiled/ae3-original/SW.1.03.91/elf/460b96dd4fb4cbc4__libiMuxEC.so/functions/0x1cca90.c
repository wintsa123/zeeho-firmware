// 功能：功能未能确认；可见对 userpref_read_pair_record、debug_info_real 的调用。
// rea decompile_all
// name: idevice_connection_enable_ssl
// address: 0x1cca90
// body: available
// range: 0x1cca90-0x1ccf13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ccac8) */
/* WARNING: Removing unreachable block (ram,0x001ccb08) */
/* WARNING: Removing unreachable block (ram,0x001ccb0c) */
/* WARNING: Removing unreachable block (ram,0x001cce68) */
/* WARNING: Removing unreachable block (ram,0x001ccb1c) */
/* WARNING: Removing unreachable block (ram,0x001cced8) */
/* WARNING: Removing unreachable block (ram,0x001ccb40) */
/* WARNING: Removing unreachable block (ram,0x001ccd54) */
/* WARNING: Removing unreachable block (ram,0x001ccb60) */
/* WARNING: Removing unreachable block (ram,0x001cccb4) */
/* WARNING: Removing unreachable block (ram,0x001ccba0) */
/* WARNING: Removing unreachable block (ram,0x001ccba8) */
/* WARNING: Removing unreachable block (ram,0x001ccbf8) */
/* WARNING: Removing unreachable block (ram,0x001ccc14) */
/* WARNING: Removing unreachable block (ram,0x001cce98) */
/* WARNING: Removing unreachable block (ram,0x001ccc34) */
/* WARNING: Removing unreachable block (ram,0x001cccdc) */
/* WARNING: Removing unreachable block (ram,0x001ccc6c) */
/* WARNING: Removing unreachable block (ram,0x001cce28) */
/* WARNING: Removing unreachable block (ram,0x001ccc80) */
/* WARNING: Removing unreachable block (ram,0x001ccd7c) */
/* WARNING: Removing unreachable block (ram,0x001cce10) */
/* WARNING: Removing unreachable block (ram,0x001ccd84) */
/* WARNING: Removing unreachable block (ram,0x001ccde4) */
/* WARNING: Removing unreachable block (ram,0x001ccd88) */
/* WARNING: Removing unreachable block (ram,0x001cce04) */
/* WARNING: Removing unreachable block (ram,0x001ccd90) */
/* WARNING: Removing unreachable block (ram,0x001ccc84) */
/* WARNING: Removing unreachable block (ram,0x001ccdf8) */
/* WARNING: Removing unreachable block (ram,0x001ccc8c) */
/* WARNING: Removing unreachable block (ram,0x001ccdd4) */
/* WARNING: Removing unreachable block (ram,0x001ccde0) */
/* WARNING: Removing unreachable block (ram,0x001ccc90) */
/* WARNING: Removing unreachable block (ram,0x001cce1c) */
/* WARNING: Removing unreachable block (ram,0x001ccc98) */
/* WARNING: Removing unreachable block (ram,0x001ccca8) */
/* WARNING: Removing unreachable block (ram,0x001ccda0) */
/* WARNING: Removing unreachable block (ram,0x001ccd30) */

undefined8 idevice_connection_enable_ssl(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 == (undefined8 *)0x0) || (param_1[3] != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    userpref_read_pair_record(*(undefined8 *)*param_1);
    uVar1 = 0xfffffffa;
    debug_info_real("idevice_connection_enable_ssl","src/idevice.c",0x2fb,
                    "ERROR: Failed enabling SSL. Unable to read pair record for udid %s.",
                    *(undefined8 *)*param_1);
  }
  return uVar1;
}

