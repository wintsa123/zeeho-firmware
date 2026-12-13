// 功能：功能未能确认；可见对 X509_NAME_oneline、CRYPTO_free 的调用。
// rea decompile_all
// name: X509_NAME_print
// address: 0x2c0b98
// body: available
// range: 0x2c0b98-0x2c0cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_NAME_print(BIO *bp,X509_NAME *name,int obase)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *ptr;
  char *data;
  char *pcVar4;
  
  ptr = X509_NAME_oneline(name,(char *)0x0,0);
  if (ptr == (char *)0x0) {
    return 0;
  }
  data = ptr + 1;
  pcVar4 = data;
  if (*ptr == '\0') {
    CRYPTO_free(ptr);
    return 1;
  }
LAB_002c0be8:
  cVar1 = *pcVar4;
  do {
    if (cVar1 == '/') {
      if ((0x19 < (byte)(pcVar4[1] + 0xbfU)) ||
         ((pcVar4[2] != '=' && ((0x19 < (byte)(pcVar4[2] + 0xbfU) || (pcVar4[3] != '=')))))) break;
    }
    else if (cVar1 != '\0') break;
    iVar3 = (int)pcVar4 - (int)data;
    iVar2 = BIO_write(bp,data,iVar3);
    if (iVar2 != iVar3) {
LAB_002c0cb8:
      iVar3 = 0;
      ERR_put_error(0xb,0x75,7,"t_x509.c",0x228);
LAB_002c0c1c:
      CRYPTO_free(ptr);
      return iVar3;
    }
    if (*pcVar4 == '\0') {
LAB_002c0c18:
      iVar3 = 1;
      goto LAB_002c0c1c;
    }
    iVar3 = BIO_write(bp,&DAT_002f21d8,2);
    if (iVar3 != 2) goto LAB_002c0cb8;
    if (*pcVar4 == '\0') goto LAB_002c0c18;
    data = pcVar4 + 1;
    cVar1 = *data;
    pcVar4 = data;
  } while( true );
  pcVar4 = pcVar4 + 1;
  goto LAB_002c0be8;
}

