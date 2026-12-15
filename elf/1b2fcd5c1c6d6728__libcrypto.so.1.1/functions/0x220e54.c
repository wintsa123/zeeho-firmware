// 功能：功能未能确认；可见对 OPENSSL_die、ERR_put_error 的调用。
// rea decompile_all
// name: EVP_DecryptFinal_ex
// address: 0x220e54
// body: available
// range: 0x220e54-0x220fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DecryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  EVP_CIPHER *pEVar6;
  ulong uVar7;
  int line;
  
  *outl = 0;
  pEVar6 = ctx->cipher;
  if (((uint)pEVar6->flags >> 0x14 & 1) == 0) {
    if (((uint)ctx->flags >> 8 & 1) == 0) {
      uVar4 = pEVar6->block_size;
      if (1 < uVar4) {
        if ((ctx->buf_len == 0) && (ctx->final_used != 0)) {
          if (0x20 < uVar4) {
            uVar4 = OPENSSL_die("assertion failed: b <= sizeof(ctx->final)","crypto/evp/evp_enc.c",
                                0x211);
          }
          bVar1 = ctx->final[uVar4 - 1];
          if (bVar1 == 0 || (int)uVar4 < (int)(uint)bVar1) {
            iVar3 = 0x219;
LAB_00220f3c:
            ERR_put_error(6,0x65,100,"crypto/evp/evp_enc.c",iVar3);
            return 0;
          }
          uVar7 = (ulong)uVar4;
          do {
            uVar2 = (int)uVar7 - 1;
            uVar7 = (ulong)uVar2;
            if (ctx->final[uVar7] != bVar1) {
              iVar3 = 0x21e;
              goto LAB_00220f3c;
            }
          } while ((int)(uVar4 - uVar2) < (int)(uint)bVar1);
          iVar3 = uVar4 - bVar1;
          for (lVar5 = 0; (int)lVar5 < iVar3; lVar5 = lVar5 + 1) {
            outm[lVar5] = ctx->final[lVar5];
          }
          goto LAB_00220e88;
        }
        line = 0x20e;
        iVar3 = 0x6d;
        goto LAB_00220eb8;
      }
    }
    else if (ctx->buf_len != 0) {
      line = 0x206;
      iVar3 = 0x8a;
LAB_00220eb8:
      ERR_put_error(6,0x65,iVar3,"crypto/evp/evp_enc.c",line);
      goto LAB_00220ec4;
    }
LAB_00220e8c:
    iVar3 = 1;
  }
  else {
    iVar3 = (*pEVar6->do_cipher)(ctx,outm,(uchar *)0x0,0);
    if (-1 < iVar3) {
LAB_00220e88:
      *outl = iVar3;
      goto LAB_00220e8c;
    }
LAB_00220ec4:
    iVar3 = 0;
  }
  return iVar3;
}

