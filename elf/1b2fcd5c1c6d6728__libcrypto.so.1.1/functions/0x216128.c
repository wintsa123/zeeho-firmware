// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_00216128
// address: 0x216128
// body: available
// range: 0x216128-0x21641b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00216128(BIO *param_1,void *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  BIO *b;
  long *plVar6;
  EVP_MD *md;
  uchar *buf;
  long lVar7;
  ulong uVar8;
  size_t sVar9;
  EVP_MD_CTX *ctx;
  
  if (param_3 < 1) {
    return param_3;
  }
  puVar5 = (ulong *)BIO_get_data();
  b = BIO_next(param_1);
  if ((puVar5 == (ulong *)0x0 || b == (BIO *)0x0) || (iVar2 = BIO_get_init(param_1), iVar2 == 0)) {
LAB_00216178:
    param_3 = 0;
  }
  else {
    iVar2 = param_3;
    if (*(int *)((long)puVar5 + 0x34) != 0) {
      plVar6 = (long *)BIO_get_data(param_1);
      ctx = (EVP_MD_CTX *)plVar6[5];
      md = EVP_MD_CTX_md(ctx);
      iVar3 = EVP_MD_size(md);
      sVar9 = (size_t)iVar3;
      buf = (uchar *)EVP_MD_CTX_md_data(ctx);
      if ((ulong)(*plVar6 + (long)(iVar3 << 1)) < 0x1001) {
        iVar4 = EVP_DigestInit_ex(ctx,md,(ENGINE *)0x0);
        if ((iVar4 != 0) && (iVar3 = RAND_bytes(buf,iVar3), 0 < iVar3)) {
          memcpy((void *)((long)plVar6 + *plVar6 + 0x38),buf,sVar9);
          lVar7 = *plVar6;
          for (uVar8 = 0; uVar8 < sVar9; uVar8 = uVar8 + 4) {
            uVar1 = *(undefined1 *)((long)plVar6 + lVar7 + 0x38);
            *(undefined1 *)((long)plVar6 + lVar7 + 0x38) =
                 *(undefined1 *)((long)plVar6 + lVar7 + 0x3b);
            *(undefined1 *)((long)plVar6 + lVar7 + 0x3b) = uVar1;
            uVar1 = *(undefined1 *)((long)plVar6 + lVar7 + 0x39);
            *(undefined1 *)((long)plVar6 + lVar7 + 0x39) =
                 *(undefined1 *)((long)plVar6 + lVar7 + 0x3a);
            *(undefined1 *)((long)plVar6 + lVar7 + 0x3a) = uVar1;
          }
          *plVar6 = *plVar6 + sVar9;
          iVar3 = EVP_DigestUpdate(ctx,"The quick brown fox jumped over the lazy dog\'s back.",0x34)
          ;
          if ((iVar3 != 0) &&
             (iVar3 = EVP_DigestFinal_ex(ctx,(uchar *)((long)plVar6 + *plVar6 + 0x38),(uint *)0x0),
             iVar3 != 0)) {
            *plVar6 = *plVar6 + sVar9;
            plVar6[6] = 1;
            goto LAB_002162b4;
          }
        }
        BIO_clear_flags(param_1,0xf);
        goto LAB_00216178;
      }
    }
LAB_002162b4:
    do {
      BIO_clear_flags(param_1,0xf);
      for (iVar3 = (int)*puVar5 - (int)puVar5[1]; ((int)puVar5[6] != 0 && (0 < iVar3));
          iVar3 = iVar3 - iVar4) {
        iVar4 = BIO_write(b,(void *)((long)puVar5 + puVar5[1] + 0x38),iVar3);
        if (iVar4 < 1) {
          BIO_copy_next_retry(param_1);
          iVar2 = BIO_test_flags(param_1,8);
          if (iVar2 == 0) {
            *(undefined4 *)(puVar5 + 4) = 0;
            return iVar4;
          }
          return iVar4;
        }
        puVar5[1] = puVar5[1] + (long)iVar4;
      }
      *(undefined4 *)(puVar5 + 6) = 0;
      if (*puVar5 == puVar5[1]) {
        *puVar5 = 4;
        puVar5[1] = 0;
      }
      if (param_2 == (void *)0x0) goto LAB_00216178;
      uVar8 = *puVar5;
      iVar3 = 0x1004 - (int)uVar8;
      if (uVar8 + (long)iVar2 < 0x1005) {
        iVar3 = iVar2;
      }
      iVar2 = iVar2 - iVar3;
      sVar9 = (size_t)iVar3;
      memcpy((void *)((long)puVar5 + uVar8 + 0x38),param_2,sVar9);
      uVar8 = *puVar5;
      *puVar5 = sVar9 + uVar8;
      param_2 = (void *)((long)param_2 + sVar9);
      if ((0x1003 < sVar9 + uVar8) && (iVar3 = FUN_00215d7c(param_1), iVar3 == 0)) {
        BIO_clear_flags(param_1,0xf);
        return 0;
      }
    } while (0 < iVar2);
    BIO_clear_flags(param_1,0xf);
    BIO_copy_next_retry(param_1);
  }
  return param_3;
}

