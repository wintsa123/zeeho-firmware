// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_0021641c
// address: 0x21641c
// body: available
// range: 0x21641c-0x2167cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0021641c(BIO *param_1,void *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t *psVar6;
  BIO *b;
  size_t sVar7;
  size_t *psVar8;
  EVP_MD *pEVar9;
  undefined1 *__dest;
  ulong uVar10;
  ulong *puVar11;
  size_t sVar12;
  EVP_MD_CTX *pEVar13;
  ulong cnt;
  uchar auStack_40 [64];
  
  if (param_2 != (void *)0x0) {
    psVar6 = (size_t *)BIO_get_data();
    b = BIO_next(param_1);
    if ((psVar6 != (size_t *)0x0 && b != (BIO *)0x0) && (iVar3 = BIO_get_init(param_1), iVar3 != 0))
    {
      iVar3 = 0;
      do {
        if (param_3 < 1) break;
        if ((int)psVar6[6] != 0) {
          iVar4 = (int)*psVar6 - (int)psVar6[1];
          if (param_3 < iVar4) {
            iVar4 = param_3;
          }
          iVar3 = iVar3 + iVar4;
          param_3 = param_3 - iVar4;
          sVar12 = (size_t)iVar4;
          memcpy(param_2,(void *)((long)psVar6 + psVar6[1] + 0x38),sVar12);
          sVar7 = psVar6[1];
          param_2 = (void *)((long)param_2 + sVar12);
          psVar6[1] = sVar12 + sVar7;
          if (sVar12 + sVar7 == *psVar6) {
            sVar7 = psVar6[3];
            psVar6[1] = 0;
            if (psVar6[2] == sVar7) {
              *psVar6 = 0;
            }
            else {
              sVar12 = psVar6[2] - sVar7;
              *psVar6 = sVar12;
              memmove(psVar6 + 7,(void *)((long)psVar6 + sVar7 + 0x38),sVar12);
            }
            *(undefined4 *)(psVar6 + 6) = 0;
          }
          if (param_3 == 0) break;
        }
        iVar4 = BIO_read(b,(void *)((long)psVar6 + *psVar6 + 0x38),0x10c4 - (int)*psVar6);
        if (iVar4 < 1) break;
        *psVar6 = *psVar6 + (long)iVar4;
        if (*(int *)((long)psVar6 + 0x34) == 1) {
          psVar8 = (size_t *)BIO_get_data(param_1);
          pEVar13 = (EVP_MD_CTX *)psVar8[5];
          pEVar9 = EVP_MD_CTX_md(pEVar13);
          iVar4 = EVP_MD_size(pEVar9);
          sVar7 = (size_t)iVar4;
          __dest = (undefined1 *)EVP_MD_CTX_md_data(pEVar13);
          if (iVar4 * 2 <= (int)*psVar8 - (int)psVar8[1]) {
            iVar4 = EVP_DigestInit_ex(pEVar13,pEVar9,(ENGINE *)0x0);
            if (iVar4 == 0) {
LAB_0021678c:
              BIO_clear_flags(param_1,0xf);
              BIO_clear_flags(param_1,0xf);
              return 0;
            }
            memcpy(__dest,(void *)((long)psVar8 + psVar8[1] + 0x38),sVar7);
            for (uVar10 = 0; uVar10 < sVar7; uVar10 = uVar10 + 4) {
              uVar1 = *__dest;
              *__dest = __dest[3];
              __dest[3] = uVar1;
              uVar1 = __dest[1];
              __dest[1] = __dest[2];
              __dest[2] = uVar1;
            }
            psVar8[1] = psVar8[1] + sVar7;
            iVar4 = EVP_DigestUpdate(pEVar13,"The quick brown fox jumped over the lazy dog\'s back."
                                     ,0x34);
            if ((iVar4 == 0) ||
               (iVar4 = EVP_DigestFinal_ex(pEVar13,auStack_40,(uint *)0x0), iVar4 == 0))
            goto LAB_0021678c;
            sVar12 = sVar7 + psVar8[1];
            iVar4 = memcmp((void *)((long)psVar8 + psVar8[1] + 0x38),auStack_40,sVar7);
            psVar8[1] = sVar12;
            if (iVar4 == 0) {
              *(undefined4 *)((long)psVar8 + 0x34) = 0;
              sVar7 = *psVar8 - sVar12;
              if (sVar12 != *psVar8) {
                memmove(psVar8 + 7,(void *)((long)psVar8 + sVar12 + 0x38),sVar7);
              }
              *psVar8 = sVar7;
              psVar8[1] = 0;
            }
            else {
              *(undefined4 *)(psVar8 + 4) = 0;
            }
          }
        }
        if (*(int *)((long)psVar6 + 0x34) == 0) {
          puVar11 = (ulong *)BIO_get_data(param_1);
          pEVar13 = (EVP_MD_CTX *)puVar11[5];
          pEVar9 = EVP_MD_CTX_md(pEVar13);
          iVar4 = EVP_MD_size(pEVar9);
          uVar2 = ((uint)puVar11[7] & 0xff00ff00) >> 8 | ((uint)puVar11[7] & 0xff00ff) << 8;
          cnt = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
          uVar10 = cnt + (long)iVar4 + 4;
          if (uVar10 <= *puVar11) {
            iVar5 = EVP_DigestUpdate(pEVar13,(void *)((long)puVar11 + 0x3c),cnt);
            if ((iVar5 == 0) ||
               (iVar5 = EVP_DigestFinal_ex(pEVar13,auStack_40,(uint *)0x0), iVar5 == 0)) {
              BIO_clear_flags(param_1,0xf);
              BIO_clear_flags(param_1,0xf);
              return 0;
            }
            iVar4 = memcmp((void *)((long)puVar11 + cnt + 0x3c),auStack_40,(long)iVar4);
            if (iVar4 == 0) {
              puVar11[2] = *puVar11;
              puVar11[3] = uVar10;
              *puVar11 = cnt + 4;
              puVar11[1] = 4;
              *(undefined4 *)(puVar11 + 6) = 1;
            }
            else {
              *(undefined4 *)(puVar11 + 4) = 0;
            }
          }
        }
      } while (0 < (int)psVar6[4]);
      BIO_clear_flags(param_1,0xf);
      BIO_copy_next_retry(param_1);
      return iVar3;
    }
  }
  return 0;
}

