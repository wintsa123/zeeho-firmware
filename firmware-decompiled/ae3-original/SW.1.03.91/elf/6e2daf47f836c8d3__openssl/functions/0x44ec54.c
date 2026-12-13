// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_new、X509_STORE_set_verify_cb 的调用。
// rea decompile_all
// name: FUN_0044ec54
// address: 0x44ec54
// body: available
// range: 0x44ec54-0x44f09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044ec54(undefined4 param_1,undefined8 param_2)

{
  bool bVar1;
  BIO *pBVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  X509_VERIFY_PARAM *pm;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  X509_PURPOSE *xp;
  char *param3;
  char *pcVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  X509_STORE *ctx;
  long lVar13;
  undefined8 uVar14;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  pm = X509_VERIFY_PARAM_new();
  if (pm != (X509_VERIFY_PARAM *)0x0) {
    uVar6 = FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_004747e8);
    uVar11 = 0;
    iVar5 = 0;
    iVar4 = 0;
    uVar14 = 0;
    lVar12 = 0;
    lVar13 = 0;
    lVar10 = 0;
    bVar1 = false;
LAB_0044ecdc:
    uVar7 = FUN_004560c8();
    iVar3 = (int)uVar7;
    if (iVar3 == 0) {
      iVar3 = FUN_004566d0();
      lVar8 = FUN_004566b8();
      if ((local_10 != 0) && (lVar12 != 0 || lVar13 != 0)) {
        pcVar9 = "%s: Cannot use -trusted with -CAfile or -CApath\n";
        goto LAB_0044ed54;
      }
      ctx = (X509_STORE *)FUN_0045275c(lVar12,lVar13,iVar4,uVar14);
      if (ctx == (X509_STORE *)0x0) {
        iVar4 = 1;
      }
      else {
        X509_STORE_set_verify_cb(ctx,FUN_0044e8a8);
        if (iVar5 != 0) {
          X509_STORE_set1_param(ctx,pm);
        }
        ERR_clear_error();
        if (bVar1) {
          FUN_00453a94(ctx);
        }
        if (iVar3 < 1) {
          iVar5 = FUN_0044e9e4(ctx,0,local_18,local_10,local_8,uVar11);
          iVar4 = -(uint)(iVar5 != 1);
        }
        else {
          lVar13 = 0;
          iVar4 = 0;
          do {
            lVar12 = lVar13 * 8;
            lVar13 = lVar13 + 1;
            iVar5 = FUN_0044e9e4(ctx,*(undefined8 *)(lVar8 + lVar12),local_18,local_10,local_8,
                                 uVar11);
            if (iVar5 != 1) {
              iVar4 = -1;
            }
          } while ((int)lVar13 < iVar3);
        }
      }
      goto LAB_0044efe0;
    }
    if (iVar3 == 7) {
      uVar7 = FUN_004563e4();
      iVar3 = FUN_00454db0(uVar7,&local_18,0x8005,0,"untrusted certificates");
    }
    else {
      if (iVar3 < 8) {
        if (iVar3 == 3) {
          lVar13 = FUN_004563e4();
        }
        else if (iVar3 < 4) {
          if (iVar3 == 1) {
            FUN_00456700(&PTR_OPT_HELP_STR_004747e8);
            BIO_printf(bio_err,"Recognized usages:\n");
            for (iVar5 = 0; iVar4 = X509_PURPOSE_get_count(), iVar5 < iVar4; iVar5 = iVar5 + 1) {
              xp = X509_PURPOSE_get0(iVar5);
              pBVar2 = bio_err;
              pcVar9 = X509_PURPOSE_get0_sname(xp);
              param3 = X509_PURPOSE_get0_name(xp);
              BIO_printf(pBVar2,"\t%-10s\t%s\n",pcVar9,param3);
            }
            iVar4 = BIO_printf(bio_err,"Recognized verify names:\n");
            for (iVar5 = 0; iVar4 = X509_VERIFY_PARAM_get_count(iVar4), iVar5 < iVar4;
                iVar5 = iVar5 + 1) {
              X509_VERIFY_PARAM_get0(iVar5);
              pBVar2 = bio_err;
              pcVar9 = (char *)X509_VERIFY_PARAM_get0_name();
              iVar4 = BIO_printf(pBVar2,"\t%-10s\n",pcVar9);
            }
            iVar4 = 0;
            goto LAB_0044ee40;
          }
          if (iVar3 < 2) goto code_r0x0044ed40;
          uVar7 = FUN_004563e4();
          lVar10 = FUN_0045287c(uVar7,0);
          if (lVar10 == 0) goto LAB_0044ef48;
        }
        else if (iVar3 == 5) {
LAB_0044ef0c:
          uVar14 = 1;
        }
        else if (iVar3 < 6) {
          lVar12 = FUN_004563e4();
        }
        else {
          iVar4 = 1;
        }
        goto LAB_0044ecdc;
      }
      if (iVar3 == 0xb) {
        uVar11 = 1;
        goto LAB_0044ecdc;
      }
      if (iVar3 < 0xc) {
        if (iVar3 == 9) {
          uVar7 = FUN_004563e4();
          iVar3 = FUN_00454dcc(uVar7,&local_8,0x8005,0,"other CRLs");
          goto LAB_0044eedc;
        }
        if (iVar3 < 10) {
          uVar14 = FUN_004563e4();
          iVar4 = 1;
          iVar3 = FUN_00454db0(uVar14,&local_10,0x8005,0,"trusted certificates");
          if (iVar3 != 0) goto LAB_0044ef0c;
          goto LAB_0044ee40;
        }
        bVar1 = true;
        goto LAB_0044ecdc;
      }
      if (iVar3 != 0x7f0) {
        if (iVar3 < 0x7f1) {
          if (iVar3 - 0x7d1U < 0x1e) {
            iVar3 = FUN_004563f0(uVar7,pm);
            if (iVar3 == 0) goto LAB_0044eee0;
            iVar5 = iVar5 + 1;
          }
        }
        else if (iVar3 == 0x7f1) {
          DAT_00494700 = 1;
        }
        goto LAB_0044ecdc;
      }
      FUN_004563e4();
      iVar3 = FUN_00452260();
    }
LAB_0044eedc:
    if (iVar3 == 0) goto LAB_0044eee0;
    goto LAB_0044ecdc;
  }
LAB_0044ef48:
  iVar4 = 1;
  ctx = (X509_STORE *)0x0;
  lVar10 = 0;
LAB_0044efe0:
  X509_VERIFY_PARAM_free(pm);
  X509_STORE_free(ctx);
  OPENSSL_sk_pop_free(local_18,X509_free);
  OPENSSL_sk_pop_free(local_10,X509_free);
  OPENSSL_sk_pop_free(local_8,X509_CRL_free);
  FUN_00452a0c(lVar10);
  if (iVar4 == -1) {
    iVar4 = 2;
  }
  return iVar4;
code_r0x0044ed40:
  if (iVar3 == -1) goto code_r0x0044ed48;
  goto LAB_0044ecdc;
code_r0x0044ed48:
  pcVar9 = "%s: Use -help for summary.\n";
LAB_0044ed54:
  BIO_printf(bio_err,pcVar9,uVar6);
LAB_0044eee0:
  iVar4 = 1;
LAB_0044ee40:
  ctx = (X509_STORE *)0x0;
  goto LAB_0044efe0;
}

