// 功能：功能未能确认；可见对 ASN1_d2i_bio、PEM_read_bio_SSL_SESSION 的调用。
// rea decompile_all
// name: FUN_00443d84
// address: 0x443d84
// body: available
// range: 0x443d84-0x44411b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00443d84(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  BIO *pBVar4;
  SSL_SESSION *s;
  X509 *x;
  size_t sVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *piVar8;
  int iVar9;
  uchar *sid_ctx;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_8;
  int local_4;
  
  uVar13 = 0;
  iVar2 = 0;
  local_4 = 0x8005;
  local_8 = 0x8005;
  pcVar3 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00470180);
  sid_ctx = (uchar *)0x0;
  uVar14 = 0;
  iVar12 = 0;
  iVar9 = 0;
  iVar11 = 0;
switchD_00443ec8_caseD_0:
  iVar1 = FUN_004560c8();
  if (iVar1 == 0) {
    iVar1 = FUN_004566d0();
    iVar2 = local_8;
    if (iVar1 == 0) {
      pBVar4 = (BIO *)FUN_004541d8(uVar14,0x72,local_8);
      if (pBVar4 == (BIO *)0x0) {
        s = (SSL_SESSION *)0x0;
      }
      else {
        if (iVar2 == 4) {
          s = ASN1_d2i_bio(SSL_SESSION_new,d2i_SSL_SESSION,pBVar4,(void **)0x0);
        }
        else {
          s = PEM_read_bio_SSL_SESSION(pBVar4,(SSL_SESSION **)0x0,(undefined1 *)0x0,(void *)0x0);
        }
        if (s == (SSL_SESSION *)0x0) {
          BIO_printf(bio_err,"unable to load SSL_SESSION\n");
          ERR_print_errors(bio_err);
        }
      }
      BIO_free(pBVar4);
      if (s != (SSL_SESSION *)0x0) {
        x = SSL_SESSION_get0_peer(s);
        if (sid_ctx == (uchar *)0x0) {
LAB_00443fd4:
          if (iVar12 == 0 && iVar11 != 0) {
            pBVar4 = (BIO *)0x0;
LAB_00444024:
            if (iVar9 == 0 && iVar11 == 0) {
              if (local_4 == 4) {
                iVar2 = ASN1_i2d_bio(i2d_SSL_SESSION,pBVar4,(uchar *)s);
              }
              else if (local_4 == 0x8005) {
                iVar2 = PEM_write_bio_SSL_SESSION(pBVar4,s);
              }
              else {
                if (local_4 != 0xe) goto LAB_00444108;
                iVar2 = SSL_SESSION_print_keylog(pBVar4,s);
              }
              if (iVar2 != 0) {
                uVar10 = 0;
                goto LAB_00443f14;
              }
              pcVar3 = "unable to write SSL_SESSION\n";
            }
            else {
              uVar10 = 0;
              if (x == (X509 *)0x0 || iVar11 != 0) goto LAB_00443f14;
              if (local_4 == 4) {
                iVar2 = i2d_X509_bio(pBVar4,x);
              }
              else {
                if (local_4 != 0x8005) {
LAB_00444108:
                  pcVar3 = "bad output format specified for outfile\n";
                  goto LAB_00444058;
                }
                iVar2 = PEM_write_bio_X509(pBVar4,x);
              }
              if (iVar2 != 0) goto LAB_00443f14;
              pcVar3 = "unable to write X509\n";
            }
LAB_00444058:
            BIO_printf(bio_err,pcVar3);
          }
          else {
            pBVar4 = (BIO *)FUN_004541d8(uVar13,0x77,local_4);
            if (pBVar4 != (BIO *)0x0) {
              if ((iVar12 != 0) && (SSL_SESSION_print(pBVar4,s), iVar9 != 0)) {
                if (x == (X509 *)0x0) {
                  BIO_puts(pBVar4,"No certificate present\n");
                }
                else {
                  X509_print(pBVar4,x);
                }
              }
              goto LAB_00444024;
            }
          }
          uVar10 = 1;
          goto LAB_00443f14;
        }
        sVar5 = strlen((char *)sid_ctx);
        if (sVar5 < 0x21) {
          iVar2 = SSL_SESSION_set1_id_context(s,sid_ctx,(uint)sVar5);
          if (iVar2 != 0) goto LAB_00443fd4;
          pcVar3 = "Error setting id context\n";
        }
        else {
          pcVar3 = "Context too long\n";
        }
        BIO_printf(bio_err,pcVar3);
      }
      uVar10 = 1;
      pBVar4 = (BIO *)0x0;
      goto LAB_00443f14;
    }
    goto switchD_00443ec8_caseD_ffffffff;
  }
  switch(iVar1) {
  default:
    goto switchD_00443ec8_caseD_0;
  case 1:
    uVar10 = 0;
    FUN_00456700(&PTR_DAT_00470180);
    goto LAB_00443f0c;
  case 2:
    uVar6 = FUN_004563e4();
    piVar8 = &local_8;
    uVar7 = 2;
    break;
  case 3:
    uVar6 = FUN_004563e4();
    uVar7 = 0x82;
    piVar8 = &local_4;
    break;
  case 4:
    uVar14 = FUN_004563e4();
    goto switchD_00443ec8_caseD_0;
  case 5:
    uVar13 = FUN_004563e4();
    goto switchD_00443ec8_caseD_0;
  case 6:
    iVar2 = iVar2 + 1;
    iVar12 = iVar2;
    goto switchD_00443ec8_caseD_0;
  case 7:
    iVar2 = iVar2 + 1;
    iVar9 = iVar2;
    goto switchD_00443ec8_caseD_0;
  case 8:
    iVar2 = iVar2 + 1;
    iVar11 = iVar2;
    goto switchD_00443ec8_caseD_0;
  case 9:
    sid_ctx = (uchar *)FUN_004563e4();
    goto switchD_00443ec8_caseD_0;
  case -1:
    goto switchD_00443ec8_caseD_ffffffff;
  }
  iVar1 = FUN_00455a48(uVar6,uVar7,piVar8);
  if (iVar1 == 0) goto switchD_00443ec8_caseD_ffffffff;
  goto switchD_00443ec8_caseD_0;
switchD_00443ec8_caseD_ffffffff:
  uVar10 = 1;
  BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar3);
LAB_00443f0c:
  pBVar4 = (BIO *)0x0;
  s = (SSL_SESSION *)0x0;
LAB_00443f14:
  BIO_free_all(pBVar4);
  SSL_SESSION_free(s);
  return uVar10;
}

