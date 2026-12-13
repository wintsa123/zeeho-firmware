// 功能：功能未能确认；可见对 CRYPTO_mem_ctrl、lh_doall_arg 的调用。
// rea decompile_all
// name: FUN_0021f584
// address: 0x21f584
// body: available
// range: 0x21f584-0x21f587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_0021f584(BIO *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  BIO *pBStack_18;
  int iStack_10;
  undefined8 uStack_8;
  
  if ((DAT_0035e958 == (_LHASH *)0x0) && (DAT_0035e950 == (_LHASH *)0x0)) {
    return param_1;
  }
  CRYPTO_mem_ctrl(3);
  iStack_10 = 0;
  uStack_8 = 0;
  pBStack_18 = param_1;
  if (DAT_0035e958 != (_LHASH *)0x0) {
    lh_doall_arg(DAT_0035e958,(LHASH_DOALL_ARG_FN_TYPE)&DAT_0021ec68,&pBStack_18);
    if (iStack_10 != 0) {
      BIO_printf(param_1,"%ld bytes leaked in %d chunks\n",uStack_8);
      goto LAB_0021f5f0;
    }
  }
  CRYPTO_lock(9,0x14,"mem_dbg.c",0x2f1);
  uVar1 = DAT_0035e938;
  DAT_0035e938 = 0;
  if (DAT_0035e958 != (_LHASH *)0x0) {
    lh_free(DAT_0035e958);
    DAT_0035e958 = (_LHASH *)0x0;
  }
  if ((DAT_0035e950 != (_LHASH *)0x0) && (uVar3 = lh_num_items(DAT_0035e950), uVar3 == 0)) {
    lh_free(DAT_0035e950);
    DAT_0035e950 = (_LHASH *)0x0;
  }
  DAT_0035e938 = uVar1;
  CRYPTO_lock(10,0x14,"mem_dbg.c",0x306);
LAB_0021f5f0:
  uVar2 = CRYPTO_mem_ctrl(2);
  return (BIO *)(ulong)uVar2;
}

