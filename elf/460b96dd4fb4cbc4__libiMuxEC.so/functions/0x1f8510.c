// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: ssl_cert_dup
// address: 0x1f8510
// body: available
// range: 0x1f8510-0x1f8983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * ssl_cert_dup(long *param_1)

{
  long *plVar1;
  void *__src;
  int iVar2;
  long *__s;
  RSA *r;
  DH *pDVar3;
  BIGNUM *pBVar4;
  EC_KEY *pEVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  __s = CRYPTO_malloc(0x2f0,"ssl_cert.c",0xde);
  if (__s == (long *)0x0) {
    ERR_put_error(0x14,0xdd,0x41,"ssl_cert.c",0xe0);
    return (long *)0x0;
  }
  memset(__s,0,0x2f0);
  lVar15 = param_1[3];
  lVar14 = param_1[2];
  lVar9 = param_1[5];
  lVar8 = param_1[4];
  r = (RSA *)param_1[7];
  plVar10 = param_1 + 0xe;
  lVar7 = param_1[1];
  *__s = (long)__s + (*param_1 - (long)param_1);
  *(int *)(__s + 1) = (int)lVar7;
  *(undefined4 *)(__s + 0x5a) = 1;
  __s[3] = lVar15;
  __s[2] = lVar14;
  __s[5] = lVar9;
  __s[4] = lVar8;
  if (r != (RSA *)0x0) {
    RSA_up_ref(r);
    __s[7] = param_1[7];
  }
  pDVar3 = (DH *)param_1[9];
  __s[8] = param_1[8];
  if (pDVar3 == (DH *)0x0) goto LAB_001f85fc;
  pDVar3 = DHparams_dup(pDVar3);
  __s[9] = (long)pDVar3;
  if (pDVar3 == (DH *)0x0) {
    ERR_put_error(0x14,0xdd,5,"ssl_cert.c",0xff);
    goto LAB_001f887c;
  }
  lVar7 = param_1[9];
  if (*(BIGNUM **)(lVar7 + 0x28) != (BIGNUM *)0x0) {
    pBVar4 = BN_dup(*(BIGNUM **)(lVar7 + 0x28));
    iVar2 = 0x105;
    if (pBVar4 != (BIGNUM *)0x0) {
      lVar7 = param_1[9];
      *(BIGNUM **)(__s[9] + 0x28) = pBVar4;
      goto LAB_001f85e4;
    }
LAB_001f896c:
    ERR_put_error(0x14,0xdd,3,"ssl_cert.c",iVar2);
    goto LAB_001f887c;
  }
LAB_001f85e4:
  if (*(BIGNUM **)(lVar7 + 0x20) != (BIGNUM *)0x0) {
    pBVar4 = BN_dup(*(BIGNUM **)(lVar7 + 0x20));
    if (pBVar4 == (BIGNUM *)0x0) {
      iVar2 = 0x10d;
      goto LAB_001f896c;
    }
    *(BIGNUM **)(__s[9] + 0x20) = pBVar4;
  }
LAB_001f85fc:
  pEVar5 = (EC_KEY *)param_1[0xb];
  __s[10] = param_1[10];
  if (pEVar5 != (EC_KEY *)0x0) {
    pEVar5 = EC_KEY_dup(pEVar5);
    __s[0xb] = (long)pEVar5;
    if (pEVar5 == (EC_KEY *)0x0) {
      ERR_put_error(0x14,0xdd,0x10,"ssl_cert.c",0x11a);
      goto LAB_001f887c;
    }
  }
  plVar11 = __s + 0xe;
  lVar7 = param_1[0xd];
  plVar13 = param_1 + 0x12;
  plVar12 = __s + 0x12;
  __s[0xc] = param_1[0xc];
  *(int *)(__s + 0xd) = (int)lVar7;
  do {
    lVar7 = *plVar10;
    if (lVar7 != 0) {
      *plVar11 = lVar7;
      CRYPTO_add_lock((int *)(lVar7 + 0x1c),1,3,"ssl_cert.c",0x127);
    }
    if (plVar10[1] != 0) {
      plVar11[1] = plVar10[1];
      CRYPTO_add_lock((int *)(plVar10[1] + 8),1,10,"ssl_cert.c",300);
    }
    plVar1 = plVar10 + 3;
    plVar10 = plVar10 + 7;
    if (*plVar1 != 0) {
      lVar7 = X509_chain_up_ref(*plVar1);
      plVar11[3] = lVar7;
      if (lVar7 != 0) goto LAB_001f86b0;
      iVar2 = 0x132;
LAB_001f88e8:
      ERR_put_error(0x14,0xdd,0x41,"ssl_cert.c",iVar2);
      goto LAB_001f887c;
    }
LAB_001f86b0:
    lVar7 = *plVar13;
    *(undefined4 *)(plVar11 + 6) = 0;
    plVar11 = plVar11 + 7;
    if (lVar7 != 0) {
      pvVar6 = CRYPTO_malloc((int)plVar13[1],"ssl_cert.c",0x13b);
      *plVar12 = (long)pvVar6;
      if (pvVar6 == (void *)0x0) {
        iVar2 = 0x13d;
        goto LAB_001f88e8;
      }
      __src = (void *)*plVar13;
      plVar12[1] = plVar13[1];
      memcpy(pvVar6,__src,plVar13[1]);
    }
    plVar13 = plVar13 + 7;
    plVar12 = plVar12 + 7;
  } while (param_1 + 0x46 != plVar10);
  ssl_cert_set_default_md(__s);
  lVar7 = param_1[0x4a];
  __s[0x48] = 0;
  __s[0x49] = 0;
  if (lVar7 == 0) {
    lVar7 = param_1[0x4c];
    __s[0x4a] = 0;
    if (lVar7 != 0) goto LAB_001f8744;
LAB_001f8868:
    __s[0x4c] = 0;
  }
  else {
    pvVar6 = CRYPTO_malloc((int)param_1[0x4b],"ssl_cert.c",0x154);
    __s[0x4a] = (long)pvVar6;
    if (pvVar6 == (void *)0x0) goto LAB_001f887c;
    memcpy(pvVar6,(void *)param_1[0x4a],param_1[0x4b]);
    __s[0x4b] = param_1[0x4b];
    if (param_1[0x4c] == 0) goto LAB_001f8868;
LAB_001f8744:
    pvVar6 = CRYPTO_malloc((int)param_1[0x4d],"ssl_cert.c",0x15d);
    __s[0x4c] = (long)pvVar6;
    if (pvVar6 == (void *)0x0) goto LAB_001f887c;
    memcpy(pvVar6,(void *)param_1[0x4c],param_1[0x4d]);
    __s[0x4d] = param_1[0x4d];
  }
  lVar7 = param_1[0x46];
  __s[0x4e] = 0;
  if (lVar7 != 0) {
    pvVar6 = CRYPTO_malloc((int)param_1[0x47],"ssl_cert.c",0x169);
    __s[0x46] = (long)pvVar6;
    if (pvVar6 == (void *)0x0) goto LAB_001f887c;
    memcpy(pvVar6,(void *)param_1[0x46],param_1[0x47]);
    __s[0x47] = param_1[0x47];
  }
  lVar7 = param_1[0x53];
  lVar9 = param_1[0x50];
  lVar8 = param_1[0x51];
  *(undefined4 *)((long)__s + 0x6c) = *(undefined4 *)((long)param_1 + 0x6c);
  __s[0x50] = lVar9;
  __s[0x51] = lVar8;
  if (lVar7 != 0) {
    CRYPTO_add_lock((int *)(lVar7 + 0x88),1,0xb,"ssl_cert.c",0x177);
    __s[0x53] = param_1[0x53];
  }
  if (param_1[0x52] != 0) {
    CRYPTO_add_lock((int *)(param_1[0x52] + 0x88),1,0xb,"ssl_cert.c",0x17c);
    __s[0x52] = param_1[0x52];
  }
  __s[0x54] = 0;
  iVar2 = custom_exts_copy(__s + 0x56,param_1 + 0x56);
  if ((iVar2 != 0) && (iVar2 = custom_exts_copy(__s + 0x58,param_1 + 0x58), iVar2 != 0)) {
    return __s;
  }
LAB_001f887c:
  if ((RSA *)__s[7] != (RSA *)0x0) {
    RSA_free((RSA *)__s[7]);
  }
  if ((DH *)__s[9] != (DH *)0x0) {
    DH_free((DH *)__s[9]);
  }
  if ((EC_KEY *)__s[0xb] != (EC_KEY *)0x0) {
    EC_KEY_free((EC_KEY *)__s[0xb]);
  }
  custom_exts_free(__s + 0x56);
  custom_exts_free(__s + 0x58);
  ssl_cert_clear_certs(__s);
  CRYPTO_free(__s);
  return (long *)0x0;
}

