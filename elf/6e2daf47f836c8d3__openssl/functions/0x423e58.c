// 功能：功能未能确认；可见对 TLS_server_method、OPENSSL_cipher_name 的调用。
// rea decompile_all
// name: FUN_00423e58
// address: 0x423e58
// body: available
// range: 0x423e58-0x424287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00423e58(undefined4 param_1,undefined8 param_2)

{
  uint param4;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  SSL_METHOD *meth;
  undefined8 uVar10;
  undefined8 *puVar11;
  BIO *pBVar12;
  SSL_CIPHER *pSVar13;
  ulong uVar14;
  undefined4 uVar15;
  long larg;
  stack_st_SSL_CIPHER *psVar16;
  char *pcVar17;
  SSL *s;
  long lVar18;
  long lVar19;
  SSL_CTX *ctx;
  char acStack_200 [512];
  
  bVar1 = false;
  bVar5 = false;
  meth = (SSL_METHOD *)TLS_server_method();
  uVar10 = FUN_00455908(param_1,param_2,&PTR_DAT_0045c0d0);
  larg = 0;
  lVar18 = 0;
  lVar19 = 0;
  bVar3 = false;
  bVar2 = false;
  bVar4 = false;
  bVar6 = false;
switchD_00423f3c_caseD_0:
  iVar7 = FUN_004560c8();
  if (iVar7 == 0) {
    puVar11 = (undefined8 *)FUN_004566b8();
    iVar7 = FUN_004566d0();
    pBVar12 = DAT_00492df8;
    if (iVar7 == 1) {
      pcVar17 = (char *)*puVar11;
    }
    else {
      if (iVar7 != 0) goto switchD_00423f3c_caseD_ffffffff;
      pcVar17 = (char *)0x0;
    }
    if (lVar19 != 0) {
      uVar10 = OPENSSL_cipher_name(lVar19);
      pcVar17 = "OpenSSL cipher name: %s\n";
      goto LAB_00423f54;
    }
    ctx = SSL_CTX_new(meth);
    if (((ctx != (SSL_CTX *)0x0) && (lVar19 = SSL_CTX_ctrl(ctx,0x7b,larg,(void *)0x0), lVar19 != 0))
       && (lVar19 = SSL_CTX_ctrl(ctx,0x7c,larg,(void *)0x0), lVar19 != 0)) {
      if (bVar2) {
        SSL_CTX_set_psk_client_callback(ctx,(psk_client_callback *)&LAB_00423e44);
      }
      if (bVar3) {
        SSL_CTX_set_srp_client_pwd_callback(ctx,&LAB_00423e4c);
      }
      if ((lVar18 == 0) || (iVar7 = SSL_CTX_set_ciphersuites(ctx,lVar18), iVar7 != 0)) {
        if ((pcVar17 == (char *)0x0) || (iVar7 = SSL_CTX_set_cipher_list(ctx,pcVar17), iVar7 != 0))
        {
          s = SSL_new(ctx);
          if (s == (SSL *)0x0) goto LAB_004240c0;
          if (bVar1) {
            psVar16 = (stack_st_SSL_CIPHER *)SSL_get1_supported_ciphers();
          }
          else {
            psVar16 = SSL_get_ciphers(s);
          }
          if (bVar6) {
            for (iVar7 = 0; iVar8 = OPENSSL_sk_num(psVar16), iVar7 < iVar8; iVar7 = iVar7 + 1) {
              pSVar13 = (SSL_CIPHER *)OPENSSL_sk_value(psVar16,iVar7);
              if (bVar4) {
                uVar14 = SSL_CIPHER_get_id(pSVar13);
                uVar9 = (uint)uVar14;
                param4 = uVar9 >> 8 & 0xff;
                if ((uVar9 & 0xff000000) == 0x3000000) {
                  BIO_printf(DAT_00492df8,"          0x%02X,0x%02X - ",param4,uVar9 & 0xff);
                }
                else {
                  BIO_printf(DAT_00492df8,"0x%02X,0x%02X,0x%02X,0x%02X - ",
                             (uint)(uVar14 >> 0x18) & 0xff,uVar9 >> 0x10 & 0xff,param4,uVar9 & 0xff)
                  ;
                }
              }
              if (bVar5) {
                pcVar17 = (char *)SSL_CIPHER_standard_name(pSVar13);
                if (pcVar17 == (char *)0x0) {
                  pcVar17 = "UNKNOWN";
                }
                BIO_printf(DAT_00492df8,"%s - ",pcVar17);
              }
              pBVar12 = DAT_00492df8;
              pcVar17 = SSL_CIPHER_description(pSVar13,acStack_200,0x200);
              BIO_puts(pBVar12,pcVar17);
            }
            uVar15 = 0;
            goto LAB_00423f7c;
          }
          iVar7 = 0;
          goto LAB_00424178;
        }
        pcVar17 = "Error in cipher list\n";
      }
      else {
        pcVar17 = "Error setting TLSv1.3 ciphersuites\n";
      }
      BIO_printf(bio_err,pcVar17);
    }
LAB_004240c0:
    uVar15 = 1;
    psVar16 = (stack_st_SSL_CIPHER *)0x0;
    s = (SSL *)0x0;
    ERR_print_errors(bio_err);
    goto LAB_00423f7c;
  }
  switch(iVar7) {
  default:
    goto switchD_00423f3c_caseD_0;
  case 1:
    uVar15 = 0;
    FUN_00456700(&PTR_DAT_0045c0d0);
    goto LAB_00423f70;
  case 2:
    bVar5 = true;
    break;
  case 3:
    lVar19 = FUN_004563e4();
    goto switchD_00423f3c_caseD_0;
  case 4:
    larg = 0x300;
    goto switchD_00423f3c_caseD_0;
  case 5:
    larg = 0x301;
    goto switchD_00423f3c_caseD_0;
  case 6:
    larg = 0x302;
    goto switchD_00423f3c_caseD_0;
  case 7:
    larg = 0x303;
    goto switchD_00423f3c_caseD_0;
  case 8:
    larg = 0x304;
    goto switchD_00423f3c_caseD_0;
  case 9:
    bVar2 = true;
    goto switchD_00423f3c_caseD_0;
  case 10:
    bVar3 = true;
    goto switchD_00423f3c_caseD_0;
  case 0xb:
    lVar18 = FUN_004563e4();
    goto switchD_00423f3c_caseD_0;
  case 0xc:
    break;
  case 0xd:
    bVar4 = true;
    break;
  case 0xe:
    bVar1 = true;
    goto switchD_00423f3c_caseD_0;
  case -1:
    goto switchD_00423f3c_caseD_ffffffff;
  }
  bVar6 = true;
  goto switchD_00423f3c_caseD_0;
LAB_00424178:
  iVar8 = OPENSSL_sk_num(psVar16);
  if (iVar8 <= iVar7) goto LAB_004241a0;
  pSVar13 = (SSL_CIPHER *)OPENSSL_sk_value(psVar16,iVar7);
  pcVar17 = SSL_CIPHER_get_name(pSVar13);
  if (pcVar17 == (char *)0x0) goto LAB_004241a0;
  if (iVar7 != 0) {
    BIO_printf(DAT_00492df8,":");
  }
  iVar7 = iVar7 + 1;
  BIO_printf(DAT_00492df8,"%s",pcVar17);
  goto LAB_00424178;
LAB_004241a0:
  BIO_printf(DAT_00492df8,"\n");
  uVar15 = 0;
  goto LAB_00423f7c;
switchD_00423f3c_caseD_ffffffff:
  pcVar17 = "%s: Use -help for summary.\n";
  pBVar12 = bio_err;
LAB_00423f54:
  BIO_printf(pBVar12,pcVar17,uVar10);
  uVar15 = 1;
LAB_00423f70:
  psVar16 = (stack_st_SSL_CIPHER *)0x0;
  s = (SSL *)0x0;
  ctx = (SSL_CTX *)0x0;
LAB_00423f7c:
  if (bVar1) {
    OPENSSL_sk_free(psVar16);
  }
  SSL_CTX_free(ctx);
  SSL_free(s);
  return uVar15;
}

