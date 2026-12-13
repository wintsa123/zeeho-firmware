// 功能：功能未能确认；可见对 ERR_put_error、OpenSSLDie 的调用。
// rea decompile_all
// name: EVP_DecryptFinal_ex
// address: 0x241db8
// body: available
// range: 0x241db8-0x2421a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DecryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  EVP_CIPHER *pEVar8;
  ulong uVar9;
  int line;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  
  if (ctx->encrypt != 0) {
    ERR_put_error(6,0x65,0x94,"evp_enc.c",0x20d);
    return 0;
  }
  pEVar8 = ctx->cipher;
  uVar9 = pEVar8->flags;
  *outl = 0;
  if (((uint)uVar9 >> 0x14 & 1) == 0) {
    iVar5 = 0;
    if (((uint)ctx->flags >> 8 & 1) == 0) {
      uVar1 = pEVar8->block_size;
      if (uVar1 < 2) {
        iVar5 = 1;
      }
      else if ((ctx->buf_len == 0) && (ctx->final_used != 0)) {
        if (0x20 < uVar1) {
          OpenSSLDie("evp_enc.c",0x22b,"b <= sizeof(ctx->final)");
        }
        uVar11 = 0;
        line = 0x233;
        bVar2 = ctx->final[uVar1 - 1];
        if (bVar2 != 0 && (int)(uint)bVar2 <= (int)uVar1) {
          do {
            uVar11 = uVar11 + 1;
            uVar7 = (uint)bVar2;
            if (uVar7 == uVar11 || (int)(uint)bVar2 < (int)uVar11) {
              uVar7 = ctx->cipher->block_size - uVar7;
              if ((int)uVar7 < 1) goto LAB_002420a0;
              if (ctx->final < outm + 0x10 && outm < ctx->final + 0x10 || uVar7 < 0x16) {
                lVar6 = 0;
                do {
                  outm[lVar6] = ctx->final[lVar6];
                  lVar6 = lVar6 + 1;
                } while ((int)lVar6 < (int)uVar7);
              }
              else {
                uVar1 = -(int)ctx->final & 0xf;
                iVar5 = 0;
                if (uVar7 - 1 < uVar1 + 0xf) goto LAB_00242080;
                uVar11 = 0;
                if (uVar1 != 0) {
                  *outm = ctx->final[0];
                  uVar11 = uVar1;
                  if ((((uVar1 != 1) && (outm[1] = ctx->final[1], uVar1 != 2)) &&
                      (outm[2] = ctx->final[2], uVar1 != 3)) &&
                     (outm[3] = ctx->final[3], uVar1 != 4)) {
                    outm[4] = ctx->final[4];
                    if (uVar1 == 5) {
                      uVar11 = 5;
                    }
                    else {
                      outm[5] = ctx->final[5];
                      if (((((uVar1 != 6) && (outm[6] = ctx->final[6], uVar1 != 7)) &&
                           ((outm[7] = ctx->final[7], uVar1 != 8 &&
                            ((outm[8] = ctx->final[8], uVar1 != 9 &&
                             (outm[9] = ctx->final[9], uVar1 != 10)))))) &&
                          (outm[10] = ctx->final[10], uVar1 != 0xb)) &&
                         ((outm[0xb] = ctx->final[0xb], uVar1 != 0xc &&
                          (outm[0xc] = ctx->final[0xc], uVar1 != 0xd)))) {
                        outm[0xd] = ctx->final[0xd];
                        if (uVar1 == 0xf) {
                          outm[0xe] = ctx->final[0xe];
                        }
                        else {
                          uVar11 = 0xe;
                        }
                      }
                    }
                  }
                }
                uVar4 = uVar7 - uVar1;
                uVar3 = uVar4 >> 4;
                uVar12 = *(undefined8 *)(ctx->final + uVar1);
                *(undefined8 *)(outm + uVar1 + 8) = *(undefined8 *)(ctx->final + uVar1 + 8);
                *(undefined8 *)(outm + uVar1) = uVar12;
                if (1 < uVar3) {
                  uVar12 = *(undefined8 *)(ctx->final + (ulong)uVar1 + 0x10);
                  *(undefined8 *)(outm + (ulong)uVar1 + 0x18) =
                       *(undefined8 *)(ctx->final + (ulong)uVar1 + 0x18);
                  *(undefined8 *)(outm + (ulong)uVar1 + 0x10) = uVar12;
                  if (uVar3 != 2) {
                    lVar6 = 0x20;
                    uVar10 = 2;
                    do {
                      uVar12 = *(undefined8 *)(ctx->final + lVar6 + (ulong)uVar1);
                      uVar10 = uVar10 + 1;
                      *(undefined8 *)(outm + lVar6 + (ulong)uVar1 + 8) =
                           *(undefined8 *)(ctx->final + lVar6 + (ulong)uVar1 + 8);
                      *(undefined8 *)(outm + lVar6 + (ulong)uVar1) = uVar12;
                      lVar6 = lVar6 + 0x10;
                    } while (uVar3 != uVar10);
                  }
                }
                iVar5 = uVar11 + (uVar4 & 0xfffffff0);
                if (uVar4 != (uVar4 & 0xfffffff0)) {
LAB_00242080:
                  lVar6 = (long)iVar5;
                  do {
                    outm[lVar6] = ctx->final[lVar6];
                    lVar6 = lVar6 + 1;
                  } while ((int)lVar6 < (int)uVar7);
                }
              }
LAB_002420a0:
              *outl = uVar7;
              return 1;
            }
          } while (ctx->final[~uVar11 + uVar1] == uVar7);
          line = 0x238;
        }
        iVar5 = 0;
        ERR_put_error(6,0x65,100,"evp_enc.c",line);
      }
      else {
        ERR_put_error(6,0x65,0x6d,"evp_enc.c",0x228);
      }
    }
    else if (ctx->buf_len == 0) {
      iVar5 = 1;
    }
    else {
      ERR_put_error(6,0x65,0x8a,"evp_enc.c",0x220);
    }
  }
  else {
    iVar5 = (*pEVar8->do_cipher)(ctx,outm,(uchar *)0x0,0);
    if (iVar5 < 0) {
      return 0;
    }
    *outl = iVar5;
    iVar5 = 1;
  }
  return iVar5;
}

