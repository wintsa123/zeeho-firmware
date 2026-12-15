// 功能：功能未能确认；可见对 password_callback、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0044bc60
// address: 0x44bc60
// body: available
// range: 0x44bc60-0x44bd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0044bc60(char *param_1,undefined8 *param_2,undefined8 *param_3,char *param_4,
                   char *param_5,undefined8 param_6,int param_7)

{
  int iVar1;
  char *param2;
  char *local_420;
  undefined8 uStack_418;
  char *local_410;
  undefined1 auStack_408 [1032];
  
  local_420 = (char *)0x0;
  uStack_418 = param_6;
  local_410 = param_1;
  iVar1 = password_callback(auStack_408,0x400,1,&uStack_418);
  if (iVar1 < 1) {
    param2 = (char *)0x0;
  }
  else {
    auStack_408[iVar1] = 0;
    if (param_7 != 0) {
      BIO_printf(bio_err,"Creating\n user=\"%s\"\n g=\"%s\"\n N=\"%s\"\n",param_1,param_4,param_5);
    }
    param2 = (char *)SRP_create_verifier(param_1,auStack_408,&local_420,param_2,param_5,param_4);
    if (param2 == (char *)0x0) {
      BIO_printf(bio_err,"Internal error creating SRP verifier\n");
    }
    else {
      *param_3 = local_420;
    }
    OPENSSL_cleanse(auStack_408,(long)iVar1);
    if (1 < param_7) {
      BIO_printf(bio_err,"gNid=%s salt =\"%s\"\n verifier =\"%s\"\n",param2,local_420,
                 (char *)*param_2);
    }
  }
  return param2;
}

