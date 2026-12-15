// 功能：功能未能确认；可见对 password_callback、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0044bafc
// address: 0x44bafc
// body: available
// range: 0x44bafc-0x44bc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044bafc(char *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
                 undefined8 param_6,int param_7)

{
  char *ptr;
  int iVar1;
  int iVar2;
  long lVar3;
  char *local_428;
  char *local_420;
  undefined8 local_418;
  char *pcStack_410;
  char acStack_408 [1032];
  
  local_420 = (char *)0x0;
  local_428 = param_3;
  local_418 = param_6;
  pcStack_410 = param_1;
  iVar1 = password_callback(acStack_408,0x400,0,&local_418);
  if (iVar1 < 1) {
    lVar3 = 0;
  }
  else {
    acStack_408[iVar1] = '\0';
    if ((param_7 != 0) &&
       (BIO_printf(bio_err,
                   "Validating\n   user=\"%s\"\n srp_verifier=\"%s\"\n srp_usersalt=\"%s\"\n g=\"%s\"\n N=\"%s\"\n"
                   ,param_1,param_2,local_428,param_4,param_5), 1 < param_7)) {
      BIO_printf(bio_err,"Pass %s\n",acStack_408);
    }
    if (local_428 == (char *)0x0) {
      OPENSSL_die("assertion failed: srp_usersalt != NULL","apps/srp.c",0x91);
    }
    lVar3 = SRP_create_verifier(param_1,acStack_408,&local_428,&local_420,param_5,param_4);
    ptr = local_420;
    if (lVar3 == 0) {
      BIO_printf(bio_err,"Internal error validating SRP verifier\n");
    }
    else {
      iVar2 = strcmp(local_420,param_2);
      if (iVar2 != 0) {
        lVar3 = 0;
      }
      CRYPTO_free(ptr);
    }
    OPENSSL_cleanse(acStack_408,(long)iVar1);
  }
  return lVar3;
}

