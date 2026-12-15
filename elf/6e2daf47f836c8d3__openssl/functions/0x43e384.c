// 功能：功能未能确认；可见对 SSL_get_session、PEM_write_bio_SSL_SESSION 的调用。
// rea decompile_all
// name: FUN_0043e384
// address: 0x43e384
// body: available
// range: 0x43e384-0x43e6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043e384(SSL *param_1)

{
  BIO *pBVar1;
  int iVar2;
  uint uVar3;
  SSL_SESSION *x;
  X509 *x_00;
  char *pcVar4;
  SSL_CIPHER *c;
  SRTP_PROTECTION_PROFILE *pSVar5;
  long lVar6;
  uchar *out;
  size_t llen;
  uint local_200c;
  uchar *local_2008;
  char acStack_2000 [8192];
  
  if (DAT_004937f0 != 0) {
    FUN_00458938();
  }
  pBVar1 = DAT_004937f8;
  x = SSL_get_session(param_1);
  PEM_write_bio_SSL_SESSION(pBVar1,x);
  x_00 = SSL_get_peer_certificate(param_1);
  if (x_00 != (X509 *)0x0) {
    BIO_printf(DAT_004937f8,"Client certificate\n");
    PEM_write_bio_X509(DAT_004937f8,x_00);
    FUN_00452508(DAT_004937f8,x_00);
    X509_free(x_00);
  }
  pcVar4 = SSL_get_shared_ciphers(param_1,acStack_2000,0x2000);
  if (pcVar4 != (char *)0x0) {
    BIO_printf(DAT_004937f8,"Shared ciphers:%s\n",acStack_2000);
  }
  c = SSL_get_current_cipher(param_1);
  pcVar4 = SSL_CIPHER_get_name(c);
  FUN_004577b0(DAT_004937f8,param_1);
  FUN_00457940(DAT_004937f8,param_1);
  FUN_00457a40(DAT_004937f8,param_1,0);
  FUN_00458ff4(DAT_004937f8,param_1);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "(NONE)";
  }
  BIO_printf(DAT_004937f8,"CIPHER is %s\n",pcVar4);
  SSL_get0_next_proto_negotiated(param_1,&local_2008,&local_200c);
  if (local_2008 != (uchar *)0x0) {
    BIO_printf(DAT_004937f8,"NEXTPROTO is ");
    BIO_write(DAT_004937f8,local_2008,local_200c);
    BIO_printf(DAT_004937f8,"\n");
  }
  pSVar5 = SSL_get_selected_srtp_profile(param_1);
  if (pSVar5 != (SRTP_PROTECTION_PROFILE *)0x0) {
    BIO_printf(DAT_004937f8,"SRTP Extension negotiated, profile=%s\n",pSVar5->name);
  }
  iVar2 = SSL_session_reused(param_1);
  if (iVar2 != 0) {
    BIO_printf(DAT_004937f8,"Reused session-id\n");
  }
  pBVar1 = DAT_004937f8;
  lVar6 = SSL_ctrl(param_1,0x4c,0,(void *)0x0);
  pcVar4 = " NOT";
  if (lVar6 != 0) {
    pcVar4 = "";
  }
  BIO_printf(pBVar1,"Secure Renegotiation IS%s supported\n",pcVar4);
  uVar3 = SSL_get_options(param_1);
  if ((uVar3 >> 0x1e & 1) != 0) {
    BIO_printf(DAT_004937f8,"Renegotiation is DISABLED\n");
  }
  if (DAT_00493800 != (char *)0x0) {
    BIO_printf(DAT_004937f8,"Keying material exporter:\n");
    BIO_printf(DAT_004937f8,"    Label: \'%s\'\n",DAT_00493800);
    BIO_printf(DAT_004937f8,"    Length: %i bytes\n",DAT_0048cf90);
    out = (uchar *)FUN_00451df8(DAT_0048cf90,"export key");
    pcVar4 = DAT_00493800;
    llen = strlen(DAT_00493800);
    iVar2 = SSL_export_keying_material(param_1,out,(long)DAT_0048cf90,pcVar4,llen,(uchar *)0x0,0,0);
    if (iVar2 == 0) {
      pcVar4 = "    Error\n";
    }
    else {
      BIO_printf(DAT_004937f8,"    Keying material: ");
      for (lVar6 = 0; (int)lVar6 < DAT_0048cf90; lVar6 = lVar6 + 1) {
        BIO_printf(DAT_004937f8,"%02X",(uint)out[lVar6]);
      }
      pcVar4 = "\n";
    }
    BIO_printf(DAT_004937f8,pcVar4);
    CRYPTO_free(out);
  }
  BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
  return;
}

