// 功能：功能未能确认；可见对 BIO_printf、strcmp 的调用。
// rea decompile_all
// name: FUN_0044b6b4
// address: 0x44b6b4
// body: available
// range: 0x44b6b4-0x44bafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0044b6b4(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *param2;
  undefined8 uVar4;
  size_t sVar5;
  EVP_MD *md;
  bool bVar6;
  char *name;
  NETSCAPE_SPKI *spki;
  char *group;
  EVP_PKEY *r;
  char *__s;
  CONF *conf;
  char *pcVar7;
  BIO *out;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_c;
  void *local_8;
  
  name = "SPKAC";
  group = "default";
  pcVar7 = (char *)0x0;
  bVar6 = false;
  local_c = 0x8005;
  local_8 = (void *)0x0;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00472948);
  uVar11 = 0;
  uVar9 = 0;
  uVar10 = 0;
  __s = (char *)0x0;
  uVar8 = 0;
  bVar2 = false;
  bVar1 = false;
  do {
    iVar3 = FUN_004560c8();
    if (iVar3 == 0) {
      iVar3 = FUN_004566d0();
      if (iVar3 == 0) {
        iVar3 = FUN_00453e3c(uVar11,0,&local_8,0);
        if (iVar3 == 0) {
          BIO_printf(bio_err,"Error getting password\n");
          goto LAB_0044b830;
        }
        if (pcVar7 != (char *)0x0) {
          iVar3 = strcmp(pcVar7,"-");
          if (iVar3 == 0) {
            pcVar7 = (char *)0x0;
          }
          r = (EVP_PKEY *)FUN_004547a0(pcVar7,local_c,1,local_8,uVar8,"private key");
          if (r == (EVP_PKEY *)0x0) goto LAB_0044b830;
          spki = NETSCAPE_SPKI_new();
          if (spki != (NETSCAPE_SPKI *)0x0) {
            if (__s != (char *)0x0) {
              sVar5 = strlen(__s);
              ASN1_STRING_set(spki->spkac->challenge,__s,(int)sVar5);
            }
            NETSCAPE_SPKI_set_pubkey(spki,r);
            md = EVP_md5();
            NETSCAPE_SPKI_sign(spki,r,md);
            pcVar7 = NETSCAPE_SPKI_b64_encode(spki);
            if (pcVar7 != (char *)0x0) {
              out = (BIO *)FUN_004541d8(uVar9,0x77,0x8001);
              if (out != (BIO *)0x0) {
                BIO_printf(out,"SPKAC=%s\n",pcVar7);
                CRYPTO_free(pcVar7);
              }
              else {
                CRYPTO_free(pcVar7);
              }
              conf = (CONF *)0x0;
              bVar6 = out == (BIO *)0x0;
              goto LAB_0044b940;
            }
          }
          bVar6 = true;
          goto LAB_0044b7b8;
        }
        conf = (CONF *)FUN_004541e0(uVar10);
        if (conf == (CONF *)0x0) goto LAB_0044b830;
        pcVar7 = NCONF_get_string(conf,group,name);
        if (pcVar7 == (char *)0x0) {
          spki = (NETSCAPE_SPKI *)0x0;
          BIO_printf(bio_err,"Can\'t find SPKAC called \"%s\"\n",name);
          ERR_print_errors(bio_err);
        }
        else {
          spki = NETSCAPE_SPKI_b64_decode(pcVar7,-1);
          if (spki != (NETSCAPE_SPKI *)0x0) {
            out = (BIO *)FUN_004541d8(uVar9,0x77,0x8001);
            if (out == (BIO *)0x0) {
              bVar6 = true;
              r = (EVP_PKEY *)0x0;
              goto LAB_0044b940;
            }
            if (!bVar1) {
              NETSCAPE_SPKI_print(out,spki);
            }
            r = NETSCAPE_SPKI_get_pubkey(spki);
            if (bVar6 != false) {
              iVar3 = NETSCAPE_SPKI_verify(spki,r);
              if (iVar3 < 1) {
                BIO_printf(bio_err,"Signature Failure\n");
                ERR_print_errors(bio_err);
                goto LAB_0044b940;
              }
              BIO_printf(bio_err,"Signature OK\n");
            }
            if (bVar2) {
              PEM_write_bio_PUBKEY(out,r);
              bVar6 = false;
            }
            else {
              bVar6 = false;
            }
            goto LAB_0044b940;
          }
          BIO_printf(bio_err,"Error loading SPKAC\n");
          ERR_print_errors(bio_err);
        }
        bVar6 = true;
        r = (EVP_PKEY *)0x0;
        goto LAB_0044ba0c;
      }
      goto switchD_0044b790_caseD_ffffffff;
    }
    switch(iVar3) {
    case 1:
      bVar6 = false;
      FUN_00456700(&PTR_DAT_00472948);
      goto LAB_0044b7b0;
    case 2:
      bVar1 = true;
      break;
    case 3:
      bVar2 = true;
      break;
    case 4:
      bVar6 = true;
      break;
    case 5:
      uVar10 = FUN_004563e4();
      break;
    case 6:
      uVar9 = FUN_004563e4();
      break;
    case 7:
      uVar8 = FUN_004563e4();
      uVar8 = FUN_0045287c(uVar8,0);
      break;
    case 8:
      pcVar7 = (char *)FUN_004563e4();
      break;
    case 9:
      __s = (char *)FUN_004563e4();
      break;
    case 10:
      uVar11 = FUN_004563e4();
      break;
    case 0xb:
      name = (char *)FUN_004563e4();
      break;
    case 0xc:
      group = (char *)FUN_004563e4();
      break;
    case 0xd:
      uVar4 = FUN_004563e4();
      iVar3 = FUN_00455a48(uVar4,0x7be,&local_c);
      if (iVar3 == 0) goto switchD_0044b790_caseD_ffffffff;
      break;
    case -1:
switchD_0044b790_caseD_ffffffff:
      BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
LAB_0044b830:
      bVar6 = true;
LAB_0044b7b0:
      spki = (NETSCAPE_SPKI *)0x0;
      r = (EVP_PKEY *)0x0;
LAB_0044b7b8:
      conf = (CONF *)0x0;
LAB_0044ba0c:
      out = (BIO *)0x0;
LAB_0044b940:
      NCONF_free(conf);
      NETSCAPE_SPKI_free(spki);
      BIO_free_all(out);
      EVP_PKEY_free(r);
      FUN_00452a0c(uVar8);
      CRYPTO_free(local_8);
      return bVar6;
    }
  } while( true );
}

