// 功能：功能未能确认；可见对 OPENSSL_LH_retrieve、OBJ_bsearch_ 的调用。
// rea decompile_all
// name: OBJ_ln2nid
// address: 0x236320
// body: available
// range: 0x236320-0x2363ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_ln2nid(char *s)

{
  long lVar1;
  undefined **ppuVar2;
  uint *puVar3;
  undefined1 *local_40;
  undefined4 local_38 [2];
  undefined1 *local_30;
  undefined1 auStack_28 [8];
  char *local_20;
  
  local_40 = auStack_28;
  local_20 = s;
  if (DAT_00310ac8 != 0) {
    local_38[0] = 2;
    local_30 = local_40;
    lVar1 = OPENSSL_LH_retrieve(DAT_00310ac8,local_38);
    if (lVar1 != 0) {
      ppuVar2 = *(undefined ***)(lVar1 + 8);
      goto LAB_0023635c;
    }
  }
  puVar3 = OBJ_bsearch_(&local_40,&DAT_002bb9ec,0x4a2,4,(cmp *)&LAB_00235960);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  ppuVar2 = &PTR_s_UNDEF_002f09b0 + (ulong)*puVar3 * 5;
LAB_0023635c:
  return *(int *)(ppuVar2 + 2);
}

