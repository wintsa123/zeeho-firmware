// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_block_size、EVP_Cipher 的调用。
// rea decompile_all
// name: CMAC_Final
// address: 0x2d18c8
// body: available
// range: 0x2d18c8-0x2d1ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int CMAC_Final(CMAC_CTX *ctx,uchar *out,size_t *poutlen)

{
  uint uVar1;
  uint uVar2;
  uint inl;
  uint uVar3;
  int iVar4;
  long lVar5;
  CMAC_CTX *pCVar6;
  CMAC_CTX *pCVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (*(int *)(ctx + 0x128) == -1) {
    return 0;
  }
  inl = EVP_CIPHER_CTX_block_size((EVP_CIPHER_CTX *)ctx);
  *poutlen = (long)(int)inl;
  if (out == (uchar *)0x0) {
    return 1;
  }
  uVar1 = *(uint *)(ctx + 0x128);
  if (inl == uVar1) {
    if (0 < (int)inl) {
      if (ctx + 0xa8 < (CMAC_CTX *)(out + 0x10) && out < ctx + 0x118 || inl < 0x13) {
        pCVar6 = ctx + 0xa8;
        pbVar8 = out;
        do {
          pCVar7 = pCVar6 + 1;
          *pbVar8 = (byte)*pCVar6 ^ (byte)pCVar6[0x60];
          pCVar6 = pCVar7;
          pbVar8 = pbVar8 + 1;
        } while (pCVar7 != ctx + (ulong)(inl - 1) + 0xa9);
      }
      else {
        uVar1 = -((int)ctx + 0x108) & 0xf;
        if (inl - 1 < uVar1 + 0xf) {
          iVar4 = 0;
        }
        else {
          if (uVar1 == 0) {
            uVar3 = 0;
          }
          else {
            *out = (byte)ctx[0x108] ^ (byte)ctx[0xa8];
            uVar3 = uVar1;
            if ((uVar1 != 1) && (out[1] = (byte)ctx[0x109] ^ (byte)ctx[0xa9], uVar1 != 2)) {
              out[2] = (byte)ctx[0x10a] ^ (byte)ctx[0xaa];
              if (uVar1 == 3) {
                uVar3 = 3;
              }
              else {
                out[3] = (byte)ctx[0x10b] ^ (byte)ctx[0xab];
                if (((((uVar1 != 4) && (out[4] = (byte)ctx[0x10c] ^ (byte)ctx[0xac], uVar1 != 5)) &&
                     (out[5] = (byte)ctx[0x10d] ^ (byte)ctx[0xad], uVar1 != 6)) &&
                    (((out[6] = (byte)ctx[0x10e] ^ (byte)ctx[0xae], uVar1 != 7 &&
                      (out[7] = (byte)ctx[0x10f] ^ (byte)ctx[0xaf], uVar1 != 8)) &&
                     ((out[8] = (byte)ctx[0x110] ^ (byte)ctx[0xb0], uVar1 != 9 &&
                      ((out[9] = (byte)ctx[0x111] ^ (byte)ctx[0xb1], uVar1 != 10 &&
                       (out[10] = (byte)ctx[0x112] ^ (byte)ctx[0xb2], uVar1 != 0xb)))))))) &&
                   (out[0xb] = (byte)ctx[0x113] ^ (byte)ctx[0xb3], uVar1 != 0xc)) {
                  out[0xc] = (byte)ctx[0x114] ^ (byte)ctx[0xb4];
                  if (uVar1 == 0xd) {
                    uVar3 = 0xd;
                  }
                  else {
                    out[0xd] = (byte)ctx[0x115] ^ (byte)ctx[0xb5];
                    if (uVar1 == 0xf) {
                      out[0xe] = (byte)ctx[0x116] ^ (byte)ctx[0xb6];
                    }
                    else {
                      uVar3 = 0xe;
                    }
                  }
                }
              }
            }
          }
          uVar2 = inl - uVar1;
          uVar10 = *(undefined8 *)(ctx + (ulong)uVar1 + 0xa8 + 8);
          uVar9 = *(undefined8 *)(ctx + (ulong)uVar1 + 0xa8);
          uVar12 = *(undefined8 *)(ctx + (ulong)uVar1 + 0x108 + 8);
          uVar11 = *(undefined8 *)(ctx + (ulong)uVar1 + 0x108);
          *(ulong *)(out + uVar1 + 8) =
               CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                        CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                          (byte)((ulong)uVar12 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                   (byte)((ulong)uVar12 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                            (byte)((ulong)uVar12 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                                     (byte)((ulong)uVar12 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar10
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar12
                                                                                    >> 8),
                                                                              (byte)uVar10 ^
                                                                              (byte)uVar12)))))));
          *(ulong *)(out + uVar1) =
               CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                        CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                          (byte)((ulong)uVar11 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                   (byte)((ulong)uVar11 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                            (byte)((ulong)uVar11 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar9 >> 0x10) ^
                                                                     (byte)((ulong)uVar11 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar9 >>
                                                                                    8) ^
                                                                              (byte)((ulong)uVar11
                                                                                    >> 8),
                                                                              (byte)uVar9 ^
                                                                              (byte)uVar11)))))));
          if (0x1f < uVar2) {
            uVar10 = *(undefined8 *)(ctx + (ulong)uVar1 + 0xc0);
            uVar9 = *(undefined8 *)(ctx + (ulong)uVar1 + 0xb8);
            uVar12 = *(undefined8 *)(ctx + (ulong)uVar1 + 0x120);
            uVar11 = *(undefined8 *)(ctx + (ulong)uVar1 + 0x118);
            *(ulong *)(out + (ulong)uVar1 + 0x18) =
                 CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                          CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                            (byte)((ulong)uVar12 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                     (byte)((ulong)uVar12 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                              (byte)((ulong)uVar12 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar10 >> 0x10)
                                                                       ^ (byte)((ulong)uVar12 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar10
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar12
                                                                                      >> 8),
                                                                                (byte)uVar10 ^
                                                                                (byte)uVar12)))))));
            *(ulong *)(out + (ulong)uVar1 + 0x10) =
                 CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                          CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                            (byte)((ulong)uVar11 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                     (byte)((ulong)uVar11 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                              (byte)((ulong)uVar11 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar9 >> 0x10)
                                                                       ^ (byte)((ulong)uVar11 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar9
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar11
                                                                                      >> 8),
                                                                                (byte)uVar9 ^
                                                                                (byte)uVar11)))))));
          }
          iVar4 = (uVar2 & 0xfffffff0) + uVar3;
          if (uVar2 == (uVar2 & 0xfffffff0)) goto LAB_002d1b60;
        }
        lVar5 = (long)iVar4;
        pCVar6 = ctx + lVar5;
        do {
          out[lVar5] = (byte)pCVar6[0x108] ^ (byte)pCVar6[0xa8];
          lVar5 = lVar5 + 1;
          pCVar6 = pCVar6 + 1;
        } while ((int)lVar5 < (int)inl);
      }
    }
  }
  else {
    ctx[(long)(int)uVar1 + 0x108] = (CMAC_CTX)0x80;
    if (1 < (int)(inl - uVar1)) {
      memset(ctx + (long)(int)uVar1 + 0x109,0,(long)(int)((inl - uVar1) + -1));
    }
    if (0 < (int)inl) {
      if ((ctx + 0x118 <= out || (CMAC_CTX *)(out + 0x10) <= ctx + 200) && 0x12 < inl) {
        uVar1 = -((int)ctx + 0x108) & 0xf;
        if (inl - 1 < uVar1 + 0xf) {
          iVar4 = 0;
        }
        else {
          if (uVar1 == 0) {
            uVar3 = 0;
          }
          else {
            *out = (byte)ctx[0x108] ^ (byte)ctx[200];
            uVar3 = uVar1;
            if ((((uVar1 != 1) && (out[1] = (byte)ctx[0x109] ^ (byte)ctx[0xc9], uVar1 != 2)) &&
                (out[2] = (byte)ctx[0x10a] ^ (byte)ctx[0xca], uVar1 != 3)) &&
               ((out[3] = (byte)ctx[0x10b] ^ (byte)ctx[0xcb], uVar1 != 4 &&
                (out[4] = (byte)ctx[0x10c] ^ (byte)ctx[0xcc], uVar1 != 5)))) {
              out[5] = (byte)ctx[0x10d] ^ (byte)ctx[0xcd];
              if (uVar1 == 6) {
                uVar3 = 6;
              }
              else {
                out[6] = (byte)ctx[0x10e] ^ (byte)ctx[0xce];
                if (((uVar1 != 7) && (out[7] = (byte)ctx[0x10f] ^ (byte)ctx[0xcf], uVar1 != 8)) &&
                   ((out[8] = (byte)ctx[0x110] ^ (byte)ctx[0xd0], uVar1 != 9 &&
                    ((((out[9] = (byte)ctx[0x111] ^ (byte)ctx[0xd1], uVar1 != 10 &&
                       (out[10] = (byte)ctx[0x112] ^ (byte)ctx[0xd2], uVar1 != 0xb)) &&
                      (out[0xb] = (byte)ctx[0x113] ^ (byte)ctx[0xd3], uVar1 != 0xc)) &&
                     (out[0xc] = (byte)ctx[0x114] ^ (byte)ctx[0xd4], uVar1 != 0xd)))))) {
                  out[0xd] = (byte)ctx[0x115] ^ (byte)ctx[0xd5];
                  if (uVar1 == 0xf) {
                    out[0xe] = (byte)ctx[0x116] ^ (byte)ctx[0xd6];
                  }
                  else {
                    uVar3 = 0xe;
                  }
                }
              }
            }
          }
          uVar2 = inl - uVar1;
          uVar10 = *(undefined8 *)(ctx + (ulong)uVar1 + 200 + 8);
          uVar9 = *(undefined8 *)(ctx + (ulong)uVar1 + 200);
          uVar12 = *(undefined8 *)(ctx + (ulong)uVar1 + 0x108 + 8);
          uVar11 = *(undefined8 *)(ctx + (ulong)uVar1 + 0x108);
          *(ulong *)(out + uVar1 + 8) =
               CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                        CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                          (byte)((ulong)uVar12 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                   (byte)((ulong)uVar12 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                            (byte)((ulong)uVar12 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                                     (byte)((ulong)uVar12 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar10
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar12
                                                                                    >> 8),
                                                                              (byte)uVar10 ^
                                                                              (byte)uVar12)))))));
          *(ulong *)(out + uVar1) =
               CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                        CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                          (byte)((ulong)uVar11 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                   (byte)((ulong)uVar11 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                            (byte)((ulong)uVar11 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar9 >> 0x10) ^
                                                                     (byte)((ulong)uVar11 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar9 >>
                                                                                    8) ^
                                                                              (byte)((ulong)uVar11
                                                                                    >> 8),
                                                                              (byte)uVar9 ^
                                                                              (byte)uVar11)))))));
          if (0x1f < uVar2) {
            uVar10 = *(undefined8 *)(ctx + (ulong)uVar1 + 0xe0);
            uVar9 = *(undefined8 *)(ctx + (ulong)uVar1 + 0xd8);
            uVar12 = *(undefined8 *)(ctx + (ulong)uVar1 + 0x120);
            uVar11 = *(undefined8 *)(ctx + (ulong)uVar1 + 0x118);
            *(ulong *)(out + (ulong)uVar1 + 0x18) =
                 CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                          CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                            (byte)((ulong)uVar12 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                     (byte)((ulong)uVar12 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                              (byte)((ulong)uVar12 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar10 >> 0x10)
                                                                       ^ (byte)((ulong)uVar12 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar10
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar12
                                                                                      >> 8),
                                                                                (byte)uVar10 ^
                                                                                (byte)uVar12)))))));
            *(ulong *)(out + (ulong)uVar1 + 0x10) =
                 CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                          CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                            (byte)((ulong)uVar11 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                     (byte)((ulong)uVar11 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                              (byte)((ulong)uVar11 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar9 >> 0x10)
                                                                       ^ (byte)((ulong)uVar11 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar9
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar11
                                                                                      >> 8),
                                                                                (byte)uVar9 ^
                                                                                (byte)uVar11)))))));
          }
          iVar4 = (uVar2 & 0xfffffff0) + uVar3;
          if (uVar2 == (uVar2 & 0xfffffff0)) goto LAB_002d1b60;
        }
        lVar5 = (long)iVar4;
        pCVar6 = ctx + lVar5;
        do {
          out[lVar5] = (byte)pCVar6[0x108] ^ (byte)pCVar6[200];
          lVar5 = lVar5 + 1;
          pCVar6 = pCVar6 + 1;
        } while ((int)lVar5 < (int)inl);
        iVar4 = EVP_Cipher((EVP_CIPHER_CTX *)ctx,out,out,inl);
        goto joined_r0x002d1c70;
      }
      pCVar6 = ctx + 200;
      pbVar8 = out;
      do {
        pCVar7 = pCVar6 + 1;
        *pbVar8 = (byte)pCVar6[0x40] ^ (byte)*pCVar6;
        pCVar6 = pCVar7;
        pbVar8 = pbVar8 + 1;
      } while (pCVar7 != ctx + (ulong)(inl - 1) + 0xc9);
    }
  }
LAB_002d1b60:
  iVar4 = EVP_Cipher((EVP_CIPHER_CTX *)ctx,out,out,inl);
joined_r0x002d1c70:
  if (iVar4 == 0) {
    OPENSSL_cleanse(out,(long)(int)inl);
    return 0;
  }
  return 1;
}

