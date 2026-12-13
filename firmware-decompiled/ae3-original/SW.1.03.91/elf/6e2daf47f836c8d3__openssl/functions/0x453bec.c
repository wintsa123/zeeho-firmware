// 功能：功能未能确认；可见对 strncmp、getenv 的调用。
// rea decompile_all
// name: FUN_00453bec
// address: 0x453bec
// body: available
// range: 0x453bec-0x453e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00453bec(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  BIO_METHOD *type;
  BIO *b;
  char *pcVar3;
  char acStack_400 [1024];
  
  iVar1 = strncmp(param_1,"pass:",5);
  if (iVar1 == 0) {
    pcVar2 = param_1 + 5;
    iVar1 = 0x17b;
  }
  else {
    iVar1 = strncmp(param_1,"env:",4);
    if (iVar1 == 0) {
      pcVar2 = getenv(param_1 + 4);
      if (pcVar2 == (char *)0x0) {
        BIO_printf(bio_err,"Can\'t read environment variable %s\n",param_1 + 4);
        return (char *)0x0;
      }
      iVar1 = 0x182;
      goto LAB_00453c2c;
    }
    if ((param_2 == 0) || (DAT_00494738 == (BIO *)0x0)) {
      iVar1 = strncmp(param_1,"file:",5);
      if (iVar1 == 0) {
        param_1 = param_1 + 5;
        DAT_00494738 = BIO_new_file(param_1,"r");
        if (DAT_00494738 == (BIO *)0x0) {
          pcVar2 = "Can\'t open file %s\n";
          DAT_00494738 = (BIO *)0x0;
          goto LAB_00453cfc;
        }
      }
      else {
        iVar1 = strncmp(param_1,"fd:",3);
        if (iVar1 == 0) {
          param_1 = param_1 + 3;
          iVar1 = atoi(param_1);
          if ((iVar1 < 0) || (DAT_00494738 = BIO_new_fd(iVar1,0), DAT_00494738 == (BIO *)0x0)) {
            pcVar2 = "Can\'t access file descriptor %s\n";
            goto LAB_00453cfc;
          }
          type = BIO_f_buffer();
          b = BIO_new(type);
          DAT_00494738 = BIO_push(b,DAT_00494738);
        }
        else {
          iVar1 = strcmp(param_1,"stdin");
          if (iVar1 != 0) {
            pcVar2 = "Invalid password argument \"%s\"\n";
LAB_00453cfc:
            BIO_printf(bio_err,pcVar2,param_1);
            return (char *)0x0;
          }
          DAT_00494738 = (BIO *)FUN_00453bd0(0x8001);
          if (DAT_00494738 == (BIO *)0x0) {
            pcVar2 = "Can\'t open BIO for stdin\n";
            goto LAB_00453df0;
          }
        }
      }
    }
    pcVar2 = acStack_400;
    iVar1 = BIO_gets(DAT_00494738,pcVar2,0x400);
    if (param_2 != 1) {
      BIO_free_all(DAT_00494738);
      DAT_00494738 = (BIO *)0x0;
    }
    if (iVar1 < 1) {
      pcVar2 = "Error reading password from BIO\n";
LAB_00453df0:
      BIO_printf(bio_err,pcVar2);
      return (char *)0x0;
    }
    pcVar3 = strchr(pcVar2,10);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    iVar1 = 0x1ba;
  }
LAB_00453c2c:
  pcVar2 = CRYPTO_strdup(pcVar2,"apps/apps.c",iVar1);
  return pcVar2;
}

