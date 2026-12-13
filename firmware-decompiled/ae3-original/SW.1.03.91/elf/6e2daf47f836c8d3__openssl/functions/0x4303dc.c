// 功能：功能未能确认；可见对 RAND_bytes、strlen 的调用。
// rea decompile_all
// name: FUN_004303dc
// address: 0x4303dc
// body: available
// range: 0x4303dc-0x431473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004303dc(int param_1,long *param_2,long *param_3,byte *param_4,BIO *param_5,int param_6,
            int param_7,int param_8,ulong param_9,int param_10)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  size_t sVar5;
  byte *pbVar6;
  char *pcVar7;
  EVP_MD *type;
  ulong uVar8;
  size_t cnt;
  size_t sVar9;
  EVP_MD_CTX *ctx;
  EVP_MD_CTX *ctx_00;
  void *pvVar10;
  void *pvVar11;
  byte *pbVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  ulong uVar16;
  long lVar17;
  undefined1 auStack_b0 [8];
  char acStack_a8 [24];
  byte local_90;
  byte local_8f;
  byte local_8e;
  byte local_8d;
  byte local_8c;
  byte local_8b;
  byte local_8a;
  byte local_89;
  byte local_88;
  byte local_87;
  byte local_86;
  byte local_85;
  byte local_84;
  byte local_83;
  byte local_82;
  byte local_81;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  byte local_78;
  byte local_77;
  byte local_76;
  byte local_75;
  byte local_74;
  byte local_73;
  undefined2 local_72;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  byte local_69;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  byte local_64;
  byte local_63;
  byte local_62;
  byte local_61;
  byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  char *local_50 [10];
  
  if (param_1 == 0) {
    lVar17 = (ulong)(param_10 == 1) << 1;
    if (param_10 - 2U < 2 || param_10 == 6) {
      lVar17 = 8;
    }
    if (param_10 - 4U < 2) {
      lVar17 = 0x10;
    }
    if (*param_3 == 0) {
      lVar4 = FUN_00451df8((int)lVar17 + 1,"salt buffer");
      *param_3 = lVar4;
      *param_2 = lVar4;
    }
    iVar2 = RAND_bytes((uchar *)*param_2,(int)lVar17);
    if (iVar2 < 1) {
      return 0;
    }
    lVar4 = 0;
    while( true ) {
      lVar13 = *param_2;
      if (lVar17 == lVar4) break;
      *(char *)(lVar13 + lVar4) =
           "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
           [(ulong)*(byte *)(lVar13 + lVar4) & 0x3f];
      lVar4 = lVar4 + 1;
    }
    *(undefined1 *)(lVar13 + lVar4) = 0;
  }
  sVar5 = strlen((char *)param_4);
  if (param_9 < sVar5) {
    if (param_6 == 0) {
      BIO_printf(bio_err,"Warning: truncating password to %u characters\n",(uint)param_9);
    }
    param_4[param_9] = 0;
  }
  if (param_10 == 1) {
    pbVar6 = (byte *)DES_crypt((char *)param_4,(char *)*param_2);
  }
  else {
    pbVar6 = (byte *)0x0;
  }
  if (param_10 - 2U < 2) {
    lVar17 = *param_2;
    pcVar7 = "apr1";
    if (param_10 == 2) {
      pcVar7 = "1";
    }
LAB_00430510:
    pbVar6 = (byte *)FUN_0042ff34(param_4,pcVar7,lVar17);
  }
  else if (param_10 == 6) {
    pcVar7 = "";
    lVar17 = *param_2;
    goto LAB_00430510;
  }
  if (1 < param_10 - 4U) goto LAB_00430d6c;
  if (param_10 == 4) {
    pcVar7 = "5";
    iVar2 = 0x35;
  }
  else {
    pcVar7 = "6";
    iVar2 = 0x36;
  }
  sVar5 = strlen((char *)param_4);
  pcVar15 = (char *)*param_2;
  if (iVar2 == 0x36) {
    type = EVP_sha512();
    uVar16 = 0x40;
  }
  else {
    type = EVP_sha256();
    uVar16 = 0x20;
  }
  iVar2 = strncmp(pcVar15,"rounds=",7);
  if (iVar2 == 0) {
    uVar8 = strtoul(pcVar15 + 7,local_50,10);
    if (*local_50[0] == '$') {
      pcVar15 = local_50[0] + 1;
      if (uVar8 < 1000000000) {
        uVar3 = (uint)uVar8;
        if (uVar8 < 1000) {
          uVar3 = 1000;
        }
      }
      else {
        uVar3 = 999999999;
      }
      iVar2 = 1;
      goto LAB_004305c0;
    }
    goto LAB_00430790;
  }
  iVar2 = 0;
  uVar3 = 5000;
LAB_004305c0:
  OPENSSL_strlcpy(auStack_b0,pcVar7,2);
  OPENSSL_strlcpy(acStack_a8,pcVar15,0x11);
  cnt = strlen(acStack_a8);
  DAT_00492e51 = 0;
  OPENSSL_strlcat(&DAT_00492e51,&DAT_004648da,0x7c);
  OPENSSL_strlcat(&DAT_00492e51,auStack_b0,0x7c);
  OPENSSL_strlcat(&DAT_00492e51,&DAT_004648da,0x7c);
  if (iVar2 != 0) {
    sprintf((char *)local_50,"rounds=%u",uVar3);
    OPENSSL_strlcat(&DAT_00492e51,local_50,0x7c);
    OPENSSL_strlcat(&DAT_00492e51,&DAT_004648da,0x7c);
  }
  OPENSSL_strlcat(&DAT_00492e51,acStack_a8,0x7c);
  sVar9 = strlen(&DAT_00492e51);
  if ((cnt + (long)(iVar2 * 0x11 + 3) < sVar9) ||
     (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx == (EVP_MD_CTX *)0x0)) {
LAB_004309d0:
    pvVar10 = (void *)0x0;
    pbVar6 = (byte *)0x0;
    ctx_00 = (EVP_MD_CTX *)0x0;
    ctx = (EVP_MD_CTX *)0x0;
LAB_00430b04:
    EVP_MD_CTX_free(ctx_00);
    EVP_MD_CTX_free(ctx);
    CRYPTO_free(pbVar6);
    CRYPTO_free(pvVar10);
    CRYPTO_free((void *)0x0);
  }
  else {
    iVar2 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if ((iVar2 == 0) ||
       ((iVar2 = EVP_DigestUpdate(ctx,param_4,sVar5), iVar2 == 0 ||
        (iVar2 = EVP_DigestUpdate(ctx,acStack_a8,cnt), iVar2 == 0)))) {
      pvVar10 = (void *)0x0;
      pbVar6 = (byte *)0x0;
      ctx_00 = (EVP_MD_CTX *)0x0;
      goto LAB_00430b04;
    }
    ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (((((ctx_00 == (EVP_MD_CTX *)0x0) ||
          (iVar2 = EVP_DigestInit_ex(ctx_00,type,(ENGINE *)0x0), iVar2 == 0)) ||
         (iVar2 = EVP_DigestUpdate(ctx_00,param_4,sVar5), iVar2 == 0)) ||
        ((iVar2 = EVP_DigestUpdate(ctx_00,acStack_a8,cnt), iVar2 == 0 ||
         (iVar2 = EVP_DigestUpdate(ctx_00,param_4,sVar5), iVar2 == 0)))) ||
       (iVar2 = EVP_DigestFinal_ex(ctx_00,&local_90,(uint *)0x0), iVar2 == 0)) {
LAB_0043142c:
      pvVar10 = (void *)0x0;
      pbVar6 = (byte *)0x0;
      goto LAB_00430b04;
    }
    for (sVar9 = sVar5; uVar16 < sVar9; sVar9 = sVar9 - uVar16) {
      iVar2 = EVP_DigestUpdate(ctx,&local_90,uVar16);
      if (iVar2 == 0) goto LAB_0043142c;
    }
    iVar2 = EVP_DigestUpdate(ctx,&local_90,sVar9);
    if (iVar2 == 0) goto LAB_0043142c;
    for (sVar9 = sVar5; sVar9 != 0; sVar9 = sVar9 >> 1) {
      if ((sVar9 & 1) == 0) {
        pbVar6 = param_4;
        uVar8 = sVar5;
      }
      else {
        pbVar6 = &local_90;
        uVar8 = uVar16;
      }
      iVar2 = EVP_DigestUpdate(ctx,pbVar6,uVar8);
      if (iVar2 == 0) goto LAB_0043142c;
    }
    iVar2 = EVP_DigestFinal_ex(ctx,&local_90,(uint *)0x0);
    if (iVar2 != 0) {
      iVar2 = EVP_DigestInit_ex(ctx_00,type,(ENGINE *)0x0);
      if (iVar2 == 0) goto LAB_0043142c;
      for (sVar9 = sVar5; sVar9 != 0; sVar9 = sVar9 - 1) {
        iVar2 = EVP_DigestUpdate(ctx_00,param_4,sVar5);
        if (iVar2 == 0) goto LAB_0043142c;
      }
      iVar2 = EVP_DigestFinal_ex(ctx_00,(uchar *)local_50,(uint *)0x0);
      if (iVar2 != 0) {
        pbVar6 = (byte *)CRYPTO_zalloc(sVar5,"apps/passwd.c",0x289);
        if (pbVar6 != (byte *)0x0) {
          pbVar12 = pbVar6;
          for (sVar9 = sVar5; uVar16 < sVar9; sVar9 = sVar9 - uVar16) {
            pvVar10 = memcpy(pbVar12,local_50,uVar16);
            pbVar12 = (byte *)((long)pvVar10 + uVar16);
          }
          memcpy(pbVar12,local_50,sVar9);
          iVar2 = EVP_DigestInit_ex(ctx_00,type,(ENGINE *)0x0);
          if (iVar2 != 0) {
            lVar17 = (ulong)local_90 + 0x10;
            do {
              iVar2 = EVP_DigestUpdate(ctx_00,acStack_a8,cnt);
              if (iVar2 == 0) goto LAB_00431438;
              lVar17 = lVar17 + -1;
            } while (lVar17 != 0);
            iVar2 = EVP_DigestFinal_ex(ctx_00,(uchar *)local_50,(uint *)0x0);
            if (iVar2 != 0) {
              pvVar10 = (void *)CRYPTO_zalloc(cnt,"apps/passwd.c",0x29a);
              if (pvVar10 != (void *)0x0) {
                pvVar11 = pvVar10;
                for (sVar9 = cnt; uVar16 < sVar9; sVar9 = sVar9 - uVar16) {
                  pvVar11 = memcpy(pvVar11,local_50,uVar16);
                  pvVar11 = (void *)((long)pvVar11 + uVar16);
                }
                memcpy(pvVar11,local_50,sVar9);
                for (uVar8 = 0; uVar8 < uVar3; uVar8 = uVar8 + 1) {
                  iVar2 = EVP_DigestInit_ex(ctx_00,type,(ENGINE *)0x0);
                  if (iVar2 == 0) goto LAB_00430b04;
                  if ((uVar8 & 1) == 0) {
                    pbVar12 = &local_90;
                    uVar14 = uVar16;
                  }
                  else {
                    pbVar12 = pbVar6;
                    uVar14 = sVar5;
                  }
                  iVar2 = EVP_DigestUpdate(ctx_00,pbVar12,uVar14);
                  if (((iVar2 == 0) ||
                      ((uVar8 != (uVar8 / 3) * 3 &&
                       (iVar2 = EVP_DigestUpdate(ctx_00,pvVar10,cnt), iVar2 == 0)))) ||
                     ((uVar8 % 7 != 0 && (iVar2 = EVP_DigestUpdate(ctx_00,pbVar6,sVar5), iVar2 == 0)
                      ))) goto LAB_00430b04;
                  if ((uVar8 & 1) == 0) {
                    pbVar12 = pbVar6;
                    uVar14 = sVar5;
                  }
                  else {
                    pbVar12 = &local_90;
                    uVar14 = uVar16;
                  }
                  iVar2 = EVP_DigestUpdate(ctx_00,pbVar12,uVar14);
                  if ((iVar2 == 0) ||
                     (iVar2 = EVP_DigestFinal_ex(ctx_00,&local_90,(uint *)0x0), iVar2 == 0))
                  goto LAB_00430b04;
                }
                EVP_MD_CTX_free(ctx_00);
                EVP_MD_CTX_free(ctx);
                CRYPTO_free(pbVar6);
                CRYPTO_free(pvVar10);
                sVar5 = strlen(&DAT_00492e51);
                (&DAT_00492e51)[sVar5] = 0x24;
                if (*pcVar7 == '5') {
                  lVar17 = 0;
                  uVar3 = (uint)local_86 << 8 | (uint)local_90 << 0x10 | (uint)local_7c;
                  while( true ) {
                    uVar16 = (ulong)uVar3;
                    lVar17 = lVar17 + 1;
                    if (lVar17 == 5) break;
                    uVar3 = uVar3 >> 6;
                    (&DAT_00492e51)[lVar17 + sVar5] =
                         "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                         [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_8f << 8 | (uint)local_7b << 0x10 | (uint)local_85;
                  for (pcVar7 = &DAT_00492e56 + sVar5; uVar16 = (ulong)uVar3,
                      pcVar7 != (char *)(sVar5 + 0x492e5a); pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_7a << 8 | (uint)local_84 << 0x10 | (uint)local_8e;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != (char *)(sVar5 + 0x492e5e);
                      pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_83 << 8 | (uint)local_8d << 0x10 | (uint)local_79;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != &DAT_00492e62 + sVar5; pcVar7 = pcVar7 + 1
                      ) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_8c << 8 | (uint)local_78 << 0x10 | (uint)local_82;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != (char *)(sVar5 + 0x492e66);
                      pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_77 << 8 | (uint)local_81 << 0x10 | (uint)local_8b;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != (char *)(sVar5 + 0x492e6a);
                      pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_80 << 8 | (uint)local_8a << 0x10 | (uint)local_76;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != (char *)(sVar5 + 0x492e6e);
                      pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_89 << 8 | (uint)local_75 << 0x10 | (uint)local_7f;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != (char *)(sVar5 + 0x492e72);
                      pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_74 << 8 | (uint)local_7e << 0x10 | (uint)local_88;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != (char *)(sVar5 + 0x492e76);
                      pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_7d << 8 | (uint)local_87 << 0x10 | (uint)local_73;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != (char *)(sVar5 + 0x492e7a);
                      pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar16 = (ulong)local_72;
                  for (; pcVar7 != (char *)(sVar5 + 0x492e7d); pcVar7 = pcVar7 + 1) {
                    uVar8 = uVar16 & 0x3f;
                    uVar16 = uVar16 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar8];
                  }
                }
                else {
                  if (*pcVar7 != '6') goto LAB_004309d0;
                  lVar17 = 0;
                  uVar3 = (uint)local_7b << 8 | (uint)local_90 << 0x10 | (uint)local_66;
                  while( true ) {
                    uVar16 = (ulong)uVar3;
                    lVar17 = lVar17 + 1;
                    if (lVar17 == 5) break;
                    uVar3 = uVar3 >> 6;
                    (&DAT_00492e51)[lVar17 + sVar5] =
                         "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                         [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_65 << 8 | (uint)local_7a << 0x10 | (uint)local_8f;
                  for (pcVar7 = &DAT_00492e56 + sVar5; uVar16 = (ulong)uVar3,
                      pcVar7 != (char *)(sVar5 + 0x492e5a); pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_8e << 8 | (uint)local_64 << 0x10 | (uint)local_79;
                  for (; uVar16 = (ulong)uVar3, pcVar7 != (char *)(sVar5 + 0x492e5e);
                      pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_78 << 8 | (uint)local_8d << 0x10 | (uint)local_63;
                  pcVar15 = &DAT_00492e62 + sVar5;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != pcVar7; pcVar7 = pcVar7 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar7 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_62 << 8 | (uint)local_77 << 0x10 | (uint)local_8c;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e66);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_8b << 8 | (uint)local_61 << 0x10 | (uint)local_76;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e6a);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_75 << 8 | (uint)local_8a << 0x10 | (uint)local_60;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e6e);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_5f << 8 | (uint)local_74 << 0x10 | (uint)local_89;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e72);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_88 << 8 | (uint)local_5e << 0x10 | (uint)local_73;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e76);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)(byte)local_72 << 8 | (uint)local_87 << 0x10 | (uint)local_5d;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e7a);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_5c << 8 | (uint)local_72._1_1_ << 0x10 | (uint)local_86;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e7e);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_85 << 8 | (uint)local_5b << 0x10 | (uint)local_70;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e82);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_6f << 8 | (uint)local_84 << 0x10 | (uint)local_5a;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e86);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_59 << 8 | (uint)local_6e << 0x10 | (uint)local_83;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e8a);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_82 << 8 | (uint)local_58 << 0x10 | (uint)local_6d;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e8e);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_6c << 8 | (uint)local_81 << 0x10 | (uint)local_57;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e92);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_56 << 8 | (uint)local_6b << 0x10 | (uint)local_80;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e96);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_7f << 8 | (uint)local_55 << 0x10 | (uint)local_6a;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e9a);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_69 << 8 | (uint)local_7e << 0x10 | (uint)local_54;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492e9e);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_53 << 8 | (uint)local_68 << 0x10 | (uint)local_7d;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != (char *)(sVar5 + 0x492ea2);
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  uVar3 = (uint)local_7c << 8 | (uint)local_52 << 0x10 | (uint)local_67;
                  for (; uVar16 = (ulong)uVar3, pcVar15 != &DAT_00492ea6 + sVar5;
                      pcVar15 = pcVar15 + 1) {
                    uVar3 = uVar3 >> 6;
                    *pcVar15 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                               [uVar16 & 0x3f];
                  }
                  cVar1 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                          [local_51 >> 6];
                  (&DAT_00492ea6)[sVar5] =
                       "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                       [(ulong)local_51 & 0x3f];
                  pcVar7 = &DAT_00492ea8 + sVar5;
                  (&DAT_00492ea7)[sVar5] = cVar1;
                }
                *pcVar7 = '\0';
                pbVar6 = &DAT_00492e51;
                goto LAB_00430d6c;
              }
              goto LAB_00430b04;
            }
            goto LAB_00430790;
          }
        }
LAB_00431438:
        pvVar10 = (void *)0x0;
        goto LAB_00430b04;
      }
    }
  }
LAB_00430790:
  pbVar6 = (byte *)0x0;
LAB_00430d6c:
  if (param_8 != 0 || param_7 == 0) {
    if (param_8 == 0 || param_7 == 0) {
      BIO_printf(param_5,"%s\n",pbVar6);
      return 1;
    }
    pbVar12 = pbVar6;
  }
  else {
    pbVar12 = param_4;
    param_4 = pbVar6;
  }
  BIO_printf(param_5,"%s\t%s\n",pbVar12,param_4);
  return 1;
}

