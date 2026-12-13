// 功能：功能未能确认。
// rea decompile_all
// name: MergeIndex
// address: 0x111f1c
// body: available
// range: 0x111f1c-0x11206f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int MergeIndex(int v,int n,int modulus)

{
  int iVar1;
  int iVar2;
  int modulus_local;
  int n_local;
  int v_local;
  int w;
  int max1;
  
  iVar1 = 0;
  if (modulus != 0) {
    iVar1 = ((n + -1) - modulus / 2) / modulus;
  }
  if (v < iVar1 + 1) {
    return v * modulus + modulus / 2;
  }
  iVar2 = v - (iVar1 + 1);
  iVar1 = 0;
  if (modulus != 0) {
    iVar1 = ((iVar2 + modulus) - modulus / 2) / modulus;
  }
  v_local = iVar2 + iVar1;
  do {
    iVar1 = 0;
    if (modulus != 0) {
      iVar1 = v_local / modulus;
    }
    if (v_local - iVar1 * modulus != modulus / 2) {
      iVar1 = 0;
      if (modulus != 0) {
        iVar1 = ((v_local + modulus) - modulus / 2) / modulus;
      }
      if (iVar2 == v_local - iVar1) {
        return v_local;
      }
    }
    v_local = v_local + 1;
  } while( true );
}

