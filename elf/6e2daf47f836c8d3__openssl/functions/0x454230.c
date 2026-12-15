// 功能：功能未能确认；可见对 BIO_new_file、ERR_print_errors 的调用。
// rea decompile_all
// name: FUN_00454230
// address: 0x454230
// body: available
// range: 0x454230-0x4543d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00454230(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  BIO *bp;
  int *piVar3;
  TXT_DB *pTVar4;
  char *pcVar5;
  undefined4 *puVar6;
  CONF *conf;
  FILE *local_188;
  undefined1 auStack_180 [128];
  char acStack_100 [256];
  
  bp = BIO_new_file(param_1,"r");
  if (bp == (BIO *)0x0) {
LAB_00454264:
    ERR_print_errors(bio_err);
  }
  else {
    BIO_ctrl(bp,0x6b,0,&local_188);
    iVar1 = fileno(local_188);
    iVar1 = FUN_00459a10(iVar1,auStack_180);
    if (iVar1 == -1) {
      piVar3 = __errno_location();
      ERR_put_error(2,0x18,*piVar3,"apps/apps.c",0x60d);
      ERR_add_error_data(3,"fstat(\'",param_1,&DAT_00476bb4);
      goto LAB_00454264;
    }
    pTVar4 = TXT_DB_read(bp,6);
    if (pTVar4 != (TXT_DB *)0x0) {
      BIO_snprintf(acStack_100,0x100,"%s.attr",param_1);
      conf = (CONF *)FUN_004541e0(acStack_100);
      puVar6 = (undefined4 *)FUN_00451df8(0x98,"new DB");
      *(TXT_DB **)(puVar6 + 2) = pTVar4;
      if (param_2 == (undefined4 *)0x0) {
        uVar2 = 1;
      }
      else {
        uVar2 = *param_2;
      }
      *puVar6 = uVar2;
      if ((conf != (CONF *)0x0) &&
         (pcVar5 = NCONF_get_string(conf,(char *)0x0,"unique_subject"), pcVar5 != (char *)0x0)) {
        uVar2 = FUN_004533fc(pcVar5,1);
        *puVar6 = uVar2;
      }
      pcVar5 = CRYPTO_strdup(param_1,"apps/apps.c",0x62e);
      *(char **)(puVar6 + 4) = pcVar5;
      memcpy(puVar6 + 6,auStack_180,0x80);
      goto LAB_0045439c;
    }
  }
  conf = (CONF *)0x0;
  puVar6 = (undefined4 *)0x0;
LAB_0045439c:
  NCONF_free(conf);
  TXT_DB_free((TXT_DB *)0x0);
  BIO_free_all(bp);
  return puVar6;
}

