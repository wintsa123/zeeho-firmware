// 功能：功能未能确认；可见对 OPENSSL_sk_find、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: EVP_PBE_find
// address: 0x22237c
// body: available
// range: 0x22237c-0x222443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_PBE_find(int type,int pbe_nid,int *pcnid,int *pmnid,undefined1 **pkeygen)

{
  undefined4 uVar1;
  void *pvVar2;
  int local_18;
  int iStack_14;
  
  if (pbe_nid == 0) {
    return 0;
  }
  local_18 = type;
  iStack_14 = pbe_nid;
  if (DAT_00310888 != 0) {
    uVar1 = OPENSSL_sk_find(DAT_00310888,&local_18);
    pvVar2 = (void *)OPENSSL_sk_value(DAT_00310888,uVar1);
    if (pvVar2 != (void *)0x0) goto LAB_002223d8;
  }
  pvVar2 = OBJ_bsearch_(&local_18,&DAT_00307b08,0x1d,0x18,(cmp *)&LAB_002221d0);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
LAB_002223d8:
  if (pcnid != (int *)0x0) {
    *pcnid = *(int *)((long)pvVar2 + 8);
  }
  if (pmnid != (int *)0x0) {
    *pmnid = *(int *)((long)pvVar2 + 0xc);
  }
  if (pkeygen != (undefined1 **)0x0) {
    *pkeygen = *(undefined1 **)((long)pvVar2 + 0x10);
  }
  return 1;
}

