// 功能：功能未能确认；可见对 EVP_sha1、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_002a8f84
// address: 0x2a8f84
// body: available
// range: 0x2a8f84-0x2a8f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002a8f84(undefined1 *param_1,int param_2,void *param_3,uint param_4,void *param_5,int param_6,
            EVP_MD *param_7,EVP_MD *param_8)

{
  uchar *buf;
  byte *md;
  uint uVar1;
  uint uVar2;
  uint num;
  int iVar3;
  int iVar4;
  uint uVar5;
  long seedlen;
  byte *mask;
  long lVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte abStack_40 [64];
  
  param_2 = param_2 + -1;
  if (param_7 == (EVP_MD *)0x0) {
    param_7 = EVP_sha1();
  }
  if (param_8 == (EVP_MD *)0x0) {
    param_8 = param_7;
  }
  num = EVP_MD_size(param_7);
  iVar4 = param_2 + num * -2;
  if (iVar4 <= (int)param_4) {
    ERR_put_error(4,0xa0,0x6e,"rsa_oaep.c",0x3a);
    return 0;
  }
  if (param_2 <= (int)(num * 2)) {
    ERR_put_error(4,0xa0,0x78,"rsa_oaep.c",0x40);
    return 0;
  }
  seedlen = (long)(int)num;
  *param_1 = 0;
  lVar6 = seedlen + 1;
  md = param_1 + lVar6;
  iVar3 = EVP_Digest(param_5,(long)param_6,md,(uint *)0x0,param_7,(ENGINE *)0x0);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = (param_2 - param_4) + num * -2;
  buf = param_1 + 1;
  memset(md + seedlen,0,(long)(iVar3 + -1));
  md[(long)(int)(iVar3 + num) + -1] = 1;
  memcpy(md + (((long)param_2 - (long)(int)param_4) - seedlen),param_3,(ulong)param_4);
  iVar3 = RAND_bytes(buf,num);
  if (iVar3 < 1) {
    return 0;
  }
  uVar5 = iVar4 + num;
  mask = CRYPTO_malloc(uVar5,"rsa_oaep.c",0x55);
  if (mask == (byte *)0x0) {
    ERR_put_error(4,0xa0,0x41,"rsa_oaep.c",0x57);
    return 0;
  }
  iVar4 = PKCS1_MGF1(mask,(long)(int)uVar5,buf,seedlen,param_8);
  if (iVar4 < 0) goto LAB_002a95ec;
  if (0 < (int)uVar5) {
    if (mask < param_1 + seedlen + 0x11 && md < mask + 0x10 || uVar5 < 0x13) {
      lVar6 = 0;
      do {
        md[lVar6] = md[lVar6] ^ mask[lVar6];
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < (int)uVar5);
    }
    else {
      uVar1 = -(int)md & 0xf;
      if (uVar5 - 1 < uVar1 + 0xf) {
        iVar4 = 0;
      }
      else {
        if (uVar1 == 0) {
          uVar7 = 0;
        }
        else {
          param_1[lVar6] = param_1[lVar6] ^ *mask;
          uVar7 = uVar1;
          if ((((uVar1 != 1) && (md[1] = md[1] ^ mask[1], uVar1 != 2)) &&
              (md[2] = md[2] ^ mask[2], uVar1 != 3)) &&
             ((((md[3] = md[3] ^ mask[3], uVar1 != 4 && (md[4] = md[4] ^ mask[4], uVar1 != 5)) &&
               ((md[5] = md[5] ^ mask[5], uVar1 != 6 &&
                ((md[6] = md[6] ^ mask[6], uVar1 != 7 && (md[7] = md[7] ^ mask[7], uVar1 != 8))))))
              && (md[8] = md[8] ^ mask[8], uVar1 != 9)))) {
            md[9] = md[9] ^ mask[9];
            if (uVar1 == 10) {
              uVar7 = 10;
            }
            else {
              md[10] = md[10] ^ mask[10];
              if (((uVar1 != 0xb) && (md[0xb] = md[0xb] ^ mask[0xb], uVar1 != 0xc)) &&
                 (md[0xc] = md[0xc] ^ mask[0xc], uVar1 != 0xd)) {
                md[0xd] = md[0xd] ^ mask[0xd];
                if (uVar1 == 0xf) {
                  md[0xe] = md[0xe] ^ mask[0xe];
                }
                else {
                  uVar7 = 0xe;
                }
              }
            }
          }
        }
        uVar2 = uVar5 - uVar1;
        lVar8 = 0;
        uVar9 = 0;
        lVar6 = lVar6 + (ulong)uVar1;
        do {
          uVar13 = *(undefined8 *)(mask + lVar8 + (ulong)uVar1 + 8);
          uVar12 = *(undefined8 *)(mask + lVar8 + (ulong)uVar1);
          uVar9 = uVar9 + 1;
          uVar11 = *(undefined8 *)((long)(param_1 + lVar8 + lVar6) + 8);
          uVar10 = *(undefined8 *)(param_1 + lVar8 + lVar6);
          *(ulong *)((long)(param_1 + lVar8 + lVar6) + 8) =
               CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar13 >> 0x38),
                        CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar13 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                          (byte)((ulong)uVar13 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                   (byte)((ulong)uVar13 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                            (byte)((ulong)uVar13 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                                     (byte)((ulong)uVar13 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar11
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar13
                                                                                    >> 8),
                                                                              (byte)uVar11 ^
                                                                              (byte)uVar13)))))));
          *(ulong *)(param_1 + lVar8 + lVar6) =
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
          lVar8 = lVar8 + 0x10;
        } while (uVar9 < uVar2 >> 4);
        iVar4 = (uVar2 & 0xfffffff0) + uVar7;
        if (uVar2 == (uVar2 & 0xfffffff0)) goto LAB_002a93a4;
      }
      lVar6 = (long)iVar4;
      do {
        md[lVar6] = md[lVar6] ^ mask[lVar6];
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < (int)uVar5);
    }
  }
LAB_002a93a4:
  iVar4 = PKCS1_MGF1(abStack_40,seedlen,md,(long)(int)uVar5,param_8);
  if (iVar4 < 0) {
LAB_002a95ec:
    CRYPTO_free(mask);
    return 0;
  }
  if (0 < (int)num) {
    if (num - 1 < 0xf) {
      uVar5 = 0;
    }
    else {
      uVar11 = *(undefined8 *)(param_1 + 9);
      uVar10 = *(undefined8 *)(param_1 + 1);
      uVar5 = num >> 4;
      *(ulong *)(param_1 + 9) =
           CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ abStack_40[0xf],
                    CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ abStack_40[0xe],
                             CONCAT15((byte)((ulong)uVar11 >> 0x28) ^ abStack_40[0xd],
                                      CONCAT14((byte)((ulong)uVar11 >> 0x20) ^ abStack_40[0xc],
                                               CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                        abStack_40[0xb],
                                                        CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                                 abStack_40[10],
                                                                 CONCAT11((byte)((ulong)uVar11 >> 8)
                                                                          ^ abStack_40[9],
                                                                          (byte)uVar11 ^
                                                                          abStack_40[8])))))));
      *(ulong *)(param_1 + 1) =
           CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ abStack_40[7],
                    CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ abStack_40[6],
                             CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ abStack_40[5],
                                      CONCAT14((byte)((ulong)uVar10 >> 0x20) ^ abStack_40[4],
                                               CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                        abStack_40[3],
                                                        CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                                 abStack_40[2],
                                                                 CONCAT11((byte)((ulong)uVar10 >> 8)
                                                                          ^ abStack_40[1],
                                                                          (byte)uVar10 ^
                                                                          abStack_40[0])))))));
      if (uVar5 != 1) {
        uVar11 = *(undefined8 *)(param_1 + 0x19);
        uVar10 = *(undefined8 *)(param_1 + 0x11);
        *(ulong *)(param_1 + 0x19) =
             CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ abStack_40[0x1f],
                      CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ abStack_40[0x1e],
                               CONCAT15((byte)((ulong)uVar11 >> 0x28) ^ abStack_40[0x1d],
                                        CONCAT14((byte)((ulong)uVar11 >> 0x20) ^ abStack_40[0x1c],
                                                 CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                          abStack_40[0x1b],
                                                          CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                                   abStack_40[0x1a],
                                                                   CONCAT11((byte)((ulong)uVar11 >>
                                                                                  8) ^
                                                                            abStack_40[0x19],
                                                                            (byte)uVar11 ^
                                                                            abStack_40[0x18])))))));
        *(ulong *)(param_1 + 0x11) =
             CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ abStack_40[0x17],
                      CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ abStack_40[0x16],
                               CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ abStack_40[0x15],
                                        CONCAT14((byte)((ulong)uVar10 >> 0x20) ^ abStack_40[0x14],
                                                 CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                          abStack_40[0x13],
                                                          CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                                   abStack_40[0x12],
                                                                   CONCAT11((byte)((ulong)uVar10 >>
                                                                                  8) ^
                                                                            abStack_40[0x11],
                                                                            (byte)uVar10 ^
                                                                            abStack_40[0x10])))))));
        if (uVar5 != 2) {
          uVar11 = *(undefined8 *)(param_1 + 0x29);
          uVar10 = *(undefined8 *)(param_1 + 0x21);
          *(ulong *)(param_1 + 0x29) =
               CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ abStack_40[0x2f],
                        CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ abStack_40[0x2e],
                                 CONCAT15((byte)((ulong)uVar11 >> 0x28) ^ abStack_40[0x2d],
                                          CONCAT14((byte)((ulong)uVar11 >> 0x20) ^ abStack_40[0x2c],
                                                   CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                            abStack_40[0x2b],
                                                            CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                                     abStack_40[0x2a],
                                                                     CONCAT11((byte)((ulong)uVar11
                                                                                    >> 8) ^
                                                                              abStack_40[0x29],
                                                                              (byte)uVar11 ^
                                                                              abStack_40[0x28]))))))
                       );
          *(ulong *)(param_1 + 0x21) =
               CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ abStack_40[0x27],
                        CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ abStack_40[0x26],
                                 CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ abStack_40[0x25],
                                          CONCAT14((byte)((ulong)uVar10 >> 0x20) ^ abStack_40[0x24],
                                                   CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                            abStack_40[0x23],
                                                            CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                                     abStack_40[0x22],
                                                                     CONCAT11((byte)((ulong)uVar10
                                                                                    >> 8) ^
                                                                              abStack_40[0x21],
                                                                              (byte)uVar10 ^
                                                                              abStack_40[0x20]))))))
                       );
          if (uVar5 != 3) {
            uVar11 = *(undefined8 *)(param_1 + 0x39);
            uVar10 = *(undefined8 *)(param_1 + 0x31);
            *(ulong *)(param_1 + 0x39) =
                 CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ abStack_40[0x3f],
                          CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ abStack_40[0x3e],
                                   CONCAT15((byte)((ulong)uVar11 >> 0x28) ^ abStack_40[0x3d],
                                            CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                     abStack_40[0x3c],
                                                     CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                              abStack_40[0x3b],
                                                              CONCAT12((byte)((ulong)uVar11 >> 0x10)
                                                                       ^ abStack_40[0x3a],
                                                                       CONCAT11((byte)((ulong)uVar11
                                                                                      >> 8) ^
                                                                                abStack_40[0x39],
                                                                                (byte)uVar11 ^
                                                                                abStack_40[0x38]))))
                                           )));
            *(ulong *)(param_1 + 0x31) =
                 CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ abStack_40[0x37],
                          CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ abStack_40[0x36],
                                   CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ abStack_40[0x35],
                                            CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                     abStack_40[0x34],
                                                     CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                              abStack_40[0x33],
                                                              CONCAT12((byte)((ulong)uVar10 >> 0x10)
                                                                       ^ abStack_40[0x32],
                                                                       CONCAT11((byte)((ulong)uVar10
                                                                                      >> 8) ^
                                                                                abStack_40[0x31],
                                                                                (byte)uVar10 ^
                                                                                abStack_40[0x30]))))
                                           )));
          }
        }
      }
      uVar5 = num & 0xfffffff0;
      if (uVar5 == num) goto LAB_002a95d8;
    }
    iVar4 = uVar5 + 1;
    buf[(int)uVar5] = abStack_40[(int)uVar5] ^ buf[(int)uVar5];
    if (iVar4 < (int)num) {
      iVar3 = uVar5 + 2;
      buf[iVar4] = buf[iVar4] ^ abStack_40[iVar4];
      if (iVar3 < (int)num) {
        iVar4 = uVar5 + 3;
        buf[iVar3] = buf[iVar3] ^ abStack_40[iVar3];
        if (iVar4 < (int)num) {
          iVar3 = uVar5 + 4;
          buf[iVar4] = buf[iVar4] ^ abStack_40[iVar4];
          if (iVar3 < (int)num) {
            iVar4 = uVar5 + 5;
            buf[iVar3] = buf[iVar3] ^ abStack_40[iVar3];
            if (iVar4 < (int)num) {
              iVar3 = uVar5 + 6;
              buf[iVar4] = buf[iVar4] ^ abStack_40[iVar4];
              if (iVar3 < (int)num) {
                iVar4 = uVar5 + 7;
                buf[iVar3] = buf[iVar3] ^ abStack_40[iVar3];
                if (iVar4 < (int)num) {
                  iVar3 = uVar5 + 8;
                  buf[iVar4] = buf[iVar4] ^ abStack_40[iVar4];
                  if (iVar3 < (int)num) {
                    iVar4 = uVar5 + 9;
                    buf[iVar3] = buf[iVar3] ^ abStack_40[iVar3];
                    if (iVar4 < (int)num) {
                      iVar3 = uVar5 + 10;
                      buf[iVar4] = buf[iVar4] ^ abStack_40[iVar4];
                      if (iVar3 < (int)num) {
                        iVar4 = uVar5 + 0xb;
                        buf[iVar3] = buf[iVar3] ^ abStack_40[iVar3];
                        if (iVar4 < (int)num) {
                          iVar3 = uVar5 + 0xc;
                          buf[iVar4] = buf[iVar4] ^ abStack_40[iVar4];
                          if (iVar3 < (int)num) {
                            iVar4 = uVar5 + 0xd;
                            buf[iVar3] = buf[iVar3] ^ abStack_40[iVar3];
                            if (iVar4 < (int)num) {
                              iVar3 = uVar5 + 0xe;
                              buf[iVar4] = buf[iVar4] ^ abStack_40[iVar4];
                              if (iVar3 < (int)num) {
                                buf[iVar3] = abStack_40[iVar3] ^ buf[iVar3];
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002a95d8:
  CRYPTO_free(mask);
  return 1;
}

