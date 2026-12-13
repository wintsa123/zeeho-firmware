// 功能：功能未能确认；可见对 gnutls_memset 的调用。
// rea decompile_all
// name: FUN_0015f958
// address: 0x15f958
// body: available
// range: 0x15f958-0x15fbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015f958(long param_1)

{
  long lVar1;
  
  *(undefined8 *)(param_1 + 0x198) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x178) = 1;
  *(undefined2 *)(param_1 + 0x5c0) = 0;
  *(undefined1 *)(param_1 + 0x688) = 0;
  *(undefined2 *)(param_1 + 0x6a8) = 0;
  *(undefined4 *)(param_1 + 0x6ac) = 0;
  *(undefined4 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0xcc8) = 0;
  *(undefined8 *)(param_1 + 0xcd0) = 0;
  *(undefined2 *)(param_1 + 0xce0) = 0;
  FUN_0013c888();
  lVar1 = *(long *)(param_1 + 0xf8);
  if (lVar1 != 0) {
    FUN_00153b74(param_1 + 0x1058);
    FUN_00153b74(param_1 + 0xe80);
    FUN_00153b74(param_1 + 0x1230);
    if (*(char *)(lVar1 + 0x1e) == '\0') {
      FUN_00153b74();
      FUN_00153b74(param_1 + 0x1600);
      if (*(long *)(param_1 + 0x15e0) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x15e0);
      }
      if (*(long *)(param_1 + 0x15e8) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x15e8);
      }
      FUN_0015f564(param_1 + 0x15f0);
      if (*(long *)(param_1 + 0x17d8) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x17d8);
      }
      if (*(long *)(param_1 + 0x17f0) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x17f0);
      }
      if (*(long *)(param_1 + 0x17e8) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x17e8);
      }
      if (*(long *)(param_1 + 0x17e0) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x17e0);
      }
      if (*(long *)(param_1 + 0x1808) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x1808);
      }
      if (*(long *)(param_1 + 0x1818) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x1818);
      }
      if (*(long *)(param_1 + 0x1820) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x1820);
      }
      if (*(long *)(param_1 + 0x17f8) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x17f8);
      }
      if (*(long *)(param_1 + 0x1800) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x1800);
      }
      if (*(long *)(param_1 + 0x1810) != 0) {
        (*(code *)PTR_FUN_00282d40)();
        FUN_0015f4e8(param_1 + 0x1810);
      }
    }
    else {
      gnutls_memset(param_1 + 0x1408,0,0x40);
    }
    FUN_0015f778(param_1);
    FUN_0015f564(param_1 + 0x1868);
  }
  FUN_00159b18(param_1);
  *(undefined1 *)(param_1 + 0x6e4) = 0;
  *(undefined8 *)(param_1 + 0x720) = 0;
  *(undefined8 *)(param_1 + 0x728) = 0;
  *(undefined1 *)(param_1 + 0x908) = 0;
  *(undefined4 *)(param_1 + 0x990) = 0;
  *(undefined4 *)(param_1 + 0xe70) = 0;
  return;
}

