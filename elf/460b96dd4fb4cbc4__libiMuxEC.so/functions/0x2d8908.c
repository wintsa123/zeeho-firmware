// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_MD_size 的调用。
// rea decompile_all
// name: RSA_verify_PKCS1_PSS_mgf1
// address: 0x2d8908
// body: available
// range: 0x2d8908-0x2d8f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_verify_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,uchar *EM,int sLen)

{
  uint num;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *mask;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int line;
  uint uVar9;
  size_t cnt;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  iVar3 = 0;
  EVP_MD_CTX_init(&EStack_70);
  if (mgf1Hash == (EVP_MD *)0x0) {
    mgf1Hash = Hash;
  }
  iVar2 = EVP_MD_size(Hash);
  cnt = (size_t)iVar2;
  if (iVar2 < 0) goto LAB_002d8a04;
  if (sLen == -1) {
    sLen = iVar2;
  }
  else if ((sLen != -2) && (sLen < -2)) {
    ERR_put_error(4,0x95,0x88,"rsa_pss.c",0x6f);
    goto LAB_002d8a04;
  }
  iVar3 = BN_num_bits(rsa->n);
  uVar9 = iVar3 - 1U & 7;
  iVar4 = RSA_size(rsa);
  if (((uint)*EM & 0xff << (ulong)uVar9) != 0) {
    iVar3 = 0;
    ERR_put_error(4,0x95,0x85,"rsa_pss.c",0x76);
    goto LAB_002d8a04;
  }
  if (uVar9 == 0) {
    EM = EM + 1;
    iVar4 = iVar4 + -1;
  }
  line = 0x7e;
  iVar3 = 0;
  if (iVar2 + 1 < iVar4) {
    iVar2 = iVar4 - iVar2;
    num = iVar2 - 1;
    if (sLen < (int)num) {
      if (EM[(long)iVar4 + -1] != 0xbc) {
        ERR_put_error(4,0x95,0x86,"rsa_pss.c",0x86);
        goto LAB_002d8a04;
      }
      mask = CRYPTO_malloc(num,"rsa_pss.c",0x8b);
      if (mask == (byte *)0x0) {
        ERR_put_error(4,0x95,0x41,"rsa_pss.c",0x8d);
        goto LAB_002d8a04;
      }
      iVar4 = PKCS1_MGF1(mask,(long)(int)num,EM + (int)num,cnt,mgf1Hash);
      if (-1 < iVar4) {
        if (0 < (int)num) {
          if (mask < EM + 0x10 && EM < mask + 0x10 || num < 0x13) {
            lVar6 = 0;
            do {
              mask[lVar6] = EM[lVar6] ^ mask[lVar6];
              lVar6 = lVar6 + 1;
            } while ((int)lVar6 < (int)num);
          }
          else {
            uVar7 = -(int)mask & 0xf;
            if (iVar2 - 2U < uVar7 + 0xf) {
              iVar4 = 0;
            }
            else {
              if (uVar7 == 0) {
                uVar5 = 0;
              }
              else {
                *mask = *mask ^ *EM;
                if (uVar7 == 1) {
                  uVar5 = 1;
                }
                else {
                  mask[1] = mask[1] ^ EM[1];
                  uVar5 = uVar7;
                  if ((((((uVar7 != 2) && (mask[2] = mask[2] ^ EM[2], uVar7 != 3)) &&
                        (mask[3] = mask[3] ^ EM[3], uVar7 != 4)) &&
                       ((mask[4] = mask[4] ^ EM[4], uVar7 != 5 &&
                        (mask[5] = mask[5] ^ EM[5], uVar7 != 6)))) &&
                      ((mask[6] = mask[6] ^ EM[6], uVar7 != 7 &&
                       ((mask[7] = mask[7] ^ EM[7], uVar7 != 8 &&
                        (mask[8] = mask[8] ^ EM[8], uVar7 != 9)))))) &&
                     (mask[9] = mask[9] ^ EM[9], uVar7 != 10)) {
                    mask[10] = mask[10] ^ EM[10];
                    if (uVar7 == 0xb) {
                      uVar5 = 0xb;
                    }
                    else {
                      mask[0xb] = mask[0xb] ^ EM[0xb];
                      if ((uVar7 != 0xc) && (mask[0xc] = mask[0xc] ^ EM[0xc], uVar7 != 0xd)) {
                        mask[0xd] = mask[0xd] ^ EM[0xd];
                        if (uVar7 == 0xf) {
                          mask[0xe] = EM[0xe] ^ mask[0xe];
                        }
                        else {
                          uVar5 = 0xe;
                        }
                      }
                    }
                  }
                }
              }
              uVar1 = num - uVar7;
              uVar8 = 0;
              lVar6 = 0;
              do {
                uVar13 = *(undefined8 *)(EM + lVar6 + (ulong)uVar7 + 8);
                uVar12 = *(undefined8 *)(EM + lVar6 + (ulong)uVar7);
                uVar8 = uVar8 + 1;
                uVar11 = *(undefined8 *)(mask + lVar6 + (ulong)uVar7 + 8);
                uVar10 = *(undefined8 *)(mask + lVar6 + (ulong)uVar7);
                *(ulong *)(mask + lVar6 + (ulong)uVar7 + 8) =
                     CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar13 >> 0x38),
                              CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar13 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                                 (byte)((ulong)uVar13 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                          (byte)((ulong)uVar13 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                                   (byte)((ulong)uVar13 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar11 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar13 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar11 >> 8) ^ (byte)((ulong)uVar13 >> 8),
                                                  (byte)uVar11 ^ (byte)uVar13)))))));
                *(ulong *)(mask + lVar6 + (ulong)uVar7) =
                     CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                              CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                                 (byte)((ulong)uVar12 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                          (byte)((ulong)uVar12 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                                   (byte)((ulong)uVar12 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar10 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar12 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar10 >> 8) ^ (byte)((ulong)uVar12 >> 8),
                                                  (byte)uVar10 ^ (byte)uVar12)))))));
                lVar6 = lVar6 + 0x10;
              } while (uVar8 < uVar1 >> 4);
              iVar4 = (uVar1 & 0xfffffff0) + uVar5;
              if (uVar1 == (uVar1 & 0xfffffff0)) goto LAB_002d8d0c;
            }
            lVar6 = (long)iVar4;
            do {
              mask[lVar6] = mask[lVar6] ^ EM[lVar6];
              lVar6 = lVar6 + 1;
            } while ((int)lVar6 < (int)num);
          }
        }
LAB_002d8d0c:
        uVar7 = (uint)*mask;
        if (uVar9 != 0) {
          uVar7 = 0xff >> (8 - uVar9 & 0x1f) & uVar7;
          *mask = (byte)uVar7;
        }
        if (uVar7 == 0) {
          if (2 < iVar2) {
            lVar6 = 1;
            do {
              uVar7 = (uint)mask[lVar6];
              iVar4 = (int)lVar6;
              lVar6 = lVar6 + 1;
              if (uVar7 != 0) {
                uVar9 = iVar4 + 1;
                goto LAB_002d8d64;
              }
            } while (lVar6 != (ulong)(iVar2 - 3) + 2);
          }
        }
        else {
          uVar9 = 1;
LAB_002d8d64:
          if (uVar7 == 1) {
            if ((sLen < 0) || (num - uVar9 == sLen)) {
              iVar2 = EVP_DigestInit_ex(&EStack_70,Hash,(ENGINE *)0x0);
              if (((iVar2 != 0) &&
                  ((iVar2 = EVP_DigestUpdate(&EStack_70,&DAT_00311c40,8), iVar2 != 0 &&
                   (iVar2 = EVP_DigestUpdate(&EStack_70,mHash,cnt), iVar2 != 0)))) &&
                 ((num == uVar9 ||
                  (iVar2 = EVP_DigestUpdate(&EStack_70,mask + (int)uVar9,(long)(int)(num - uVar9)),
                  iVar2 != 0)))) {
                iVar2 = EVP_DigestFinal_ex(&EStack_70,auStack_40,(uint *)0x0);
                if (iVar2 != 0) {
                  iVar2 = memcmp(auStack_40,EM + (int)num,cnt);
                  if (iVar2 == 0) {
                    iVar3 = 1;
                  }
                  else {
                    ERR_put_error(4,0x95,0x68,"rsa_pss.c",0xaa);
                  }
                }
              }
            }
            else {
              ERR_put_error(4,0x95,0x88,"rsa_pss.c",0x9c);
            }
            goto LAB_002d8d98;
          }
        }
        ERR_put_error(4,0x95,0x87,"rsa_pss.c",0x98);
      }
LAB_002d8d98:
      CRYPTO_free(mask);
      goto LAB_002d8a04;
    }
    line = 0x82;
  }
  ERR_put_error(4,0x95,0x6d,"rsa_pss.c",line);
LAB_002d8a04:
  EVP_MD_CTX_cleanup(&EStack_70);
  return iVar3;
}

