// 功能：功能未能确认；可见对 ssl3_free_digest_list、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0020fb84
// address: 0x20fb84
// body: available
// range: 0x20fb84-0x20fb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020fb84(long param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  size_t cnt;
  ulong uVar4;
  EVP_MD_CTX *pEVar5;
  long lVar6;
  long lVar7;
  int line;
  ulong uVar8;
  long lVar9;
  ulong uStack_18;
  EVP_MD *pEStack_10;
  void *pvStack_8;
  
  ssl3_free_digest_list();
  lVar9 = *(long *)(param_1 + 0x80);
  pvVar2 = CRYPTO_malloc(0x30,"s3_enc.c",0x273);
  lVar6 = *(long *)(param_1 + 0x80);
  *(void **)(lVar9 + 0x1c0) = pvVar2;
  puVar3 = *(undefined8 **)(lVar6 + 0x1c0);
  if (puVar3 == (undefined8 *)0x0) {
    ERR_put_error(0x14,0x125,0x41,"s3_enc.c",0x275);
    return 0;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  cnt = BIO_ctrl(*(BIO **)(*(long *)(param_1 + 0x80) + 0x1b8),3,0,&pvStack_8);
  if ((long)cnt < 1) {
    ERR_put_error(0x14,0x125,0x14c,"s3_enc.c",0x27b);
    return 0;
  }
  uVar8 = 0;
LAB_0020fc14:
  iVar1 = ssl_get_handshake_digest(uVar8 & 0xffffffff,&uStack_18,&pEStack_10);
  do {
    if (iVar1 == 0) {
      if (((uint)**(undefined8 **)(param_1 + 0x80) >> 5 & 1) == 0) {
        BIO_free((BIO *)(*(undefined8 **)(param_1 + 0x80))[0x37]);
        *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x1b8) = 0;
        return 1;
      }
      return 1;
    }
    uVar4 = ssl_get_algorithm2(param_1);
    lVar6 = uVar8 * 8;
    uVar8 = uVar8 + 1;
    if ((uVar4 & uStack_18) == 0) {
      lVar9 = *(long *)(*(long *)(param_1 + 0x80) + 0x1c0);
    }
    else {
      lVar9 = *(long *)(*(long *)(param_1 + 0x80) + 0x1c0);
      if (pEStack_10 != (EVP_MD *)0x0) break;
    }
    *(undefined8 *)(lVar9 + lVar6) = 0;
    iVar1 = ssl_get_handshake_digest(uVar8 & 0xffffffff,&uStack_18,&pEStack_10);
  } while( true );
  pEVar5 = EVP_MD_CTX_create();
  lVar7 = *(long *)(param_1 + 0x80);
  *(EVP_MD_CTX **)(lVar9 + lVar6) = pEVar5;
  pEVar5 = *(EVP_MD_CTX **)(*(long *)(lVar7 + 0x1c0) + lVar6);
  if (pEVar5 == (EVP_MD_CTX *)0x0) {
    line = 0x284;
    iVar1 = 0x41;
    goto LAB_0020fcac;
  }
  iVar1 = EVP_DigestInit_ex(pEVar5,pEStack_10,(ENGINE *)0x0);
  if ((iVar1 == 0) ||
     (iVar1 = EVP_DigestUpdate(*(EVP_MD_CTX **)
                                (*(long *)(*(long *)(param_1 + 0x80) + 0x1c0) + lVar6),pvStack_8,cnt
                              ), iVar1 == 0)) {
    line = 0x290;
    iVar1 = 0x44;
LAB_0020fcac:
    ERR_put_error(0x14,0x125,iVar1,"s3_enc.c",line);
    return 0;
  }
  goto LAB_0020fc14;
}

