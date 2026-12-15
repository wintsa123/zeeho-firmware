// 功能：功能未能确认；可见对 CRYPTO_THREADID_current、CRYPTO_THREADID_hash 的调用。
// rea decompile_all
// name: ERR_print_errors_cb
// address: 0x2db9e0
// body: available
// range: 0x2db9e0-0x2dbb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ERR_print_errors_cb(cb *cb,void *u)

{
  int iVar1;
  ulong param3;
  ulong e;
  size_t sVar2;
  int local_1128;
  uint uStack_1124;
  char *local_1120;
  char *local_1118;
  CRYPTO_THREADID CStack_1110;
  char acStack_1100 [256];
  char acStack_1000 [4096];
  
  CRYPTO_THREADID_current(&CStack_1110);
  param3 = CRYPTO_THREADID_hash(&CStack_1110);
  do {
    while( true ) {
      e = ERR_get_error_line_data(&local_1120,&local_1128,&local_1118,(int *)&uStack_1124);
      if (e == 0) {
        return;
      }
      ERR_error_string_n(e,acStack_1100,0x100);
      if ((uStack_1124 >> 1 & 1) != 0) break;
      BIO_snprintf(acStack_1000,0x1000,"%lu:%s:%s:%d:%s\n",param3,acStack_1100,local_1120,local_1128
                   ,"");
      sVar2 = strlen(acStack_1000);
      iVar1 = (*cb)(acStack_1000,sVar2,u);
      if (iVar1 < 1) {
        return;
      }
    }
    BIO_snprintf(acStack_1000,0x1000,"%lu:%s:%s:%d:%s\n",param3,acStack_1100,local_1120,local_1128,
                 local_1118);
    sVar2 = strlen(acStack_1000);
    iVar1 = (*cb)(acStack_1000,sVar2,u);
  } while (0 < iVar1);
  return;
}

