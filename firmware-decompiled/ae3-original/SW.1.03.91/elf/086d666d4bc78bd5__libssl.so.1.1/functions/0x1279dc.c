// 功能：功能未能确认；可见对 EVP_MD_size、EVP_CIPHER_key_length 的调用。
// rea decompile_all
// name: FUN_001279dc
// address: 0x1279dc
// body: available
// range: 0x1279dc-0x127d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001279dc(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  EVP_MD_CTX *ctx;
  EVP_MD_CTX *ctx_00;
  EVP_MD *pEVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  size_t cnt;
  undefined4 uVar10;
  EVP_CIPHER *local_40;
  EVP_MD *local_38;
  undefined8 local_30;
  char acStack_28 [16];
  uchar auStack_18 [24];
  
  if (*(long *)(*(long *)(param_1 + 0xa8) + 0x268) == 0) {
    iVar1 = FUN_0012d6a8(*(undefined8 *)(param_1 + 0x510),&local_40,&local_38,0,0,&local_30,0);
    if (iVar1 == 0) {
      FUN_0014345c(param_1,0x50,0x9d,0x8a,"ssl/s3_enc.c",0x109);
      uVar10 = 0;
    }
    else {
      lVar6 = *(long *)(param_1 + 0xa8);
      *(EVP_CIPHER **)(lVar6 + 0x278) = local_40;
      *(EVP_MD **)(lVar6 + 0x280) = local_38;
      *(undefined8 *)(lVar6 + 0x298) = local_30;
      iVar1 = EVP_MD_size(local_38);
      if (-1 < iVar1) {
        iVar2 = EVP_CIPHER_key_length(local_40);
        iVar3 = EVP_CIPHER_iv_length(local_40);
        FUN_00127998(param_1);
        iVar1 = (iVar2 + iVar1 + iVar3) * 2;
        pvVar4 = CRYPTO_malloc(iVar1,"ssl/s3_enc.c",0x11e);
        if (pvVar4 != (void *)0x0) {
          lVar6 = *(long *)(param_1 + 0xa8);
          *(long *)(lVar6 + 0x268) = (long)iVar1;
          *(void **)(lVar6 + 0x270) = pvVar4;
          ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
          ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
          if (ctx == (EVP_MD_CTX *)0x0 || ctx_00 == (EVP_MD_CTX *)0x0) {
            uVar9 = 0x22;
            uVar8 = 0x41;
LAB_00127b38:
            uVar10 = 0;
            FUN_0014345c(param_1,0x50,0xee,uVar8,"ssl/s3_enc.c",uVar9);
          }
          else {
            EVP_MD_CTX_set_flags(ctx,8);
            cnt = 1;
            lVar6 = 0;
            while( true ) {
              iVar2 = (int)lVar6;
              if (iVar1 <= iVar2) break;
              if (lVar6 == 0x100) {
                uVar9 = 0x2b;
LAB_00127bec:
                uVar8 = 0x44;
                goto LAB_00127b38;
              }
              lVar7 = 0;
              do {
                acStack_28[lVar7] = (char)cnt + '@';
                lVar7 = lVar7 + 1;
              } while ((uint)lVar7 < (uint)cnt);
              pEVar5 = EVP_sha1();
              iVar3 = EVP_DigestInit_ex(ctx_00,pEVar5,(ENGINE *)0x0);
              if (((((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(ctx_00,acStack_28,cnt), iVar3 == 0))
                   || (iVar3 = EVP_DigestUpdate(ctx_00,(void *)(*(long *)(param_1 + 0x510) + 0x50),
                                                *(size_t *)(*(long *)(param_1 + 0x510) + 8)),
                      iVar3 == 0)) ||
                  ((iVar3 = EVP_DigestUpdate(ctx_00,(void *)(*(long *)(param_1 + 0xa8) + 0x98),0x20)
                   , iVar3 == 0 ||
                   (iVar3 = EVP_DigestUpdate(ctx_00,(void *)(*(long *)(param_1 + 0xa8) + 0xb8),0x20)
                   , iVar3 == 0)))) ||
                 (iVar3 = EVP_DigestFinal_ex(ctx_00,auStack_18,(uint *)0x0), iVar3 == 0)) {
LAB_00127c28:
                uVar9 = 0x3e;
                goto LAB_00127bec;
              }
              pEVar5 = EVP_md5();
              iVar3 = EVP_DigestInit_ex(ctx,pEVar5,(ENGINE *)0x0);
              if (((iVar3 == 0) ||
                  (iVar3 = EVP_DigestUpdate(ctx,(void *)(*(long *)(param_1 + 0x510) + 0x50),
                                            *(size_t *)(*(long *)(param_1 + 0x510) + 8)), iVar3 == 0
                  )) || (iVar3 = EVP_DigestUpdate(ctx,auStack_18,0x14), iVar3 == 0))
              goto LAB_00127c28;
              if (iVar1 < iVar2 + 0x10) {
                iVar3 = EVP_DigestFinal_ex(ctx,auStack_18,(uint *)0x0);
                if (iVar3 == 0) {
                  uVar9 = 0x44;
LAB_00127d14:
                  uVar10 = 0;
                  FUN_0014345c(param_1,0x50,0xee,0x44,"ssl/s3_enc.c",uVar9);
                  goto LAB_00127b4c;
                }
                memcpy((uchar *)((long)pvVar4 + lVar6),auStack_18,(ulong)(uint)(iVar1 - iVar2));
              }
              else {
                iVar2 = EVP_DigestFinal_ex(ctx,(uchar *)((long)pvVar4 + lVar6),(uint *)0x0);
                if (iVar2 == 0) {
                  uVar9 = 0x4b;
                  goto LAB_00127d14;
                }
              }
              lVar6 = lVar6 + 0x10;
              cnt = cnt + 1;
            }
            uVar10 = 1;
            OPENSSL_cleanse(auStack_18,0x14);
          }
LAB_00127b4c:
          EVP_MD_CTX_free(ctx);
          EVP_MD_CTX_free(ctx_00);
          if ((*(uint *)(param_1 + 0x5d4) >> 0xb & 1) != 0) {
            return uVar10;
          }
          lVar6 = *(long *)(param_1 + 0xa8);
          *(undefined4 *)(lVar6 + 0xd8) = 1;
          lVar7 = *(long *)(*(long *)(param_1 + 0x510) + 0x1f8);
          if (lVar7 == 0) {
            return uVar10;
          }
          iVar1 = *(int *)(lVar7 + 0x24);
          if ((iVar1 == 0x20) || (iVar1 == 4)) {
            *(undefined4 *)(lVar6 + 0xd8) = 0;
            return uVar10;
          }
          return uVar10;
        }
        FUN_0014345c(param_1,0x50,0x9d,0x41,"ssl/s3_enc.c",0x120);
      }
      uVar10 = 0;
    }
  }
  else {
    uVar10 = 1;
  }
  return uVar10;
}

