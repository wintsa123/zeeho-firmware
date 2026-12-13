// 功能：功能未能确认；可见对 SSL_get_version、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00458938
// address: 0x458938
// body: available
// range: 0x458938-0x458c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458938(SSL *param_1)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  SSL_CIPHER *pSVar5;
  X509 *a;
  X509_NAME *nm;
  BIO *pBVar6;
  ulong uVar7;
  byte *local_8;
  
  pBVar6 = bio_err;
  pcVar2 = SSL_get_version(param_1);
  BIO_printf(pBVar6,"Protocol version: %s\n",pcVar2);
  iVar1 = SSL_is_server(param_1);
  if (iVar1 != 0) {
    lVar3 = SSL_ctrl(param_1,0x6e,0,(void *)0x0);
    if (lVar3 != 2) {
      OPENSSL_die("assertion failed: num == 2","apps/s_cb.c",0x41b);
    }
    uVar4 = SSL_ctrl(param_1,0x6e,0,&local_8);
    BIO_puts(bio_err,"Client cipher list: ");
    for (uVar7 = 0; uVar7 < uVar4; uVar7 = uVar7 + 2) {
      pSVar5 = (SSL_CIPHER *)SSL_CIPHER_find(param_1,local_8);
      if (uVar7 != 0) {
        BIO_puts(bio_err,":");
      }
      pBVar6 = bio_err;
      if (pSVar5 == (SSL_CIPHER *)0x0) {
        iVar1 = memcmp(local_8,&DAT_0047724c,2);
        if (iVar1 == 0) {
          pcVar2 = "SCSV";
          goto LAB_00458bac;
        }
        BIO_puts(pBVar6,"0x");
        BIO_printf(bio_err,"%02X",(uint)*local_8);
        BIO_printf(bio_err,"%02X",(uint)local_8[1]);
      }
      else {
        pcVar2 = SSL_CIPHER_get_name(pSVar5);
LAB_00458bac:
        BIO_puts(pBVar6,pcVar2);
      }
      local_8 = local_8 + 2;
    }
    BIO_puts(bio_err,"\n");
  }
  pSVar5 = SSL_get_current_cipher(param_1);
  pBVar6 = bio_err;
  pcVar2 = SSL_CIPHER_get_name(pSVar5);
  BIO_printf(pBVar6,"Ciphersuite: %s\n",pcVar2);
  FUN_00456a10(bio_err,param_1,0);
  a = SSL_get_peer_certificate(param_1);
  if (a == (X509 *)0x0) {
    BIO_puts(bio_err,"No peer certificate\n");
  }
  else {
    BIO_puts(bio_err,"Peer certificate: ");
    pBVar6 = bio_err;
    nm = X509_get_subject_name(a);
    uVar7 = FUN_00451b54();
    X509_NAME_print_ex(pBVar6,nm,0,uVar7);
    BIO_puts(bio_err,"\n");
    lVar3 = SSL_ctrl(param_1,0x6c,0,&local_8);
    pBVar6 = bio_err;
    if (lVar3 != 0) {
      pcVar2 = OBJ_nid2sn((int)local_8);
      BIO_printf(pBVar6,"Hash used: %s\n",pcVar2);
    }
    iVar1 = SSL_get_peer_signature_type_nid(param_1,&local_8);
    if (iVar1 != 0) {
      pBVar6 = bio_err;
      pcVar2 = (char *)FUN_00456948((ulong)local_8 & 0xffffffff);
      BIO_printf(pBVar6,"Signature type: %s\n",pcVar2);
    }
    FUN_004587d0(param_1,bio_err);
  }
  X509_free(a);
  FUN_00457940(bio_err,param_1);
  iVar1 = SSL_is_server(param_1);
  if (iVar1 == 0) {
    FUN_00457c38(bio_err,param_1);
  }
  else {
    FUN_00457a40(bio_err,param_1,1);
  }
  return;
}

