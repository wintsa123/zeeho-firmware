// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_new、EVP_MD_CTX_create 的调用。
// rea decompile_all
// name: tls1_change_cipher_state
// address: 0x1f17c8
// body: available
// range: 0x1f17c8-0x1f1e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint tls1_change_cipher_state(long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  EVP_MD_CTX *ctx;
  COMP_CTX *pCVar10;
  undefined8 uVar11;
  EVP_PKEY *pkey;
  long lVar12;
  ulong uVar13;
  EVP_MD *type;
  EVP_CIPHER_CTX *pEVar14;
  EVP_CIPHER *cipher;
  ulong uVar15;
  uint uVar16;
  void *pvVar17;
  void *__src;
  long lVar18;
  int *local_f8;
  uchar *local_e8;
  uchar *local_e0;
  uchar *local_d8;
  char *local_d0;
  uchar auStack_c0 [32];
  undefined1 auStack_a0 [32];
  uchar auStack_80 [64];
  undefined1 auStack_40 [64];
  
  uVar16 = param_2 & 1;
  lVar12 = *(long *)(param_1 + 0x80);
  uVar3 = *(uint *)(param_1 + 200);
  type = *(EVP_MD **)(lVar12 + 0x400);
  iVar9 = *(int *)(lVar12 + 0x408);
  cipher = *(EVP_CIPHER **)(lVar12 + 0x3f8);
  lVar18 = *(long *)(lVar12 + 0x410);
  uVar15 = *(ulong *)(*(long *)(lVar12 + 0x3a8) + 0x40);
  uVar13 = *(ulong *)(*(long *)(lVar12 + 0x3a8) + 0x48) & 4;
  if ((param_2 & 1) == 0) {
    pEVar14 = *(EVP_CIPHER_CTX **)(param_1 + 0xe8);
    uVar2 = uVar3 & 0xfffffffd;
    if (uVar13 != 0) {
      uVar2 = uVar3 | 2;
    }
    *(uint *)(param_1 + 200) = uVar2;
    if ((pEVar14 == (EVP_CIPHER_CTX *)0x0) ||
       ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 3 & 1) != 0)) {
      pEVar14 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 0xe8) = pEVar14;
      if (pEVar14 == (EVP_CIPHER_CTX *)0x0) goto LAB_001f1ad0;
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 3 & 1) == 0) {
        bVar6 = false;
        goto LAB_001f18b8;
      }
      ctx = EVP_MD_CTX_create();
      if (ctx == (EVP_MD_CTX *)0x0) goto LAB_001f1ad0;
      *(EVP_MD_CTX **)(param_1 + 0xf0) = ctx;
      bVar6 = false;
      pCVar10 = *(COMP_CTX **)(param_1 + 0xf8);
    }
    else {
      bVar6 = true;
LAB_001f18b8:
      ctx = (EVP_MD_CTX *)ssl_replace_hash(param_1 + 0xf0,0);
      if (ctx == (EVP_MD_CTX *)0x0) {
LAB_001f1ad0:
        ERR_put_error(0x14,0xd1,0x41,"t1_enc.c",0x274);
        return 0;
      }
      pCVar10 = *(COMP_CTX **)(param_1 + 0xf8);
    }
    if (pCVar10 != (COMP_CTX *)0x0) {
      COMP_CTX_free(pCVar10);
      *(undefined8 *)(param_1 + 0xf8) = 0;
    }
    if (lVar18 != 0) {
      pCVar10 = COMP_CTX_new(*(COMP_METHOD **)(lVar18 + 0x10));
      *(COMP_CTX **)(param_1 + 0xf8) = pCVar10;
      if (pCVar10 == (COMP_CTX *)0x0) {
        ERR_put_error(0x14,0xd1,0x8e,"t1_enc.c",0x1bc);
        return uVar16;
      }
    }
    lVar12 = *(long *)(param_1 + 0x80);
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 3 & 1) == 0) {
      *(undefined8 *)(lVar12 + 0x58) = 0;
      lVar12 = *(long *)(param_1 + 0x80);
    }
    local_e8 = (uchar *)(lVar12 + 100);
    local_f8 = (int *)(lVar12 + 0x60);
    if (bVar6) {
LAB_001f1bf0:
      EVP_CIPHER_CTX_cleanup(pEVar14);
      lVar12 = *(long *)(param_1 + 0x80);
    }
  }
  else {
    pEVar14 = *(EVP_CIPHER_CTX **)(param_1 + 0xd0);
    uVar2 = uVar3 & 0xfffffffe;
    if (uVar13 != 0) {
      uVar2 = uVar3 | 1;
    }
    *(uint *)(param_1 + 200) = uVar2;
    if (pEVar14 == (EVP_CIPHER_CTX *)0x0) {
      pEVar14 = CRYPTO_malloc(0xa8,"t1_enc.c",0x17a);
      *(EVP_CIPHER_CTX **)(param_1 + 0xd0) = pEVar14;
      if (pEVar14 == (EVP_CIPHER_CTX *)0x0) goto LAB_001f1ad0;
      EVP_CIPHER_CTX_init(pEVar14);
      uVar16 = 0;
      pEVar14 = *(EVP_CIPHER_CTX **)(param_1 + 0xd0);
    }
    ctx = (EVP_MD_CTX *)ssl_replace_hash(param_1 + 0xd8,0);
    if (ctx == (EVP_MD_CTX *)0x0) goto LAB_001f1ad0;
    if (*(COMP_CTX **)(param_1 + 0xe0) != (COMP_CTX *)0x0) {
      COMP_CTX_free(*(COMP_CTX **)(param_1 + 0xe0));
      *(undefined8 *)(param_1 + 0xe0) = 0;
    }
    if (lVar18 == 0) {
      lVar12 = *(long *)(param_1 + 0x80);
    }
    else {
      pCVar10 = COMP_CTX_new(*(COMP_METHOD **)(lVar18 + 0x10));
      *(COMP_CTX **)(param_1 + 0xe0) = pCVar10;
      if (pCVar10 == (COMP_CTX *)0x0) {
        ERR_put_error(0x14,0xd1,0x8e,"t1_enc.c",0x18e);
        return 0;
      }
      lVar12 = *(long *)(param_1 + 0x80);
      if (*(long *)(lVar12 + 0x140) == 0) {
        pvVar17 = CRYPTO_malloc(0x4540,"t1_enc.c",0x193);
        *(void **)(lVar12 + 0x140) = pvVar17;
        lVar12 = *(long *)(param_1 + 0x80);
        if (*(long *)(lVar12 + 0x140) == 0) goto LAB_001f1ad0;
      }
    }
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 3 & 1) == 0) {
      *(undefined8 *)(lVar12 + 0xc) = 0;
      lVar12 = *(long *)(param_1 + 0x80);
    }
    local_e8 = (uchar *)(lVar12 + 0x18);
    local_f8 = (int *)(lVar12 + 0x14);
    if (uVar16 != 0) goto LAB_001f1bf0;
  }
  iVar4 = *(int *)(lVar12 + 0x40c);
  pvVar17 = *(void **)(lVar12 + 0x3f0);
  *local_f8 = iVar4;
  iVar7 = EVP_CIPHER_key_length(cipher);
  if ((uVar15 & 2) != 0) {
    iVar8 = 5;
    lVar12 = *(long *)(*(long *)(param_1 + 0x80) + 0x3a8);
    if (((uint)*(undefined8 *)(lVar12 + 0x40) >> 3 & 1) == 0) {
      iVar8 = (*(long *)(lVar12 + 0x28) == 1) + 7;
    }
    if (iVar8 < iVar7) {
      iVar7 = iVar8;
    }
  }
  uVar13 = EVP_CIPHER_flags(cipher);
  iVar8 = 4;
  if ((uVar13 & 0xf0007) != 6) {
    iVar8 = EVP_CIPHER_iv_length(cipher);
  }
  if (param_2 == 0x21 || param_2 == 0x12) {
    iVar5 = iVar4 * 2;
    iVar1 = iVar5 + iVar7 * 2;
    local_d0 = "client write key";
    bVar6 = true;
    __src = pvVar17;
    if (*(int *)(*(long *)(param_1 + 0x80) + 0x3ec) < iVar1 + iVar8 * 2) goto LAB_001f1b50;
  }
  else {
    iVar5 = iVar7 + iVar4 * 2;
    iVar1 = iVar8 + iVar7 + iVar5;
    local_d0 = "server write key";
    __src = (void *)((long)pvVar17 + (long)iVar4);
    bVar6 = false;
    if (*(int *)(*(long *)(param_1 + 0x80) + 0x3ec) < iVar8 + iVar1) {
LAB_001f1b50:
      iVar9 = 0x1f2;
      goto LAB_001f1b60;
    }
  }
  local_d8 = (uchar *)((long)pvVar17 + (long)iVar1);
  local_e0 = (uchar *)((long)pvVar17 + (long)iVar5);
  memcpy(local_e8,__src,(long)iVar4);
  uVar13 = EVP_CIPHER_flags(cipher);
  if (((uint)uVar13 >> 0x15 & 1) == 0) {
    pkey = EVP_PKEY_new_mac_key(iVar9,(ENGINE *)0x0,local_e8,*local_f8);
    if ((pkey == (EVP_PKEY *)0x0) ||
       (iVar9 = EVP_DigestSignInit(ctx,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,pkey), iVar9 < 1)) {
      EVP_PKEY_free(pkey);
      iVar9 = 0x1fe;
      goto LAB_001f1b60;
    }
    EVP_PKEY_free(pkey);
  }
  if ((uVar15 & 2) != 0) {
    uVar11 = ssl_get_algorithm2(param_1);
    lVar12 = *(long *)(param_1 + 0x80);
    iVar9 = EVP_CIPHER_key_length(cipher);
    iVar9 = FUN_001f1358(uVar11,local_d0,0x10,lVar12 + 0xc4,0x20,lVar12 + 0xa4,0x20,0,0,local_e0,
                         iVar7,auStack_80,auStack_40,iVar9);
    if (iVar9 == 0) {
      return 0;
    }
    local_e0 = auStack_80;
    if (0 < iVar8) {
      uVar11 = ssl_get_algorithm2(param_1);
      iVar9 = FUN_001f1358(uVar11,"IV block",8,*(long *)(param_1 + 0x80) + 0xc4,0x20,
                           *(long *)(param_1 + 0x80) + 0xa4,0x20,0,0,&DAT_002f2450,0,auStack_c0,
                           auStack_a0,iVar8 << 1);
      if (iVar9 == 0) {
        return 0;
      }
      local_d8 = auStack_c0 + iVar8;
      if (bVar6) {
        local_d8 = auStack_c0;
      }
    }
  }
  *(undefined4 *)(*(long *)(param_1 + 0x130) + 4) = 0;
  uVar13 = EVP_CIPHER_flags(cipher);
  if ((uVar13 & 0xf0007) == 6) {
    iVar9 = EVP_CipherInit_ex(pEVar14,cipher,(ENGINE *)0x0,local_e0,(uchar *)0x0,param_2 & 2);
    if ((iVar9 == 0) || (iVar9 = EVP_CIPHER_CTX_ctrl(pEVar14,0x12,iVar8,local_d8), iVar9 == 0)) {
      iVar9 = 0x23a;
LAB_001f1b60:
      ERR_put_error(0x14,0xd1,0x44,"t1_enc.c",iVar9);
      return 0;
    }
  }
  else {
    iVar9 = EVP_CipherInit_ex(pEVar14,cipher,(ENGINE *)0x0,local_e0,local_d8,param_2 & 2);
    iVar7 = 0x23f;
    if (iVar9 == 0) goto LAB_001f1e38;
  }
  uVar13 = EVP_CIPHER_flags(cipher);
  if (((((uint)uVar13 >> 0x15 & 1) == 0) || (*local_f8 == 0)) ||
     (iVar9 = EVP_CIPHER_CTX_ctrl(pEVar14,0x17,*local_f8,local_e8), iVar9 != 0)) {
    OPENSSL_cleanse(auStack_80,0x40);
    OPENSSL_cleanse(auStack_40,0x40);
    OPENSSL_cleanse(auStack_c0,0x20);
    OPENSSL_cleanse(auStack_a0,0x20);
    return 1;
  }
  iVar7 = 0x247;
LAB_001f1e38:
  ERR_put_error(0x14,0xd1,0x44,"t1_enc.c",iVar7);
  return 0;
}

