// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_size 的调用。
// rea decompile_all
// name: tls1_enc
// address: 0x1f20b0
// body: available
// range: 0x1f20b0-0x1f25bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 tls1_enc(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  EVP_MD *pEVar8;
  EVP_CIPHER *cipher;
  ulong uVar9;
  char *pcVar10;
  EVP_MD_CTX *ctx;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined1 uVar15;
  long lVar16;
  undefined4 *puVar17;
  ulong uVar18;
  EVP_CIPHER_CTX *ctx_00;
  undefined1 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  if (param_2 == 0) {
    pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x36));
    if (pEVar8 != (EVP_MD *)0x0) {
      pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x36));
      iVar4 = EVP_MD_size(pEVar8);
      if (iVar4 < 0) {
        OpenSSLDie("t1_enc.c",0x318,"n >= 0");
      }
    }
    ctx_00 = *(EVP_CIPHER_CTX **)(param_1 + 0x34);
    cipher = (EVP_CIPHER *)0x0;
    puVar17 = (undefined4 *)(*(long *)(param_1 + 0x20) + 0x120);
    if (ctx_00 != (EVP_CIPHER_CTX *)0x0) {
      cipher = EVP_CIPHER_CTX_cipher(ctx_00);
    }
  }
  else {
    pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3c));
    if (pEVar8 != (EVP_MD *)0x0) {
      pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3c));
      iVar4 = EVP_MD_size(pEVar8);
      if (iVar4 < 0) {
        OpenSSLDie("t1_enc.c",0x2f9,"n >= 0");
      }
    }
    ctx_00 = *(EVP_CIPHER_CTX **)(param_1 + 0x3a);
    lVar16 = *(long *)(param_1 + 0x20);
    puVar17 = (undefined4 *)(lVar16 + 0x158);
    if (ctx_00 == (EVP_CIPHER_CTX *)0x0) {
      cipher = (EVP_CIPHER *)0x0;
    }
    else {
      cipher = EVP_CIPHER_CTX_cipher(ctx_00);
      if ((((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) & 1) != 0) &&
          (uVar18 = EVP_CIPHER_flags(cipher), (uVar18 & 0xf0007) == 2)) &&
         (iVar4 = EVP_CIPHER_iv_length(cipher), 1 < iVar4)) {
        if (*(uchar **)(lVar16 + 0x168) == *(uchar **)(lVar16 + 0x170)) {
          iVar4 = RAND_bytes(*(uchar **)(lVar16 + 0x168),iVar4);
          if (iVar4 < 1) {
            return 0xffffffff;
          }
        }
        else {
          fprintf(_stderr,"%s:%d: rec->data != rec->input\n","t1_enc.c",0x310);
        }
      }
    }
  }
  uVar6 = puVar17[1];
  uVar18 = (ulong)uVar6;
  if ((*(long *)(param_1 + 0x4c) == 0) ||
     (ctx_00 == (EVP_CIPHER_CTX *)0x0 || cipher == (EVP_CIPHER *)0x0)) {
    memmove(*(void **)(puVar17 + 4),*(void **)(puVar17 + 6),uVar18);
    *(undefined8 *)(puVar17 + 6) = *(undefined8 *)(puVar17 + 4);
    return 1;
  }
  iVar4 = EVP_CIPHER_block_size(ctx_00->cipher);
  uVar9 = EVP_CIPHER_flags(ctx_00->cipher);
  if (((uint)uVar9 >> 0x15 & 1) == 0) {
    if (param_2 == 0 || iVar4 == 1) {
      iVar5 = 0;
      goto LAB_001f22ec;
    }
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = (int)uVar6 / iVar4;
    }
    iVar7 = iVar4 - (uVar6 - iVar5 * iVar4);
    uVar15 = (undefined1)(iVar7 + -1);
    if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 9 & 1) != 0) {
      iVar5 = iVar7 + -1;
      if ((**(ulong **)(param_1 + 0x20) & 8) != 0) {
        iVar5 = iVar7;
      }
      uVar15 = (undefined1)iVar5;
    }
    if ((int)uVar6 < (int)(uVar6 + iVar7)) {
      lVar16 = (long)(int)uVar6 + 1;
      lVar3 = lVar16;
      lVar14 = (long)(int)uVar6;
      do {
        lVar12 = lVar3;
        *(undefined1 *)(*(long *)(puVar17 + 6) + lVar14) = uVar15;
        lVar3 = lVar12 + 1;
        lVar14 = lVar12;
      } while ((ulong)(~uVar6 + uVar6 + iVar7) + lVar16 != lVar12);
    }
    uVar18 = uVar18 + (long)iVar7;
    iVar5 = 0;
    puVar17[1] = puVar17[1] + iVar7;
  }
  else {
    uVar6 = *(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) & 8;
    if (param_2 == 0) {
      pcVar10 = (char *)(*(long *)(param_1 + 0x20) + 0xc);
      if (uVar6 != 0) {
        uVar2 = *(undefined2 *)(*(long *)(param_1 + 0x22) + 0x208);
        local_20 = (undefined1)((ushort)uVar2 >> 8);
        goto LAB_001f2530;
      }
LAB_001f21f0:
      local_10 = *(undefined8 *)pcVar10;
      cVar1 = pcVar10[7];
      pcVar10[7] = cVar1 + '\x01';
      if (((((char)(cVar1 + '\x01') == '\0') &&
           (cVar1 = pcVar10[6], pcVar10[6] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
          ((cVar1 = pcVar10[5], pcVar10[5] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
           (((cVar1 = pcVar10[4], pcVar10[4] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
             (cVar1 = pcVar10[3], pcVar10[3] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
            (cVar1 = pcVar10[2], pcVar10[2] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'))))))
         && (cVar1 = pcVar10[1], pcVar10[1] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) {
        *pcVar10 = *pcVar10 + '\x01';
      }
    }
    else {
      pcVar10 = (char *)(*(long *)(param_1 + 0x20) + 0x58);
      if (uVar6 == 0) goto LAB_001f21f0;
      uVar2 = *(undefined2 *)(*(long *)(param_1 + 0x22) + 0x20a);
      local_20 = (undefined1)((ushort)uVar2 >> 8);
LAB_001f2530:
      uStack_1e = (undefined2)*(undefined4 *)(pcVar10 + 2);
      uStack_1c = (undefined2)*(undefined4 *)(pcVar10 + 4);
      uStack_1a = (undefined2)((uint)*(undefined4 *)(pcVar10 + 4) >> 0x10);
      local_10 = CONCAT26(uStack_1a,
                          CONCAT24(uStack_1c,CONCAT22(uStack_1e,CONCAT11((char)uVar2,local_20))));
    }
    local_8 = (undefined1)*puVar17;
    local_6 = (undefined1)*param_1;
    local_7 = (undefined1)((uint)*param_1 >> 8);
    local_4 = (undefined1)puVar17[1];
    local_5 = (undefined1)((uint)puVar17[1] >> 8);
    iVar5 = EVP_CIPHER_CTX_ctrl(ctx_00,0x16,0xd,&local_10);
    if (iVar5 < 1) {
      return 0xffffffff;
    }
    if (param_2 != 0) {
      uVar18 = uVar18 + (long)iVar5;
      puVar17[1] = puVar17[1] + iVar5;
LAB_001f22ec:
      if (param_2 != 0) goto LAB_001f2394;
    }
    if (uVar18 == 0) {
      return 0;
    }
    uVar13 = (ulong)iVar4;
    uVar9 = 0;
    if (uVar13 != 0) {
      uVar9 = uVar18 / uVar13;
    }
    if (uVar18 != uVar9 * uVar13) {
      return 0;
    }
  }
LAB_001f2394:
  uVar6 = EVP_Cipher(ctx_00,*(uchar **)(puVar17 + 4),*(uchar **)(puVar17 + 6),(uint)uVar18);
  uVar18 = EVP_CIPHER_flags(ctx_00->cipher);
  if (((uint)uVar18 >> 0x14 & 1) == 0) {
    uVar6 = (uint)(uVar6 == 0);
  }
  else {
    uVar6 = uVar6 >> 0x1f;
  }
  if (uVar6 != 0) {
    return 0xffffffff;
  }
  uVar18 = EVP_CIPHER_flags(cipher);
  ctx = *(EVP_MD_CTX **)(param_1 + 0x36);
  if ((uVar18 & 0xf0007) == 6) {
    if (param_2 == 0) {
      puVar17[1] = puVar17[1] + -8;
      *(long *)(puVar17 + 6) = *(long *)(puVar17 + 6) + 8;
      *(long *)(puVar17 + 4) = *(long *)(puVar17 + 4) + 8;
      goto LAB_001f23d8;
    }
    pEVar8 = EVP_MD_CTX_md(ctx);
    if (pEVar8 == (EVP_MD *)0x0) {
      return 1;
    }
  }
  else {
LAB_001f23d8:
    pEVar8 = EVP_MD_CTX_md(ctx);
    iVar7 = 0;
    if (pEVar8 == (EVP_MD *)0x0) goto LAB_001f23f4;
  }
  pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x36));
  iVar7 = EVP_MD_size(pEVar8);
LAB_001f23f4:
  uVar11 = 1;
  if (param_2 == 0 && iVar4 != 1) {
    uVar11 = tls1_cbc_remove_padding(param_1,puVar17,iVar4,iVar7);
  }
  if (iVar5 == 0 || param_2 != 0) {
    return uVar11;
  }
  puVar17[1] = puVar17[1] - iVar5;
  return uVar11;
}

