// 功能：功能未能确认；可见对 EVP_MD_size、HMAC_CTX_init 的调用。
// rea decompile_all
// name: PKCS5_PBKDF2_HMAC
// address: 0x248378
// body: available
// range: 0x248378-0x248833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS5_PBKDF2_HMAC(char *pass,int passlen,uchar *salt,int saltlen,int iter,EVP_MD *digest,
                     int keylen,uchar *out)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint local_2bc;
  long local_2b0;
  uchar local_288;
  undefined1 local_287;
  undefined1 local_286;
  undefined1 local_285;
  byte local_280 [64];
  HMAC_CTX HStack_240;
  HMAC_CTX HStack_120;
  
  uVar4 = EVP_MD_size(digest);
  if ((int)uVar4 < 0) {
    iVar5 = 0;
  }
  else {
    HMAC_CTX_init(&HStack_240);
    if (pass == (char *)0x0) {
      passlen = 0;
    }
    else if (passlen == -1) {
      sVar8 = strlen(pass);
      passlen = (int)sVar8;
    }
    iVar5 = HMAC_Init_ex(&HStack_240,pass,passlen,digest,(ENGINE *)0x0);
    if (iVar5 == 0) {
LAB_00248784:
      HMAC_CTX_cleanup(&HStack_240);
      return 0;
    }
    if (keylen != 0) {
      local_2b0 = 1;
      local_2bc = keylen;
      do {
        local_285 = (undefined1)local_2b0;
        uVar2 = uVar4;
        if ((int)local_2bc < (int)uVar4) {
          uVar2 = local_2bc;
        }
        local_288 = (uchar)((ulong)local_2b0 >> 0x18);
        local_287 = (undefined1)((ulong)local_2b0 >> 0x10);
        local_286 = (undefined1)((ulong)local_2b0 >> 8);
        iVar5 = HMAC_CTX_copy(&HStack_120,&HStack_240);
        if (iVar5 == 0) goto LAB_00248784;
        iVar5 = HMAC_Update(&HStack_120,salt,(long)saltlen);
        if (((iVar5 == 0) || (iVar5 = HMAC_Update(&HStack_120,&local_288,4), iVar5 == 0)) ||
           (iVar5 = HMAC_Final(&HStack_120,local_280,(uint *)0x0), iVar5 == 0)) {
LAB_002487b0:
          HMAC_CTX_cleanup(&HStack_240);
          HMAC_CTX_cleanup(&HStack_120);
          return 0;
        }
        HMAC_CTX_cleanup(&HStack_120);
        memcpy(out,local_280,(long)(int)uVar2);
        if (1 < iter) {
          uVar3 = uVar2 >> 4;
          iVar5 = 1;
          do {
            iVar7 = HMAC_CTX_copy(&HStack_120,&HStack_240);
            if (iVar7 == 0) goto LAB_00248784;
            iVar7 = HMAC_Update(&HStack_120,local_280,(long)(int)uVar4);
            if ((iVar7 == 0) || (iVar7 = HMAC_Final(&HStack_120,local_280,(uint *)0x0), iVar7 == 0))
            goto LAB_002487b0;
            HMAC_CTX_cleanup(&HStack_120);
            if (0 < (int)uVar2) {
              if (uVar2 - 1 < 0xf) {
                uVar6 = 0;
              }
              else {
                uVar10 = *(undefined8 *)(out + 8);
                uVar9 = *(undefined8 *)out;
                *(ulong *)(out + 8) =
                     CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ local_280[0xf],
                              CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ local_280[0xe],
                                       CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ local_280[0xd],
                                                CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                         local_280[0xc],
                                                         CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                                  local_280[0xb],
                                                                  CONCAT12((byte)((ulong)uVar10 >>
                                                                                 0x10) ^
                                                                           local_280[10],
                                                                           CONCAT11((byte)((ulong)
                                                  uVar10 >> 8) ^ local_280[9],
                                                  (byte)uVar10 ^ local_280[8])))))));
                *(ulong *)out =
                     CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ local_280[7],
                              CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ local_280[6],
                                       CONCAT15((byte)((ulong)uVar9 >> 0x28) ^ local_280[5],
                                                CONCAT14((byte)((ulong)uVar9 >> 0x20) ^ local_280[4]
                                                         ,CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                                   local_280[3],
                                                                   CONCAT12((byte)((ulong)uVar9 >>
                                                                                  0x10) ^
                                                                            local_280[2],
                                                                            CONCAT11((byte)((ulong)
                                                  uVar9 >> 8) ^ local_280[1],
                                                  (byte)uVar9 ^ local_280[0])))))));
                if (1 < uVar3) {
                  uVar10 = *(undefined8 *)(out + 0x18);
                  uVar9 = *(undefined8 *)(out + 0x10);
                  *(ulong *)(out + 0x18) =
                       CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ local_280[0x1f],
                                CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ local_280[0x1e],
                                         CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ local_280[0x1d],
                                                  CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                           local_280[0x1c],
                                                           CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                                    local_280[0x1b],
                                                                    CONCAT12((byte)((ulong)uVar10 >>
                                                                                   0x10) ^
                                                                             local_280[0x1a],
                                                                             CONCAT11((byte)((ulong)
                                                  uVar10 >> 8) ^ local_280[0x19],
                                                  (byte)uVar10 ^ local_280[0x18])))))));
                  *(ulong *)(out + 0x10) =
                       CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ local_280[0x17],
                                CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ local_280[0x16],
                                         CONCAT15((byte)((ulong)uVar9 >> 0x28) ^ local_280[0x15],
                                                  CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                           local_280[0x14],
                                                           CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                                    local_280[0x13],
                                                                    CONCAT12((byte)((ulong)uVar9 >>
                                                                                   0x10) ^
                                                                             local_280[0x12],
                                                                             CONCAT11((byte)((ulong)
                                                  uVar9 >> 8) ^ local_280[0x11],
                                                  (byte)uVar9 ^ local_280[0x10])))))));
                  if (uVar3 != 2) {
                    uVar10 = *(undefined8 *)(out + 0x28);
                    uVar9 = *(undefined8 *)(out + 0x20);
                    *(ulong *)(out + 0x28) =
                         CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ local_280[0x2f],
                                  CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ local_280[0x2e],
                                           CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ local_280[0x2d],
                                                    CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                             local_280[0x2c],
                                                             CONCAT13((byte)((ulong)uVar10 >> 0x18)
                                                                      ^ local_280[0x2b],
                                                                      CONCAT12((byte)((ulong)uVar10
                                                                                     >> 0x10) ^
                                                                               local_280[0x2a],
                                                                               CONCAT11((byte)((
                                                  ulong)uVar10 >> 8) ^ local_280[0x29],
                                                  (byte)uVar10 ^ local_280[0x28])))))));
                    *(ulong *)(out + 0x20) =
                         CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ local_280[0x27],
                                  CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ local_280[0x26],
                                           CONCAT15((byte)((ulong)uVar9 >> 0x28) ^ local_280[0x25],
                                                    CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                             local_280[0x24],
                                                             CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                                      local_280[0x23],
                                                                      CONCAT12((byte)((ulong)uVar9
                                                                                     >> 0x10) ^
                                                                               local_280[0x22],
                                                                               CONCAT11((byte)((
                                                  ulong)uVar9 >> 8) ^ local_280[0x21],
                                                  (byte)uVar9 ^ local_280[0x20])))))));
                    if (uVar3 != 3) {
                      uVar10 = *(undefined8 *)(out + 0x38);
                      uVar9 = *(undefined8 *)(out + 0x30);
                      *(ulong *)(out + 0x38) =
                           CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ local_280[0x3f],
                                    CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ local_280[0x3e],
                                             CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                                      local_280[0x3d],
                                                      CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                               local_280[0x3c],
                                                               CONCAT13((byte)((ulong)uVar10 >> 0x18
                                                                              ) ^ local_280[0x3b],
                                                                        CONCAT12((byte)((ulong)
                                                  uVar10 >> 0x10) ^ local_280[0x3a],
                                                  CONCAT11((byte)((ulong)uVar10 >> 8) ^
                                                           local_280[0x39],
                                                           (byte)uVar10 ^ local_280[0x38])))))));
                      *(ulong *)(out + 0x30) =
                           CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ local_280[0x37],
                                    CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ local_280[0x36],
                                             CONCAT15((byte)((ulong)uVar9 >> 0x28) ^ local_280[0x35]
                                                      ,CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                                local_280[0x34],
                                                                CONCAT13((byte)((ulong)uVar9 >> 0x18
                                                                               ) ^ local_280[0x33],
                                                                         CONCAT12((byte)((ulong)
                                                  uVar9 >> 0x10) ^ local_280[0x32],
                                                  CONCAT11((byte)((ulong)uVar9 >> 8) ^
                                                           local_280[0x31],
                                                           (byte)uVar9 ^ local_280[0x30])))))));
                    }
                  }
                }
                if ((uVar2 & 0xfffffff0) == uVar2) goto LAB_002486f8;
                uVar6 = uVar2 & 0xfffffff0;
              }
              iVar7 = uVar6 + 1;
              out[(int)uVar6] = out[(int)uVar6] ^ local_280[(int)uVar6];
              if (iVar7 < (int)uVar2) {
                iVar1 = uVar6 + 2;
                out[iVar7] = out[iVar7] ^ local_280[iVar7];
                if (iVar1 < (int)uVar2) {
                  iVar7 = uVar6 + 3;
                  out[iVar1] = out[iVar1] ^ local_280[iVar1];
                  if (iVar7 < (int)uVar2) {
                    iVar1 = uVar6 + 4;
                    out[iVar7] = out[iVar7] ^ local_280[iVar7];
                    if (iVar1 < (int)uVar2) {
                      out[iVar1] = out[iVar1] ^ local_280[iVar1];
                      iVar7 = uVar6 + 5;
                      if (iVar7 < (int)uVar2) {
                        out[iVar7] = out[iVar7] ^ local_280[iVar7];
                        iVar7 = uVar6 + 6;
                        if (iVar7 < (int)uVar2) {
                          out[iVar7] = out[iVar7] ^ local_280[iVar7];
                          iVar7 = uVar6 + 7;
                          if (iVar7 < (int)uVar2) {
                            out[iVar7] = out[iVar7] ^ local_280[iVar7];
                            iVar7 = uVar6 + 8;
                            if (iVar7 < (int)uVar2) {
                              out[iVar7] = out[iVar7] ^ local_280[iVar7];
                              iVar7 = uVar6 + 9;
                              if (iVar7 < (int)uVar2) {
                                out[iVar7] = out[iVar7] ^ local_280[iVar7];
                                iVar7 = uVar6 + 10;
                                if (iVar7 < (int)uVar2) {
                                  out[iVar7] = out[iVar7] ^ local_280[iVar7];
                                  iVar7 = uVar6 + 0xb;
                                  if (iVar7 < (int)uVar2) {
                                    out[iVar7] = out[iVar7] ^ local_280[iVar7];
                                    iVar7 = uVar6 + 0xc;
                                    if (iVar7 < (int)uVar2) {
                                      out[iVar7] = out[iVar7] ^ local_280[iVar7];
                                      iVar7 = uVar6 + 0xd;
                                      if (iVar7 < (int)uVar2) {
                                        iVar1 = uVar6 + 0xe;
                                        out[iVar7] = out[iVar7] ^ local_280[iVar7];
                                        if (iVar1 < (int)uVar2) {
                                          out[iVar1] = local_280[iVar1] ^ out[iVar1];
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
LAB_002486f8:
            iVar5 = iVar5 + 1;
          } while (iter != iVar5);
        }
        local_2b0 = local_2b0 + 1;
        out = out + (int)uVar2;
        local_2bc = local_2bc - uVar2;
      } while (local_2bc != 0);
    }
    HMAC_CTX_cleanup(&HStack_240);
    iVar5 = 1;
  }
  return iVar5;
}

