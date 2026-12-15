// 功能：功能未能确认；可见对 strlen、OPENSSL_strlcpy 的调用。
// rea decompile_all
// name: FUN_0042ff34
// address: 0x42ff34
// body: available
// range: 0x42ff34-0x4303db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0042ff34(byte *param_1,char *param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  size_t cnt;
  size_t sVar6;
  size_t cnt_00;
  size_t sVar7;
  EVP_MD_CTX *ctx;
  EVP_MD *pEVar8;
  long lVar9;
  byte *pbVar10;
  char *pcVar11;
  EVP_MD_CTX *ctx_00;
  ulong uVar12;
  uint uVar13;
  undefined1 auStack_38 [8];
  char acStack_30 [16];
  byte abStack_20 [5];
  undefined1 local_1b;
  byte local_15;
  byte local_10 [14];
  undefined1 local_2;
  byte local_1;
  
  cnt = strlen((char *)param_1);
  DAT_00492e28 = 0;
  sVar6 = strlen(param_2);
  OPENSSL_strlcpy(auStack_38,param_2,5);
  OPENSSL_strlcpy(acStack_30,param_3,9);
  cnt_00 = strlen(acStack_30);
  if (sVar6 == 0) {
LAB_0042fff0:
    OPENSSL_strlcat(&DAT_00492e28,acStack_30,0x29);
    sVar7 = strlen(&DAT_00492e28);
    if (sVar7 < 0xf) {
      puVar1 = &DAT_00492e2a + sVar6;
      if (sVar6 == 0) {
        puVar1 = &DAT_00492e28;
      }
      if ((cnt_00 < 9) && (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx != (EVP_MD_CTX *)0x0)) {
        pEVar8 = EVP_md5();
        iVar5 = EVP_DigestInit_ex(ctx,pEVar8,(ENGINE *)0x0);
        if ((((iVar5 == 0) || (iVar5 = EVP_DigestUpdate(ctx,param_1,cnt), iVar5 == 0)) ||
            ((sVar6 != 0 &&
             (((iVar5 = EVP_DigestUpdate(ctx,&DAT_004648da,1), iVar5 == 0 ||
               (iVar5 = EVP_DigestUpdate(ctx,auStack_38,sVar6), iVar5 == 0)) ||
              (iVar5 = EVP_DigestUpdate(ctx,&DAT_004648da,1), iVar5 == 0)))))) ||
           (iVar5 = EVP_DigestUpdate(ctx,acStack_30,cnt_00), iVar5 == 0)) {
          ctx_00 = (EVP_MD_CTX *)0x0;
        }
        else {
          ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
          if (ctx_00 != (EVP_MD_CTX *)0x0) {
            pEVar8 = EVP_md5();
            iVar5 = EVP_DigestInit_ex(ctx_00,pEVar8,(ENGINE *)0x0);
            if (((iVar5 != 0) && (iVar5 = EVP_DigestUpdate(ctx_00,param_1,cnt), iVar5 != 0)) &&
               ((iVar5 = EVP_DigestUpdate(ctx_00,acStack_30,cnt_00), iVar5 != 0 &&
                (iVar5 = EVP_DigestUpdate(ctx_00,param_1,cnt), iVar5 != 0)))) {
              iVar5 = EVP_DigestFinal_ex(ctx_00,abStack_20,(uint *)0x0);
              if (iVar5 != 0) {
                for (sVar6 = cnt & 0xffffffff; 0x10 < (uint)sVar6;
                    sVar6 = (size_t)((uint)sVar6 - 0x10)) {
                  iVar5 = EVP_DigestUpdate(ctx,abStack_20,0x10);
                  if (iVar5 == 0) goto LAB_00430398;
                }
                iVar5 = EVP_DigestUpdate(ctx,abStack_20,sVar6);
                if (iVar5 != 0) {
                  for (uVar12 = cnt & 0xffffffff; (int)uVar12 != 0;
                      uVar12 = (ulong)(uint)((int)uVar12 >> 1)) {
                    pbVar10 = &DAT_004648d8;
                    if ((uVar12 & 1) == 0) {
                      pbVar10 = param_1;
                    }
                    iVar5 = EVP_DigestUpdate(ctx,pbVar10,1);
                    if (iVar5 == 0) goto LAB_00430398;
                  }
                  iVar5 = EVP_DigestFinal_ex(ctx,abStack_20,(uint *)0x0);
                  if (iVar5 == 0) {
                    return (undefined1 *)0x0;
                  }
                  uVar13 = 0;
                  while( true ) {
                    pEVar8 = EVP_md5();
                    iVar5 = EVP_DigestInit_ex(ctx_00,pEVar8,(ENGINE *)0x0);
                    if (iVar5 == 0) break;
                    if ((uVar13 & 1) == 0) {
                      sVar6 = 0x10;
                      pbVar10 = abStack_20;
                    }
                    else {
                      pbVar10 = param_1;
                      sVar6 = cnt;
                    }
                    iVar5 = EVP_DigestUpdate(ctx_00,pbVar10,sVar6);
                    if (((iVar5 == 0) ||
                        ((uVar13 != (uVar13 / 3) * 3 &&
                         (iVar5 = EVP_DigestUpdate(ctx_00,acStack_30,cnt_00), iVar5 == 0)))) ||
                       ((uVar13 % 7 != 0 &&
                        (iVar5 = EVP_DigestUpdate(ctx_00,param_1,cnt), iVar5 == 0)))) break;
                    if ((uVar13 & 1) == 0) {
                      pbVar10 = param_1;
                      sVar6 = cnt;
                    }
                    else {
                      sVar6 = 0x10;
                      pbVar10 = abStack_20;
                    }
                    iVar5 = EVP_DigestUpdate(ctx_00,pbVar10,sVar6);
                    if ((iVar5 == 0) ||
                       (iVar5 = EVP_DigestFinal_ex(ctx_00,abStack_20,(uint *)0x0), iVar5 == 0))
                    break;
                    uVar13 = uVar13 + 1;
                    if (uVar13 == 1000) {
                      EVP_MD_CTX_free(ctx_00);
                      EVP_MD_CTX_free(ctx);
                      lVar9 = 0;
                      do {
                        local_10[lVar9] = abStack_20[(int)uVar12];
                        lVar9 = lVar9 + 1;
                        uVar12 = (ulong)(((int)uVar12 + 6U) % 0x11);
                      } while (lVar9 != 0xe);
                      local_2 = local_1b;
                      puVar1[cnt_00] = 0x24;
                      local_1 = local_15;
                      lVar9 = 0;
                      pcVar11 = puVar1 + cnt_00 + 1;
                      do {
                        bVar2 = local_10[lVar9 + 2];
                        bVar3 = local_10[lVar9 + 1];
                        *pcVar11 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                                   [(ulong)bVar2 & 0x3f];
                        pcVar11[1] = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                                     [(int)((bVar3 & 0xf) << 2 | (uint)(bVar2 >> 6))];
                        pbVar10 = local_10 + lVar9;
                        lVar9 = lVar9 + 3;
                        cVar4 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                                [*pbVar10 >> 2];
                        pcVar11[2] = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                                     [(int)((*pbVar10 & 3) << 4 | (uint)(bVar3 >> 4))];
                        pcVar11[3] = cVar4;
                        pcVar11 = pcVar11 + 4;
                      } while (lVar9 != 0xf);
                      puVar1[cnt_00 + 0x17] = 0;
                      cVar4 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                              [(ulong)local_15 & 0x3f];
                      puVar1[cnt_00 + 0x16] =
                           "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyzrounds="
                           [local_15 >> 6];
                      puVar1[cnt_00 + 0x15] = cVar4;
                      return &DAT_00492e28;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00430398;
      }
    }
  }
  else {
    OPENSSL_strlcat(&DAT_00492e28,&DAT_004648da,0x29);
    if (sVar6 < 5) {
      OPENSSL_strlcat(&DAT_00492e28,auStack_38,0x29);
      OPENSSL_strlcat(&DAT_00492e28,&DAT_004648da,0x29);
      goto LAB_0042fff0;
    }
  }
  ctx_00 = (EVP_MD_CTX *)0x0;
  ctx = (EVP_MD_CTX *)0x0;
LAB_00430398:
  CRYPTO_free((void *)0x0);
  EVP_MD_CTX_free(ctx_00);
  EVP_MD_CTX_free(ctx);
  return (undefined1 *)0x0;
}

