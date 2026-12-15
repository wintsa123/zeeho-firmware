// 功能：功能未能确认；可见对 CRYPTO_lock、CRYPTO_mem_ctrl 的调用。
// rea decompile_all
// name: FUN_001fb5c0
// address: 0x1fb5c0
// body: available
// range: 0x1fb5c0-0x1fb6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fb61c to 0x1922e0 CRYPTO_lock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1fb6b0 to 0x1922e0 CRYPTO_lock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fb5c0(void)

{
  _STACK *st;
  undefined4 *ptr;
  COMP_METHOD *pCVar1;
  char *pcVar2;
  
  CRYPTO_lock(6,0x10,"ssl_ciph.c",0x1dd);
  CRYPTO_lock(9,0x10,"ssl_ciph.c",0x1de);
  if (DAT_0035e7f0 != (_STACK *)0x0) {
    CRYPTO_lock(10,0x10,"ssl_ciph.c",0x1f9);
    return;
  }
  CRYPTO_mem_ctrl(3);
  DAT_0035e7f0 = sk_new(FUN_001fb5a0);
  if (DAT_0035e7f0 != (_STACK *)0x0) {
    ptr = CRYPTO_malloc(0x18,"ssl_ciph.c",0x1e7);
    if (ptr != (undefined4 *)0x0) {
      pCVar1 = COMP_zlib();
      *(COMP_METHOD **)(ptr + 4) = pCVar1;
      st = DAT_0035e7f0;
      if ((pCVar1 == (COMP_METHOD *)0x0) || (pCVar1->type != 0)) {
        pcVar2 = pCVar1->name;
        *ptr = 1;
        *(char **)(ptr + 2) = pcVar2;
        sk_push(st,ptr);
      }
      else {
        CRYPTO_free(ptr);
      }
    }
    sk_sort(DAT_0035e7f0);
  }
  CRYPTO_mem_ctrl(2);
  CRYPTO_lock(10,0x10,"ssl_ciph.c",0x1f9);
  return;
}

