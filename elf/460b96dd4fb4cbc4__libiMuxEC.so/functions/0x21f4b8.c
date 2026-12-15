// 功能：功能未能确认；可见对 CRYPTO_dbg_malloc、CRYPTO_is_mem_check_on 的调用。
// rea decompile_all
// name: CRYPTO_dbg_realloc
// address: 0x21f4b8
// body: available
// range: 0x21f4b8-0x21f583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_dbg_realloc(void *addr1,void *addr2,int num,char *file,int line,int before_p)

{
  _LHASH *lh;
  int iVar1;
  undefined8 *data;
  void *local_48 [9];
  
  if ((before_p != 1) || (addr2 == (void *)0x0)) {
    return;
  }
  if (addr1 == (void *)0x0) {
    CRYPTO_dbg_malloc(addr2,num,file,line,0x81);
    return;
  }
  iVar1 = CRYPTO_is_mem_check_on();
  if (iVar1 == 0) {
    return;
  }
  CRYPTO_mem_ctrl(3);
  local_48[0] = addr1;
  data = lh_delete(DAT_0035e958,local_48);
  lh = DAT_0035e958;
  if (data != (undefined8 *)0x0) {
    *data = addr2;
    *(int *)(data + 1) = num;
    lh_insert(lh,data);
  }
  CRYPTO_mem_ctrl(2);
  return;
}

