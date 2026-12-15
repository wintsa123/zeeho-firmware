// 功能：功能未能确认；可见对 SSL_get_servername、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0043fba8
// address: 0x43fba8
// body: available
// range: 0x43fba8-0x43fccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043fba8(SSL *param_1,undefined8 param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *__s1;
  ushort **ppuVar3;
  char *format;
  undefined4 uVar4;
  BIO *bio;
  byte *pbVar5;
  
  __s1 = (byte *)SSL_get_servername(param_1,0);
  if ((__s1 != (byte *)0x0) && ((BIO *)param_3[1] != (BIO *)0x0)) {
    BIO_printf((BIO *)param_3[1],"Hostname in TLS extension: \"");
    pbVar5 = __s1;
    while( true ) {
      bVar1 = *pbVar5;
      bio = (BIO *)param_3[1];
      if (bVar1 == 0) break;
      if ((char)bVar1 < '\0') {
        format = "\\x%02x";
      }
      else {
        ppuVar3 = __ctype_b_loc();
        format = "\\x%02x";
        if (((*ppuVar3)[bVar1] & 0x4000) != 0) {
          format = "%c";
        }
      }
      BIO_printf(bio,format,(ulong)bVar1);
      pbVar5 = pbVar5 + 1;
    }
    BIO_printf(bio,"\"\n");
  }
  if ((char *)*param_3 == (char *)0x0) {
    uVar4 = 3;
  }
  else if (__s1 == (byte *)0x0) {
    uVar4 = 0;
  }
  else {
    iVar2 = strcasecmp((char *)__s1,(char *)*param_3);
    if (iVar2 == 0) {
      uVar4 = 0;
      if (DAT_00493860 != (SSL_CTX *)0x0) {
        BIO_printf((BIO *)param_3[1],"Switching server context.\n");
        SSL_set_SSL_CTX(param_1,DAT_00493860);
      }
    }
    else {
      uVar4 = *(undefined4 *)(param_3 + 2);
    }
  }
  return uVar4;
}

