// 功能：功能未能确认；可见对 CRYPTO_THREADID_current、CRYPTO_lock 的调用。
// rea decompile_all
// name: FUN_002b6328
// address: 0x2b6328
// body: available
// range: 0x2b6328-0x2b646b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002b6328(void)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  CRYPTO_THREADID CStack_10;
  
  CRYPTO_THREADID_current(&CStack_10);
  if (DAT_003605d0 == 0) {
    bVar2 = false;
  }
  else {
    CRYPTO_lock(5,0x13,"md_rand.c",0x251);
    iVar3 = CRYPTO_THREADID_cmp((CRYPTO_THREADID *)&DAT_003605d8,&CStack_10);
    bVar2 = iVar3 == 0;
    CRYPTO_lock(6,0x13,"md_rand.c",0x253);
    if (iVar3 == 0) goto LAB_002b6400;
  }
  CRYPTO_lock(9,0x12,"md_rand.c",600);
  CRYPTO_lock(9,0x13,"md_rand.c",0x25d);
  CRYPTO_THREADID_cpy((CRYPTO_THREADID *)&DAT_003605d8,&CStack_10);
  CRYPTO_lock(10,0x13,"md_rand.c",0x25f);
  DAT_003605d0 = 1;
LAB_002b6400:
  if (DAT_003605e8 == 0) {
    RAND_poll();
    DAT_003605e8 = (uint)(32.0 <= DAT_003605f0);
  }
  uVar1 = DAT_003605e8;
  if (!bVar2) {
    DAT_003605d0 = 0;
    CRYPTO_lock(10,0x12,"md_rand.c",0x26e);
  }
  return uVar1;
}

