// 功能：功能未能确认；可见对 BIO_clear_flags、OpenSSLDie 的调用。
// rea decompile_all
// name: FUN_002e3bd0
// address: 0x2e3bd0
// body: available
// range: 0x2e3bd0-0x2e44df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e3bd0(BIO *param_1,void *param_2,int param_3)

{
  uchar *in;
  EVP_ENCODE_CTX *ctx;
  long lVar1;
  uchar *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  int *out;
  uchar *puVar14;
  uchar *puVar13;
  uchar *in_00;
  uint uVar15;
  int *outl;
  undefined8 uVar16;
  void *local_48;
  int local_38;
  int local_20;
  int local_4;
  
  if (param_2 == (void *)0x0) {
    return 0;
  }
  outl = param_1->ptr;
  if (outl == (int *)0x0) {
    return 0;
  }
  if (param_1->next_bio == (bio_st *)0x0) {
    return 0;
  }
  BIO_clear_flags(param_1,0xf);
  if (outl[4] == 2) {
    iVar6 = *outl;
    if (iVar6 < 1) goto LAB_002e3f1c;
LAB_002e3c28:
    iVar8 = outl[1];
    if (iVar6 < iVar8) {
      OpenSSLDie("bio_b64.c",0xad,"ctx->buf_len >= ctx->buf_off");
      iVar6 = *outl;
      iVar8 = outl[1];
    }
    local_38 = param_3;
    if (iVar6 - iVar8 < param_3) {
      local_38 = iVar6 - iVar8;
    }
    if (0x5dd < local_38 + iVar8) {
      OpenSSLDie("bio_b64.c",0xb1,"ctx->buf_off + i < (int)sizeof(ctx->buf)");
      iVar8 = outl[1];
    }
    param_3 = param_3 - local_38;
    memcpy(param_2,(void *)((long)outl + (long)iVar8 + 0x7c),(long)local_38);
    iVar6 = outl[1];
    local_48 = (void *)((long)param_2 + (long)local_38);
    outl[1] = local_38 + iVar6;
    if (local_38 + iVar6 == *outl) {
      outl[0] = 0;
      outl[1] = 0;
    }
    if ((param_3 < 1) || (outl[6] < 1)) {
      local_20 = 0;
      goto LAB_002e3e90;
    }
  }
  else {
    outl[2] = 0;
    outl[4] = 2;
    outl[0] = 0;
    outl[1] = 0;
    EVP_DecodeInit((EVP_ENCODE_CTX *)(outl + 7));
    iVar6 = *outl;
    if (0 < iVar6) goto LAB_002e3c28;
LAB_002e3f1c:
    if ((param_3 < 1) || (outl[6] < 1)) {
      BIO_copy_next_retry(param_1);
      return 0;
    }
    local_38 = 0;
    local_48 = param_2;
  }
  in = (uchar *)((long)outl + 0x65a);
  uVar3 = -(int)in & 0xf;
  uVar9 = (ulong)uVar3;
  local_20 = 0;
LAB_002e3d28:
  do {
    iVar6 = BIO_read(param_1->next_bio,(void *)((long)outl + (long)outl[2] + 0x65a),0x400 - outl[2])
    ;
    if (iVar6 < 1) {
      iVar8 = BIO_test_flags(param_1->next_bio,8);
      local_20 = iVar6;
      if (iVar8 != 0) break;
      iVar8 = outl[2];
      outl[6] = iVar6;
      if (iVar8 == 0) break;
      iVar6 = 0;
    }
    else {
      iVar8 = outl[2];
    }
    uVar15 = iVar6 + iVar8;
    outl[2] = uVar15;
    if (outl[5] == 0) {
LAB_002e3d68:
      if (((int)uVar15 < 0x400) && (0 < outl[6])) goto LAB_002e3d28;
LAB_002e3d80:
      out = outl + 0x1f;
      uVar7 = BIO_test_flags(param_1,-1);
      if ((uVar7 & 0x100) == 0) {
        iVar6 = EVP_DecodeUpdate((EVP_ENCODE_CTX *)(outl + 7),(uchar *)out,outl,in,uVar15);
        outl[2] = 0;
LAB_002e3f64:
        outl[1] = 0;
        outl[6] = iVar6;
        if (iVar6 < 0) {
          local_20 = 0;
          *outl = 0;
          break;
        }
        iVar6 = *outl;
      }
      else {
        uVar7 = uVar15 & 0xfffffffc;
        iVar6 = EVP_DecodeBlock((uchar *)out,in,uVar7);
        if ((2 < (int)uVar7) && (*(char *)((long)outl + (long)(int)(uVar7 - 1) + 0x65a) == '=')) {
          if (*(char *)((long)outl + (long)(int)(uVar7 - 2) + 0x65a) != '=') {
            iVar6 = iVar6 + 1;
          }
          iVar6 = iVar6 + -2;
        }
        if (uVar15 != uVar7) {
          memmove(in,(void *)((long)outl + (long)(int)uVar7 + 0x65a),(long)(int)(uVar15 - uVar7));
          outl[2] = uVar15 - uVar7;
        }
        if (iVar6 < 1) {
          *outl = 0;
          goto LAB_002e3f64;
        }
        *outl = iVar6;
        outl[6] = iVar6;
      }
      iVar8 = param_3;
      if (iVar6 < param_3) {
        iVar8 = iVar6;
      }
      local_38 = local_38 + iVar8;
      memcpy(local_48,out,(long)iVar8);
      outl[1] = iVar8;
      if (iVar8 == *outl) {
        outl[0] = 0;
        outl[1] = 0;
      }
      param_3 = param_3 - iVar8;
      local_48 = (void *)((long)local_48 + (long)iVar8);
      if (param_3 < 1) break;
    }
    else {
      uVar7 = BIO_test_flags(param_1,-1);
      if ((uVar7 & 0x100) != 0) {
        outl[2] = 0;
        goto LAB_002e3d80;
      }
      if (outl[5] == 0) goto LAB_002e3d68;
      local_4 = 0;
      if (0 < (int)uVar15) {
        ctx = (EVP_ENCODE_CTX *)(outl + 7);
        uVar7 = 0;
        puVar14 = in;
        in_00 = in;
LAB_002e3ffc:
        puVar13 = puVar14 + 1;
        if (*puVar14 != '\n') goto joined_r0x002e3ff8;
        if (outl[3] != 0) {
          outl[3] = 0;
          in_00 = puVar13;
          goto joined_r0x002e3ff8;
        }
        iVar6 = EVP_DecodeUpdate(ctx,(uchar *)(outl + 0x1f),&local_4,in_00,(int)puVar13 - (int)in_00
                                );
        if (((iVar6 < 1) && (local_4 == 0)) && (outl[5] != 0)) {
          EVP_DecodeInit(ctx);
          in_00 = puVar13;
          goto joined_r0x002e3ff8;
        }
        if ((in == in_00) || (uVar15 = uVar15 - ((int)in_00 - (int)in), (int)uVar15 < 1))
        goto LAB_002e43d8;
        puVar14 = in_00 + 0x10;
        puVar2 = (uchar *)((long)outl + 0x66a);
        if (((in < puVar14 && in_00 <= puVar2) && (puVar14 <= in || puVar2 != in_00) ||
            uVar15 < 0x15) ||
            (puVar14 <= in || (in_00 > puVar2 || puVar2 == in_00)) && uVar15 == 0x15) {
          lVar11 = 0;
          do {
            lVar1 = lVar11 + 1;
            *(uchar *)((long)outl + lVar11 + 0x65a) = in_00[lVar11];
            lVar11 = lVar1;
          } while ((int)lVar1 < (int)uVar15);
        }
        else {
          iVar6 = 0;
          if (uVar15 - 1 < uVar3 + 0xf) goto LAB_002e43b8;
          uVar12 = 0;
          if (uVar3 != 0) {
            *(uchar *)((long)outl + 0x65a) = *in_00;
            uVar12 = uVar3;
            if (((uVar3 != 1) && (*(uchar *)((long)outl + 0x65b) = in_00[1], uVar3 != 2)) &&
               ((*(uchar *)(outl + 0x197) = in_00[2], uVar3 != 3 &&
                (*(uchar *)((long)outl + 0x65d) = in_00[3], uVar3 != 4)))) {
              *(uchar *)((long)outl + 0x65e) = in_00[4];
              if (uVar3 == 5) {
                uVar12 = 5;
              }
              else {
                *(uchar *)((long)outl + 0x65f) = in_00[5];
                if (((((uVar3 != 6) && (*(uchar *)(outl + 0x198) = in_00[6], uVar3 != 7)) &&
                     (*(uchar *)((long)outl + 0x661) = in_00[7], uVar3 != 8)) &&
                    ((*(uchar *)((long)outl + 0x662) = in_00[8], uVar3 != 9 &&
                     (*(uchar *)((long)outl + 0x663) = in_00[9], uVar3 != 10)))) &&
                   ((*(uchar *)(outl + 0x199) = in_00[10], uVar3 != 0xb &&
                    ((*(uchar *)((long)outl + 0x665) = in_00[0xb], uVar3 != 0xc &&
                     (*(uchar *)((long)outl + 0x666) = in_00[0xc], uVar3 != 0xd)))))) {
                  *(uchar *)((long)outl + 0x667) = in_00[0xd];
                  if (uVar3 == 0xf) {
                    *(uchar *)(outl + 0x19a) = in_00[0xe];
                  }
                  else {
                    uVar12 = 0xe;
                  }
                }
              }
            }
          }
          uVar10 = 0;
          uVar4 = uVar15 - uVar3;
          lVar11 = 0;
          do {
            uVar16 = *(undefined8 *)(in_00 + lVar11 + uVar9);
            uVar10 = uVar10 + 1;
            puVar5 = (undefined8 *)((long)outl + lVar11 + uVar9 + 0x65a);
            puVar5[1] = *(undefined8 *)(in_00 + lVar11 + uVar9 + 8);
            *puVar5 = uVar16;
            lVar11 = lVar11 + 0x10;
          } while (uVar10 < uVar4 >> 4);
          iVar6 = uVar12 + (uVar4 & 0xfffffff0);
          if (uVar4 != (uVar4 & 0xfffffff0)) {
LAB_002e43b8:
            lVar11 = (long)iVar6;
            do {
              lVar1 = lVar11 + 1;
              *(uchar *)((long)outl + lVar11 + 0x65a) = in_00[lVar11];
              lVar11 = lVar1;
            } while ((int)lVar1 < (int)uVar15);
          }
        }
LAB_002e43d8:
        EVP_DecodeInit(ctx);
        outl[5] = 0;
        if (uVar15 != uVar7) {
LAB_002e43ec:
          outl[2] = 0;
          goto LAB_002e3d80;
        }
LAB_002e4064:
        uVar15 = uVar7;
        if (local_4 != 0) goto LAB_002e43ec;
        if (in == in_00) {
          if (uVar15 == 0x400) {
            outl[2] = 0;
            outl[3] = 1;
          }
        }
        else if (puVar13 != in_00) {
          uVar15 = (int)puVar13 - (int)in_00;
          if (0 < (int)uVar15) {
            if (in < in_00 + 0x10 && in_00 < (uchar *)((long)outl + 0x66a) || uVar15 < 0x16) {
              lVar11 = 0;
              do {
                lVar1 = lVar11 + 1;
                *(uchar *)((long)outl + lVar11 + 0x65a) = in_00[lVar11];
                lVar11 = lVar1;
              } while ((int)lVar1 < (int)uVar15);
              outl[2] = uVar15;
              goto LAB_002e3e78;
            }
            iVar6 = 0;
            if (uVar3 + 0xf <= uVar15 - 1) {
              uVar7 = 0;
              if (uVar3 != 0) {
                *(uchar *)((long)outl + 0x65a) = *in_00;
                uVar7 = uVar3;
                if ((uVar3 != 1) && (*(uchar *)((long)outl + 0x65b) = in_00[1], uVar3 != 2)) {
                  *(uchar *)(outl + 0x197) = in_00[2];
                  if (uVar3 == 3) {
                    uVar7 = 3;
                  }
                  else {
                    *(uchar *)((long)outl + 0x65d) = in_00[3];
                    if (((((uVar3 != 4) && (*(uchar *)((long)outl + 0x65e) = in_00[4], uVar3 != 5))
                         && (*(uchar *)((long)outl + 0x65f) = in_00[5], uVar3 != 6)) &&
                        (((*(uchar *)(outl + 0x198) = in_00[6], uVar3 != 7 &&
                          (*(uchar *)((long)outl + 0x661) = in_00[7], uVar3 != 8)) &&
                         ((*(uchar *)((long)outl + 0x662) = in_00[8], uVar3 != 9 &&
                          ((*(uchar *)((long)outl + 0x663) = in_00[9], uVar3 != 10 &&
                           (*(uchar *)(outl + 0x199) = in_00[10], uVar3 != 0xb)))))))) &&
                       (*(uchar *)((long)outl + 0x665) = in_00[0xb], uVar3 != 0xc)) {
                      *(uchar *)((long)outl + 0x666) = in_00[0xc];
                      if (uVar3 == 0xd) {
                        uVar7 = 0xd;
                      }
                      else {
                        *(uchar *)((long)outl + 0x667) = in_00[0xd];
                        if (uVar3 == 0xf) {
                          *(uchar *)(outl + 0x19a) = in_00[0xe];
                        }
                        else {
                          uVar7 = 0xe;
                        }
                      }
                    }
                  }
                }
              }
              uVar12 = 0;
              uVar10 = uVar15 - uVar3;
              lVar11 = 0;
              do {
                uVar16 = *(undefined8 *)(in_00 + lVar11 + uVar9);
                uVar12 = uVar12 + 1;
                puVar5 = (undefined8 *)((long)outl + lVar11 + uVar9 + 0x65a);
                puVar5[1] = *(undefined8 *)(in_00 + lVar11 + uVar9 + 8);
                *puVar5 = uVar16;
                lVar11 = lVar11 + 0x10;
              } while (uVar12 < uVar10 >> 4);
              iVar6 = uVar7 + (uVar10 & 0xfffffff0);
              if ((uVar10 & 0xfffffff0) == uVar10) goto LAB_002e4220;
            }
            lVar11 = (long)iVar6;
            do {
              lVar1 = lVar11 + 1;
              *(uchar *)((long)outl + lVar11 + 0x65a) = in_00[lVar11];
              lVar11 = lVar1;
            } while ((int)lVar1 < (int)uVar15);
          }
LAB_002e4220:
          outl[2] = uVar15;
        }
        goto LAB_002e3e78;
      }
      if (uVar15 != 0) {
        outl[2] = 0;
        goto LAB_002e3d80;
      }
    }
LAB_002e3e78:
  } while (0 < outl[6]);
LAB_002e3e90:
  BIO_copy_next_retry(param_1);
  if (local_38 == 0) {
    local_38 = local_20;
  }
  return local_38;
joined_r0x002e3ff8:
  uVar7 = uVar7 + 1;
  puVar14 = puVar13;
  if (uVar15 == uVar7) goto LAB_002e4064;
  goto LAB_002e3ffc;
}

