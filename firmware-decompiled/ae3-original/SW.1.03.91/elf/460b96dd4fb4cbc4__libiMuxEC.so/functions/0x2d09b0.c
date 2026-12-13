// 功能：功能未能确认；可见对 EVP_EncryptInit_ex、EVP_CIPHER_CTX_block_size 的调用。
// rea decompile_all
// name: CMAC_Init
// address: 0x2d09b0
// body: available
// range: 0x2d09b0-0x2d174f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMAC_Init(CMAC_CTX *ctx,void *key,size_t keylen,EVP_CIPHER *cipher,ENGINE *impl)

{
  int iVar1;
  CMAC_CTX *out;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  CMAC_CTX *pCVar6;
  int iVar7;
  uint inl;
  EVP_CIPHER *pEVar8;
  long lVar9;
  long lVar10;
  CMAC_CTX *pCVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  CMAC_CTX *pCVar15;
  uint uVar16;
  ulong uVar17;
  CMAC_CTX *pCVar18;
  uint uVar19;
  CMAC_CTX *pCVar20;
  uint uVar21;
  CMAC_CTX *pCVar22;
  CMAC_CTX *pCVar23;
  CMAC_CTX *pCVar24;
  CMAC_CTX *pCVar25;
  CMAC_CTX *pCVar26;
  size_t len;
  CMAC_CTX CVar27;
  CMAC_CTX CVar28;
  byte bVar29;
  CMAC_CTX CVar30;
  byte bVar31;
  CMAC_CTX CVar32;
  byte bVar33;
  CMAC_CTX CVar34;
  byte bVar35;
  CMAC_CTX CVar36;
  byte bVar37;
  CMAC_CTX CVar38;
  byte bVar39;
  CMAC_CTX CVar40;
  byte bVar41;
  CMAC_CTX CVar42;
  byte bVar43;
  CMAC_CTX CVar44;
  byte bVar45;
  CMAC_CTX CVar46;
  byte bVar47;
  CMAC_CTX CVar48;
  byte bVar49;
  CMAC_CTX CVar50;
  byte bVar51;
  CMAC_CTX CVar52;
  byte bVar53;
  CMAC_CTX CVar54;
  byte bVar55;
  CMAC_CTX CVar56;
  byte bVar57;
  CMAC_CTX CVar58;
  CMAC_CTX CVar59;
  CMAC_CTX CVar60;
  CMAC_CTX CVar61;
  CMAC_CTX CVar62;
  CMAC_CTX CVar63;
  CMAC_CTX CVar64;
  CMAC_CTX CVar65;
  CMAC_CTX CVar66;
  CMAC_CTX CVar67;
  CMAC_CTX CVar68;
  CMAC_CTX CVar69;
  CMAC_CTX CVar70;
  CMAC_CTX CVar71;
  CMAC_CTX CVar72;
  CMAC_CTX CVar73;
  int iVar74;
  int iVar75;
  
  if (key == (void *)0x0 && cipher == (EVP_CIPHER *)0x0) {
    if (impl != (ENGINE *)0x0 || keylen != 0) {
      return 1;
    }
    if (*(int *)(ctx + 0x128) == -1) {
      return 0;
    }
    iVar7 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                               &DAT_00361e80);
    if (iVar7 == 0) {
      return 0;
    }
    iVar7 = EVP_CIPHER_CTX_block_size((EVP_CIPHER_CTX *)ctx);
    memset(ctx + 0xe8,0,(long)iVar7);
    *(undefined4 *)(ctx + 0x128) = 0;
    return 1;
  }
  if ((cipher != (EVP_CIPHER *)0x0) &&
     (iVar7 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)ctx,cipher,impl,(uchar *)0x0,(uchar *)0x0),
     iVar7 == 0)) {
    return 0;
  }
  if (key == (void *)0x0) {
    return 1;
  }
  pEVar8 = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)ctx);
  if (pEVar8 == (EVP_CIPHER *)0x0) {
    return 0;
  }
  iVar7 = EVP_CIPHER_CTX_set_key_length((EVP_CIPHER_CTX *)ctx,(int)keylen);
  if (iVar7 == 0) {
    return 0;
  }
  iVar7 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,key,&DAT_00361e80
                            );
  if (iVar7 == 0) {
    return 0;
  }
  out = ctx + 0xe8;
  inl = EVP_CIPHER_CTX_block_size((EVP_CIPHER_CTX *)ctx);
  iVar7 = EVP_Cipher((EVP_CIPHER_CTX *)ctx,(uchar *)out,&DAT_00361e80,inl);
  if (iVar7 == 0) {
    return 0;
  }
  pCVar15 = ctx + 0xa8;
  len = (size_t)(int)inl;
  if ((int)inl < 1) {
    if (-1 < (char)ctx[0xe8]) goto LAB_002d0fa0;
    CVar27 = pCVar15[len - 1];
LAB_002d16c8:
    pCVar15[len - 1] = (CMAC_CTX)((byte)CVar27 ^ 0x1b);
    if (0 < (int)inl) goto LAB_002d0d38;
    if (-1 < (char)ctx[0xa8]) goto LAB_002d0fa8;
    pCVar15 = ctx + len + 199;
    CVar27 = ctx[len + 199];
LAB_002d1684:
    bVar12 = 0x1b;
  }
  else {
    iVar74 = inl - 1;
    iVar7 = 0;
    if (iVar74 < 1) {
LAB_002d0b18:
      lVar9 = (long)iVar7;
      uVar21 = iVar74 - iVar7;
      iVar74 = inl - iVar7;
      if ((int)inl <= iVar7) {
        uVar21 = 0;
      }
      uVar13 = -((int)ctx + (int)(lVar9 + 0xe8)) & 0xf;
      if ((int)inl <= iVar7) {
        iVar74 = 1;
      }
      if (uVar13 + 0xf <= uVar21) {
        if (uVar13 == 0) {
          iVar75 = iVar7;
        }
        else {
          iVar75 = iVar7 + 1;
          pCVar15[lVar9] = (CMAC_CTX)((char)out[lVar9] << 1);
          if (uVar13 != 1) {
            pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
            iVar75 = iVar7 + 2;
            if (uVar13 != 2) {
              pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
              iVar75 = iVar7 + 3;
              if (uVar13 != 3) {
                pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                iVar75 = iVar7 + 4;
                if (uVar13 != 4) {
                  pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                  iVar75 = iVar7 + 5;
                  if (uVar13 != 5) {
                    pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                    iVar75 = iVar7 + 6;
                    if (uVar13 != 6) {
                      pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                      iVar75 = iVar7 + 7;
                      if (uVar13 != 7) {
                        pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                        iVar75 = iVar7 + 8;
                        if (uVar13 != 8) {
                          pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                          iVar75 = iVar7 + 9;
                          if (uVar13 != 9) {
                            pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                            iVar75 = iVar7 + 10;
                            if (uVar13 != 10) {
                              pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                              iVar75 = iVar7 + 0xb;
                              if (uVar13 != 0xb) {
                                pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                                iVar75 = iVar7 + 0xc;
                                if (uVar13 != 0xc) {
                                  iVar1 = iVar7 + 0xd;
                                  pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                                  iVar75 = iVar1;
                                  if (uVar13 != 0xd) {
                                    iVar75 = iVar7 + 0xe;
                                    pCVar15[iVar1] = (CMAC_CTX)((char)out[iVar1] << 1);
                                    if (uVar13 == 0xf) {
                                      pCVar15[iVar75] = (CMAC_CTX)((char)out[iVar75] << 1);
                                      iVar75 = iVar7 + 0xf;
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
        uVar14 = iVar74 - uVar13;
        lVar10 = 0;
        uVar21 = 0;
        do {
          pCVar11 = ctx + lVar10 + lVar9 + 0xe8 + (ulong)uVar13;
          CVar27 = *pCVar11;
          CVar28 = pCVar11[1];
          CVar30 = pCVar11[2];
          CVar32 = pCVar11[3];
          CVar34 = pCVar11[4];
          CVar36 = pCVar11[5];
          CVar38 = pCVar11[6];
          CVar40 = pCVar11[7];
          CVar42 = pCVar11[9];
          CVar44 = pCVar11[10];
          CVar46 = pCVar11[0xb];
          CVar48 = pCVar11[0xc];
          CVar50 = pCVar11[0xd];
          CVar52 = pCVar11[0xe];
          CVar54 = pCVar11[0xf];
          uVar21 = uVar21 + 1;
          pCVar20 = ctx + lVar10 + lVar9 + 0xa8 + (ulong)uVar13;
          pCVar20[8] = (CMAC_CTX)((char)pCVar11[8] << 1);
          pCVar20[9] = (CMAC_CTX)((char)CVar42 << 1);
          pCVar20[10] = (CMAC_CTX)((char)CVar44 << 1);
          pCVar20[0xb] = (CMAC_CTX)((char)CVar46 << 1);
          pCVar20[0xc] = (CMAC_CTX)((char)CVar48 << 1);
          pCVar20[0xd] = (CMAC_CTX)((char)CVar50 << 1);
          pCVar20[0xe] = (CMAC_CTX)((char)CVar52 << 1);
          pCVar20[0xf] = (CMAC_CTX)((char)CVar54 << 1);
          *pCVar20 = (CMAC_CTX)((char)CVar27 << 1);
          pCVar20[1] = (CMAC_CTX)((char)CVar28 << 1);
          pCVar20[2] = (CMAC_CTX)((char)CVar30 << 1);
          pCVar20[3] = (CMAC_CTX)((char)CVar32 << 1);
          pCVar20[4] = (CMAC_CTX)((char)CVar34 << 1);
          pCVar20[5] = (CMAC_CTX)((char)CVar36 << 1);
          pCVar20[6] = (CMAC_CTX)((char)CVar38 << 1);
          pCVar20[7] = (CMAC_CTX)((char)CVar40 << 1);
          lVar10 = lVar10 + 0x10;
        } while (uVar21 < uVar14 >> 4);
        if (uVar14 == (uVar14 & 0xfffffff0)) goto LAB_002d0d30;
        lVar9 = (long)(int)((uVar14 & 0xfffffff0) + iVar75);
      }
      do {
        pCVar15[lVar9] = (CMAC_CTX)((char)out[lVar9] << 1);
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < (int)inl);
    }
    else {
      uVar21 = -(int)out & 0xf;
      if (inl - 2 < uVar21 + 0xf) {
        iVar75 = 0;
LAB_002d160c:
        lVar9 = (long)iVar75;
        CVar27 = ctx[lVar9 + 0xe8];
        do {
          CVar28 = (CMAC_CTX)((char)CVar27 << 1);
          pCVar15[lVar9] = CVar28;
          CVar27 = out[lVar9 + 1];
          if ((char)CVar27 < '\0') {
            pCVar15[lVar9] = (CMAC_CTX)((byte)CVar28 | 1);
          }
          iVar7 = (int)lVar9 + 1;
          lVar9 = lVar9 + 1;
        } while ((int)lVar9 < iVar74);
      }
      else {
        if (uVar21 == 0) {
          uVar13 = 0;
        }
        else {
          ctx[0xa8] = (CMAC_CTX)((char)ctx[0xe8] << 1);
          if ((char)ctx[0xe9] < '\0') {
            ctx[0xa8] = (CMAC_CTX)((char)ctx[0xe8] << 1 | 1);
          }
          if (uVar21 != 1) {
            CVar27 = (CMAC_CTX)((char)ctx[0xe9] << 1);
            ctx[0xa9] = CVar27;
            if ((char)ctx[0xea] < '\0') {
              ctx[0xa9] = (CMAC_CTX)((byte)CVar27 | 1);
            }
            if (uVar21 != 2) {
              CVar27 = (CMAC_CTX)((char)ctx[0xea] << 1);
              ctx[0xaa] = CVar27;
              if ((char)ctx[0xeb] < '\0') {
                ctx[0xaa] = (CMAC_CTX)((byte)CVar27 | 1);
              }
              if (uVar21 != 3) {
                CVar27 = (CMAC_CTX)((char)ctx[0xeb] << 1);
                ctx[0xab] = CVar27;
                if ((char)ctx[0xec] < '\0') {
                  ctx[0xab] = (CMAC_CTX)((byte)CVar27 | 1);
                }
                if (uVar21 != 4) {
                  CVar27 = (CMAC_CTX)((char)ctx[0xec] << 1);
                  ctx[0xac] = CVar27;
                  if ((char)ctx[0xed] < '\0') {
                    ctx[0xac] = (CMAC_CTX)((byte)CVar27 | 1);
                  }
                  if (uVar21 != 5) {
                    CVar27 = (CMAC_CTX)((char)ctx[0xed] << 1);
                    ctx[0xad] = CVar27;
                    if ((char)ctx[0xee] < '\0') {
                      ctx[0xad] = (CMAC_CTX)((byte)CVar27 | 1);
                    }
                    if (uVar21 != 6) {
                      CVar27 = (CMAC_CTX)((char)ctx[0xee] << 1);
                      ctx[0xae] = CVar27;
                      if ((char)ctx[0xef] < '\0') {
                        ctx[0xae] = (CMAC_CTX)((byte)CVar27 | 1);
                      }
                      if (uVar21 != 7) {
                        CVar27 = (CMAC_CTX)((char)ctx[0xef] << 1);
                        ctx[0xaf] = CVar27;
                        if ((char)ctx[0xf0] < '\0') {
                          ctx[0xaf] = (CMAC_CTX)((byte)CVar27 | 1);
                        }
                        if (uVar21 != 8) {
                          CVar27 = (CMAC_CTX)((char)ctx[0xf0] << 1);
                          ctx[0xb0] = CVar27;
                          if ((char)ctx[0xf1] < '\0') {
                            ctx[0xb0] = (CMAC_CTX)((byte)CVar27 | 1);
                          }
                          if (uVar21 != 9) {
                            CVar27 = (CMAC_CTX)((char)ctx[0xf1] << 1);
                            ctx[0xb1] = CVar27;
                            if ((char)ctx[0xf2] < '\0') {
                              ctx[0xb1] = (CMAC_CTX)((byte)CVar27 | 1);
                            }
                            if (uVar21 != 10) {
                              CVar27 = (CMAC_CTX)((char)ctx[0xf2] << 1);
                              ctx[0xb2] = CVar27;
                              if ((char)ctx[0xf3] < '\0') {
                                ctx[0xb2] = (CMAC_CTX)((byte)CVar27 | 1);
                              }
                              if (uVar21 != 0xb) {
                                CVar27 = (CMAC_CTX)((char)ctx[0xf3] << 1);
                                ctx[0xb3] = CVar27;
                                if ((char)ctx[0xf4] < '\0') {
                                  ctx[0xb3] = (CMAC_CTX)((byte)CVar27 | 1);
                                }
                                if (uVar21 != 0xc) {
                                  CVar27 = (CMAC_CTX)((char)ctx[0xf4] << 1);
                                  ctx[0xb4] = CVar27;
                                  if ((char)ctx[0xf5] < '\0') {
                                    ctx[0xb4] = (CMAC_CTX)((byte)CVar27 | 1);
                                  }
                                  if (uVar21 != 0xd) {
                                    CVar27 = (CMAC_CTX)((char)ctx[0xf5] << 1);
                                    ctx[0xb5] = CVar27;
                                    if ((char)ctx[0xf6] < '\0') {
                                      ctx[0xb5] = (CMAC_CTX)((byte)CVar27 | 1);
                                    }
                                    if (uVar21 == 0xf) {
                                      CVar27 = (CMAC_CTX)((char)ctx[0xf6] << 1);
                                      ctx[0xb6] = CVar27;
                                      if ((char)ctx[0xf7] < '\0') {
                                        ctx[0xb6] = (CMAC_CTX)((byte)CVar27 | 1);
                                      }
                                      uVar13 = 0xf;
                                    }
                                    else {
                                      uVar13 = 0xe;
                                    }
                                    goto LAB_002d1578;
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
          uVar13 = uVar21;
        }
LAB_002d1578:
        uVar17 = (ulong)uVar21;
        uVar21 = iVar74 - uVar21;
        iVar75 = uVar13 + 3;
        uVar14 = 0;
        lVar9 = 0;
        do {
          pCVar11 = ctx + lVar9 + uVar17 + 0xe8;
          uVar14 = uVar14 + 1;
          iVar7 = iVar75 + 0xd;
          iVar75 = iVar75 + 0x10;
          CVar27 = (CMAC_CTX)((char)*pCVar11 << 1);
          CVar28 = (CMAC_CTX)((char)pCVar11[1] << 1);
          CVar30 = (CMAC_CTX)((char)pCVar11[2] << 1);
          CVar32 = (CMAC_CTX)((char)pCVar11[3] << 1);
          CVar34 = (CMAC_CTX)((char)pCVar11[4] << 1);
          CVar36 = (CMAC_CTX)((char)pCVar11[5] << 1);
          CVar38 = (CMAC_CTX)((char)pCVar11[6] << 1);
          CVar40 = (CMAC_CTX)((char)pCVar11[7] << 1);
          CVar42 = (CMAC_CTX)((char)pCVar11[8] << 1);
          CVar44 = (CMAC_CTX)((char)pCVar11[9] << 1);
          CVar46 = (CMAC_CTX)((char)pCVar11[10] << 1);
          CVar48 = (CMAC_CTX)((char)pCVar11[0xb] << 1);
          CVar50 = (CMAC_CTX)((char)pCVar11[0xc] << 1);
          CVar52 = (CMAC_CTX)((char)pCVar11[0xd] << 1);
          CVar54 = (CMAC_CTX)((char)pCVar11[0xe] << 1);
          CVar56 = (CMAC_CTX)((char)pCVar11[0xf] << 1);
          pCVar11 = ctx + lVar9 + uVar17 + 0xa8;
          pCVar11[8] = CVar42;
          pCVar11[9] = CVar44;
          pCVar11[10] = CVar46;
          pCVar11[0xb] = CVar48;
          pCVar11[0xc] = CVar50;
          pCVar11[0xd] = CVar52;
          pCVar11[0xe] = CVar54;
          pCVar11[0xf] = CVar56;
          *pCVar11 = CVar27;
          pCVar11[1] = CVar28;
          pCVar11[2] = CVar30;
          pCVar11[3] = CVar32;
          pCVar11[4] = CVar34;
          pCVar11[5] = CVar36;
          pCVar11[6] = CVar38;
          pCVar11[7] = CVar40;
          auVar5 = *(undefined1 (*) [16])(ctx + lVar9 + uVar17 + 0xe9);
          pCVar11 = ctx + lVar9 + uVar17 + 0xa8;
          pCVar11[8] = (CMAC_CTX)
                       (((byte)CVar42 | 1) ^ (((byte)CVar42 | 1) ^ (byte)CVar42) & -(-1 < auVar5[8])
                       );
          pCVar11[9] = (CMAC_CTX)
                       (((byte)CVar44 | 1) ^ (((byte)CVar44 | 1) ^ (byte)CVar44) & -(-1 < auVar5[9])
                       );
          pCVar11[10] = (CMAC_CTX)
                        (((byte)CVar46 | 1) ^
                        (((byte)CVar46 | 1) ^ (byte)CVar46) & -(-1 < auVar5[10]));
          pCVar11[0xb] = (CMAC_CTX)
                         (((byte)CVar48 | 1) ^
                         (((byte)CVar48 | 1) ^ (byte)CVar48) & -(-1 < auVar5[0xb]));
          pCVar11[0xc] = (CMAC_CTX)
                         (((byte)CVar50 | 1) ^
                         (((byte)CVar50 | 1) ^ (byte)CVar50) & -(-1 < auVar5[0xc]));
          pCVar11[0xd] = (CMAC_CTX)
                         (((byte)CVar52 | 1) ^
                         (((byte)CVar52 | 1) ^ (byte)CVar52) & -(-1 < auVar5[0xd]));
          pCVar11[0xe] = (CMAC_CTX)
                         (((byte)CVar54 | 1) ^
                         (((byte)CVar54 | 1) ^ (byte)CVar54) & -(-1 < auVar5[0xe]));
          pCVar11[0xf] = (CMAC_CTX)
                         (((byte)CVar56 | 1) ^
                         (((byte)CVar56 | 1) ^ (byte)CVar56) & -(-1 < auVar5._14_2_));
          *pCVar11 = (CMAC_CTX)
                     (((byte)CVar27 | 1) ^ (((byte)CVar27 | 1) ^ (byte)CVar27) & -(-1 < auVar5[0]));
          pCVar11[1] = (CMAC_CTX)
                       (((byte)CVar28 | 1) ^ (((byte)CVar28 | 1) ^ (byte)CVar28) & -(-1 < auVar5[1])
                       );
          pCVar11[2] = (CMAC_CTX)
                       (((byte)CVar30 | 1) ^ (((byte)CVar30 | 1) ^ (byte)CVar30) & -(-1 < auVar5[2])
                       );
          pCVar11[3] = (CMAC_CTX)
                       (((byte)CVar32 | 1) ^ (((byte)CVar32 | 1) ^ (byte)CVar32) & -(-1 < auVar5[3])
                       );
          pCVar11[4] = (CMAC_CTX)
                       (((byte)CVar34 | 1) ^ (((byte)CVar34 | 1) ^ (byte)CVar34) & -(-1 < auVar5[4])
                       );
          pCVar11[5] = (CMAC_CTX)
                       (((byte)CVar36 | 1) ^ (((byte)CVar36 | 1) ^ (byte)CVar36) & -(-1 < auVar5[5])
                       );
          pCVar11[6] = (CMAC_CTX)
                       (((byte)CVar38 | 1) ^ (((byte)CVar38 | 1) ^ (byte)CVar38) & -(-1 < auVar5[6])
                       );
          pCVar11[7] = (CMAC_CTX)
                       (((byte)CVar40 | 1) ^ (((byte)CVar40 | 1) ^ (byte)CVar40) & -(-1 < auVar5[7])
                       );
          lVar9 = lVar9 + 0x10;
        } while (uVar14 < uVar21 >> 4);
        iVar75 = (uVar21 & 0xfffffff0) + uVar13;
        if (uVar21 != (uVar21 & 0xfffffff0)) goto LAB_002d160c;
      }
      if (iVar7 < (int)inl) goto LAB_002d0b18;
    }
LAB_002d0d30:
    if ((char)ctx[0xe8] < '\0') {
      CVar27 = pCVar15[len - 1];
      if (inl != 0x10) goto LAB_002d16c8;
      ctx[0xb7] = (CMAC_CTX)((byte)CVar27 ^ 0x87);
    }
LAB_002d0d38:
    uVar21 = inl - 1;
    iVar7 = 0;
    if (0 < (int)uVar21) {
      uVar13 = inl;
      if ((int)uVar21 < (int)inl) {
        uVar13 = uVar21;
      }
      uVar14 = -(int)pCVar15 & 0xf;
      uVar16 = uVar13 - 1;
      uVar2 = uVar13;
      if ((int)uVar13 < 1) {
        uVar16 = 0;
        uVar2 = 1;
      }
      if (uVar16 < uVar14 + 0xf) {
        iVar74 = 0;
LAB_002d1330:
        lVar9 = (long)iVar74;
        CVar27 = ctx[lVar9 + 0xa8];
        do {
          CVar28 = (CMAC_CTX)((char)CVar27 << 1);
          ctx[lVar9 + 200] = CVar28;
          CVar27 = pCVar15[lVar9 + 1];
          if ((char)CVar27 < '\0') {
            ctx[lVar9 + 200] = (CMAC_CTX)((byte)CVar28 | 1);
          }
          iVar7 = (int)lVar9 + 1;
          lVar9 = lVar9 + 1;
        } while ((int)lVar9 < (int)uVar13);
      }
      else {
        if (uVar14 == 0) {
          uVar16 = 0;
        }
        else {
          ctx[200] = (CMAC_CTX)((char)ctx[0xa8] << 1);
          if ((char)ctx[0xa9] < '\0') {
            ctx[200] = (CMAC_CTX)((char)ctx[0xa8] << 1 | 1);
          }
          if (uVar14 != 1) {
            CVar27 = (CMAC_CTX)((char)ctx[0xa9] << 1);
            ctx[0xc9] = CVar27;
            if ((char)ctx[0xaa] < '\0') {
              ctx[0xc9] = (CMAC_CTX)((byte)CVar27 | 1);
            }
            if (uVar14 != 2) {
              CVar27 = (CMAC_CTX)((char)ctx[0xaa] << 1);
              ctx[0xca] = CVar27;
              if ((char)ctx[0xab] < '\0') {
                ctx[0xca] = (CMAC_CTX)((byte)CVar27 | 1);
              }
              if (uVar14 != 3) {
                CVar27 = (CMAC_CTX)((char)ctx[0xab] << 1);
                ctx[0xcb] = CVar27;
                if ((char)ctx[0xac] < '\0') {
                  ctx[0xcb] = (CMAC_CTX)((byte)CVar27 | 1);
                }
                if (uVar14 != 4) {
                  CVar27 = (CMAC_CTX)((char)ctx[0xac] << 1);
                  ctx[0xcc] = CVar27;
                  if ((char)ctx[0xad] < '\0') {
                    ctx[0xcc] = (CMAC_CTX)((byte)CVar27 | 1);
                  }
                  if (uVar14 != 5) {
                    CVar27 = (CMAC_CTX)((char)ctx[0xad] << 1);
                    ctx[0xcd] = CVar27;
                    if ((char)ctx[0xae] < '\0') {
                      ctx[0xcd] = (CMAC_CTX)((byte)CVar27 | 1);
                    }
                    if (uVar14 != 6) {
                      CVar27 = (CMAC_CTX)((char)ctx[0xae] << 1);
                      ctx[0xce] = CVar27;
                      if ((char)ctx[0xaf] < '\0') {
                        ctx[0xce] = (CMAC_CTX)((byte)CVar27 | 1);
                      }
                      if (uVar14 != 7) {
                        CVar27 = (CMAC_CTX)((char)ctx[0xaf] << 1);
                        ctx[0xcf] = CVar27;
                        if ((char)ctx[0xb0] < '\0') {
                          ctx[0xcf] = (CMAC_CTX)((byte)CVar27 | 1);
                        }
                        if (uVar14 != 8) {
                          CVar27 = (CMAC_CTX)((char)ctx[0xb0] << 1);
                          ctx[0xd0] = CVar27;
                          if ((char)ctx[0xb1] < '\0') {
                            ctx[0xd0] = (CMAC_CTX)((byte)CVar27 | 1);
                          }
                          if (uVar14 != 9) {
                            CVar27 = (CMAC_CTX)((char)ctx[0xb1] << 1);
                            ctx[0xd1] = CVar27;
                            if ((char)ctx[0xb2] < '\0') {
                              ctx[0xd1] = (CMAC_CTX)((byte)CVar27 | 1);
                            }
                            if (uVar14 != 10) {
                              CVar27 = (CMAC_CTX)((char)ctx[0xb2] << 1);
                              ctx[0xd2] = CVar27;
                              if ((char)ctx[0xb3] < '\0') {
                                ctx[0xd2] = (CMAC_CTX)((byte)CVar27 | 1);
                              }
                              if (uVar14 != 0xb) {
                                CVar27 = (CMAC_CTX)((char)ctx[0xb3] << 1);
                                ctx[0xd3] = CVar27;
                                if ((char)ctx[0xb4] < '\0') {
                                  ctx[0xd3] = (CMAC_CTX)((byte)CVar27 | 1);
                                }
                                if (uVar14 != 0xc) {
                                  CVar27 = (CMAC_CTX)((char)ctx[0xb4] << 1);
                                  ctx[0xd4] = CVar27;
                                  if ((char)ctx[0xb5] < '\0') {
                                    ctx[0xd4] = (CMAC_CTX)((byte)CVar27 | 1);
                                  }
                                  if (uVar14 != 0xd) {
                                    CVar27 = (CMAC_CTX)((char)ctx[0xb5] << 1);
                                    ctx[0xd5] = CVar27;
                                    if ((char)ctx[0xb6] < '\0') {
                                      ctx[0xd5] = (CMAC_CTX)((byte)CVar27 | 1);
                                    }
                                    if (uVar14 == 0xf) {
                                      CVar27 = (CMAC_CTX)((char)ctx[0xb6] << 1);
                                      ctx[0xd6] = CVar27;
                                      if ((char)ctx[0xb7] < '\0') {
                                        ctx[0xd6] = (CMAC_CTX)((byte)CVar27 | 1);
                                      }
                                      uVar16 = 0xf;
                                    }
                                    else {
                                      uVar16 = 0xe;
                                    }
                                    goto LAB_002d11f8;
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
          uVar16 = uVar14;
        }
LAB_002d11f8:
        uVar2 = uVar2 - uVar14;
        uVar3 = uVar2 >> 4;
        pCVar25 = ctx + (ulong)uVar14 + 0xa8;
        pCVar20 = ctx + (ulong)uVar14 + 200;
        pCVar11 = ctx + (ulong)uVar14 + 0xa9;
        iVar74 = uVar16 + 3;
        if (uVar3 < 3) {
          uVar19 = 0;
          pCVar23 = pCVar20;
          pCVar26 = pCVar20;
        }
        else {
          uVar19 = (uVar3 - 3 & 0xfffffffe) + 2;
          CVar27 = ctx[(ulong)uVar14 + 0xa8];
          CVar28 = ctx[(ulong)uVar14 + 0xa9];
          CVar30 = ctx[(ulong)uVar14 + 0xaa];
          CVar32 = ctx[(ulong)uVar14 + 0xab];
          CVar34 = ctx[(ulong)uVar14 + 0xac];
          CVar36 = ctx[(ulong)uVar14 + 0xad];
          CVar38 = ctx[(ulong)uVar14 + 0xae];
          CVar40 = ctx[(ulong)uVar14 + 0xaf];
          CVar42 = ctx[(ulong)uVar14 + 0xb0];
          CVar44 = ctx[(ulong)uVar14 + 0xb1];
          CVar46 = ctx[(ulong)uVar14 + 0xb2];
          CVar48 = ctx[(ulong)uVar14 + 0xb3];
          CVar50 = ctx[(ulong)uVar14 + 0xb4];
          CVar52 = ctx[(ulong)uVar14 + 0xb5];
          CVar54 = ctx[(ulong)uVar14 + 0xb6];
          CVar56 = ctx[(ulong)uVar14 + 0xb7];
          CVar58 = ctx[(ulong)uVar14 + 0xb8];
          CVar59 = ctx[(ulong)uVar14 + 0xb9];
          CVar60 = ctx[(ulong)uVar14 + 0xba];
          CVar61 = ctx[(ulong)uVar14 + 0xbb];
          CVar62 = ctx[(ulong)uVar14 + 0xbc];
          CVar63 = ctx[(ulong)uVar14 + 0xbd];
          CVar64 = ctx[(ulong)uVar14 + 0xbe];
          CVar65 = ctx[(ulong)uVar14 + 0xbf];
          CVar66 = ctx[(ulong)uVar14 + 0xc0];
          CVar67 = ctx[(ulong)uVar14 + 0xc1];
          CVar68 = ctx[(ulong)uVar14 + 0xc2];
          CVar69 = ctx[(ulong)uVar14 + 0xc3];
          CVar70 = ctx[(ulong)uVar14 + 0xc4];
          CVar71 = ctx[(ulong)uVar14 + 0xc5];
          CVar72 = ctx[(ulong)uVar14 + 0xc6];
          CVar73 = ctx[(ulong)uVar14 + 199];
          uVar14 = 0;
          pCVar18 = pCVar11;
          pCVar22 = pCVar20;
          pCVar23 = pCVar20;
          pCVar24 = pCVar20 + 0x20;
          pCVar6 = pCVar20 + 0x20;
          do {
            pCVar26 = pCVar6;
            pCVar25 = pCVar25 + 0x20;
            CVar27 = (CMAC_CTX)((char)CVar27 << 1);
            CVar28 = (CMAC_CTX)((char)CVar28 << 1);
            CVar30 = (CMAC_CTX)((char)CVar30 << 1);
            CVar32 = (CMAC_CTX)((char)CVar32 << 1);
            CVar34 = (CMAC_CTX)((char)CVar34 << 1);
            CVar36 = (CMAC_CTX)((char)CVar36 << 1);
            CVar38 = (CMAC_CTX)((char)CVar38 << 1);
            CVar40 = (CMAC_CTX)((char)CVar40 << 1);
            CVar42 = (CMAC_CTX)((char)CVar42 << 1);
            CVar44 = (CMAC_CTX)((char)CVar44 << 1);
            CVar46 = (CMAC_CTX)((char)CVar46 << 1);
            CVar48 = (CMAC_CTX)((char)CVar48 << 1);
            CVar50 = (CMAC_CTX)((char)CVar50 << 1);
            CVar52 = (CMAC_CTX)((char)CVar52 << 1);
            CVar54 = (CMAC_CTX)((char)CVar54 << 1);
            CVar56 = (CMAC_CTX)((char)CVar56 << 1);
            pCVar11 = pCVar18 + 0x20;
            CVar58 = (CMAC_CTX)((char)CVar58 << 1);
            CVar59 = (CMAC_CTX)((char)CVar59 << 1);
            CVar60 = (CMAC_CTX)((char)CVar60 << 1);
            CVar61 = (CMAC_CTX)((char)CVar61 << 1);
            CVar62 = (CMAC_CTX)((char)CVar62 << 1);
            CVar63 = (CMAC_CTX)((char)CVar63 << 1);
            CVar64 = (CMAC_CTX)((char)CVar64 << 1);
            CVar65 = (CMAC_CTX)((char)CVar65 << 1);
            CVar66 = (CMAC_CTX)((char)CVar66 << 1);
            CVar67 = (CMAC_CTX)((char)CVar67 << 1);
            CVar68 = (CMAC_CTX)((char)CVar68 << 1);
            CVar69 = (CMAC_CTX)((char)CVar69 << 1);
            CVar70 = (CMAC_CTX)((char)CVar70 << 1);
            CVar71 = (CMAC_CTX)((char)CVar71 << 1);
            CVar72 = (CMAC_CTX)((char)CVar72 << 1);
            CVar73 = (CMAC_CTX)((char)CVar73 << 1);
            pCVar20 = pCVar22 + 0x20;
            uVar14 = uVar14 + 2;
            pCVar23[8] = CVar42;
            pCVar23[9] = CVar44;
            pCVar23[10] = CVar46;
            pCVar23[0xb] = CVar48;
            pCVar23[0xc] = CVar50;
            pCVar23[0xd] = CVar52;
            pCVar23[0xe] = CVar54;
            pCVar23[0xf] = CVar56;
            *pCVar23 = CVar27;
            pCVar23[1] = CVar28;
            pCVar23[2] = CVar30;
            pCVar23[3] = CVar32;
            pCVar23[4] = CVar34;
            pCVar23[5] = CVar36;
            pCVar23[6] = CVar38;
            pCVar23[7] = CVar40;
            lVar10 = *(long *)(pCVar18 + 8);
            lVar9 = *(long *)pCVar18;
            iVar74 = iVar74 + 0x20;
            CVar27 = (CMAC_CTX)
                     ((byte)CVar27 ^ ((byte)CVar27 ^ ((byte)CVar27 | 1)) & ~-(-1 < (char)lVar9));
            CVar28 = (CMAC_CTX)
                     ((byte)CVar28 ^
                     ((byte)CVar28 ^ ((byte)CVar28 | 1)) & ~-(-1 < (char)((ulong)lVar9 >> 8)));
            CVar30 = (CMAC_CTX)
                     ((byte)CVar30 ^
                     ((byte)CVar30 ^ ((byte)CVar30 | 1)) & ~-(-1 < (char)((ulong)lVar9 >> 0x10)));
            CVar32 = (CMAC_CTX)
                     ((byte)CVar32 ^
                     ((byte)CVar32 ^ ((byte)CVar32 | 1)) & ~-(-1 < (char)((ulong)lVar9 >> 0x18)));
            CVar34 = (CMAC_CTX)
                     ((byte)CVar34 ^
                     ((byte)CVar34 ^ ((byte)CVar34 | 1)) & ~-(-1 < (char)((ulong)lVar9 >> 0x20)));
            CVar36 = (CMAC_CTX)
                     ((byte)CVar36 ^
                     ((byte)CVar36 ^ ((byte)CVar36 | 1)) & ~-(-1 < (char)((ulong)lVar9 >> 0x28)));
            CVar38 = (CMAC_CTX)
                     ((byte)CVar38 ^
                     ((byte)CVar38 ^ ((byte)CVar38 | 1)) & ~-(-1 < (char)((ulong)lVar9 >> 0x30)));
            CVar40 = (CMAC_CTX)((byte)CVar40 ^ ((byte)CVar40 ^ ((byte)CVar40 | 1)) & ~-(-1 < lVar9))
            ;
            CVar42 = (CMAC_CTX)
                     ((byte)CVar42 ^ ((byte)CVar42 ^ ((byte)CVar42 | 1)) & ~-(-1 < (char)lVar10));
            CVar44 = (CMAC_CTX)
                     ((byte)CVar44 ^
                     ((byte)CVar44 ^ ((byte)CVar44 | 1)) & ~-(-1 < (char)((ulong)lVar10 >> 8)));
            CVar46 = (CMAC_CTX)
                     ((byte)CVar46 ^
                     ((byte)CVar46 ^ ((byte)CVar46 | 1)) & ~-(-1 < (char)((ulong)lVar10 >> 0x10)));
            CVar48 = (CMAC_CTX)
                     ((byte)CVar48 ^
                     ((byte)CVar48 ^ ((byte)CVar48 | 1)) & ~-(-1 < (char)((ulong)lVar10 >> 0x18)));
            CVar50 = (CMAC_CTX)
                     ((byte)CVar50 ^
                     ((byte)CVar50 ^ ((byte)CVar50 | 1)) & ~-(-1 < (char)((ulong)lVar10 >> 0x20)));
            CVar52 = (CMAC_CTX)
                     ((byte)CVar52 ^
                     ((byte)CVar52 ^ ((byte)CVar52 | 1)) & ~-(-1 < (char)((ulong)lVar10 >> 0x28)));
            CVar54 = (CMAC_CTX)
                     ((byte)CVar54 ^
                     ((byte)CVar54 ^ ((byte)CVar54 | 1)) & ~-(-1 < (char)((ulong)lVar10 >> 0x30)));
            CVar56 = (CMAC_CTX)
                     ((byte)CVar56 ^ ((byte)CVar56 ^ ((byte)CVar56 | 1)) & ~-(-1 < lVar10));
            pCVar22[8] = CVar42;
            pCVar22[9] = CVar44;
            pCVar22[10] = CVar46;
            pCVar22[0xb] = CVar48;
            pCVar22[0xc] = CVar50;
            pCVar22[0xd] = CVar52;
            pCVar22[0xe] = CVar54;
            pCVar22[0xf] = CVar56;
            *pCVar22 = CVar27;
            pCVar22[1] = CVar28;
            pCVar22[2] = CVar30;
            pCVar22[3] = CVar32;
            pCVar22[4] = CVar34;
            pCVar22[5] = CVar36;
            pCVar22[6] = CVar38;
            pCVar22[7] = CVar40;
            pCVar23[0x18] = CVar66;
            pCVar23[0x19] = CVar67;
            pCVar23[0x1a] = CVar68;
            pCVar23[0x1b] = CVar69;
            pCVar23[0x1c] = CVar70;
            pCVar23[0x1d] = CVar71;
            pCVar23[0x1e] = CVar72;
            pCVar23[0x1f] = CVar73;
            pCVar23[0x10] = CVar58;
            pCVar23[0x11] = CVar59;
            pCVar23[0x12] = CVar60;
            pCVar23[0x13] = CVar61;
            pCVar23[0x14] = CVar62;
            pCVar23[0x15] = CVar63;
            pCVar23[0x16] = CVar64;
            pCVar23[0x17] = CVar65;
            lVar10 = *(long *)(pCVar18 + 0x18);
            lVar9 = *(long *)(pCVar18 + 0x10);
            CVar58 = (CMAC_CTX)
                     ((byte)CVar58 ^ ((byte)CVar58 ^ ((byte)CVar58 | 1)) & -((char)lVar9 < '\0'));
            CVar59 = (CMAC_CTX)
                     ((byte)CVar59 ^
                     ((byte)CVar59 ^ ((byte)CVar59 | 1)) & -((char)((ulong)lVar9 >> 8) < '\0'));
            CVar60 = (CMAC_CTX)
                     ((byte)CVar60 ^
                     ((byte)CVar60 ^ ((byte)CVar60 | 1)) & -((char)((ulong)lVar9 >> 0x10) < '\0'));
            CVar61 = (CMAC_CTX)
                     ((byte)CVar61 ^
                     ((byte)CVar61 ^ ((byte)CVar61 | 1)) & -((char)((ulong)lVar9 >> 0x18) < '\0'));
            CVar62 = (CMAC_CTX)
                     ((byte)CVar62 ^
                     ((byte)CVar62 ^ ((byte)CVar62 | 1)) & -((char)((ulong)lVar9 >> 0x20) < '\0'));
            CVar63 = (CMAC_CTX)
                     ((byte)CVar63 ^
                     ((byte)CVar63 ^ ((byte)CVar63 | 1)) & -((char)((ulong)lVar9 >> 0x28) < '\0'));
            CVar64 = (CMAC_CTX)
                     ((byte)CVar64 ^
                     ((byte)CVar64 ^ ((byte)CVar64 | 1)) & -((char)((ulong)lVar9 >> 0x30) < '\0'));
            CVar65 = (CMAC_CTX)((byte)CVar65 ^ ((byte)CVar65 ^ ((byte)CVar65 | 1)) & -(lVar9 < 0));
            CVar66 = (CMAC_CTX)
                     ((byte)CVar66 ^ ((byte)CVar66 ^ ((byte)CVar66 | 1)) & -((char)lVar10 < '\0'));
            CVar67 = (CMAC_CTX)
                     ((byte)CVar67 ^
                     ((byte)CVar67 ^ ((byte)CVar67 | 1)) & -((char)((ulong)lVar10 >> 8) < '\0'));
            CVar68 = (CMAC_CTX)
                     ((byte)CVar68 ^
                     ((byte)CVar68 ^ ((byte)CVar68 | 1)) & -((char)((ulong)lVar10 >> 0x10) < '\0'));
            CVar69 = (CMAC_CTX)
                     ((byte)CVar69 ^
                     ((byte)CVar69 ^ ((byte)CVar69 | 1)) & -((char)((ulong)lVar10 >> 0x18) < '\0'));
            CVar70 = (CMAC_CTX)
                     ((byte)CVar70 ^
                     ((byte)CVar70 ^ ((byte)CVar70 | 1)) & -((char)((ulong)lVar10 >> 0x20) < '\0'));
            CVar71 = (CMAC_CTX)
                     ((byte)CVar71 ^
                     ((byte)CVar71 ^ ((byte)CVar71 | 1)) & -((char)((ulong)lVar10 >> 0x28) < '\0'));
            CVar72 = (CMAC_CTX)
                     ((byte)CVar72 ^
                     ((byte)CVar72 ^ ((byte)CVar72 | 1)) & -((char)((ulong)lVar10 >> 0x30) < '\0'));
            CVar73 = (CMAC_CTX)((byte)CVar73 ^ ((byte)CVar73 ^ ((byte)CVar73 | 1)) & -(lVar10 < 0));
            pCVar22[0x18] = CVar66;
            pCVar22[0x19] = CVar67;
            pCVar22[0x1a] = CVar68;
            pCVar22[0x1b] = CVar69;
            pCVar22[0x1c] = CVar70;
            pCVar22[0x1d] = CVar71;
            pCVar22[0x1e] = CVar72;
            pCVar22[0x1f] = CVar73;
            pCVar22[0x10] = CVar58;
            pCVar22[0x11] = CVar59;
            pCVar22[0x12] = CVar60;
            pCVar22[0x13] = CVar61;
            pCVar22[0x14] = CVar62;
            pCVar22[0x15] = CVar63;
            pCVar22[0x16] = CVar64;
            pCVar22[0x17] = CVar65;
            pCVar18 = pCVar11;
            pCVar22 = pCVar20;
            pCVar23 = pCVar24;
            pCVar24 = pCVar24 + 0x20;
            pCVar6 = pCVar26 + 0x20;
          } while (uVar14 != uVar19);
        }
        lVar9 = 0;
        do {
          pCVar18 = pCVar25 + lVar9;
          CVar42 = *pCVar18;
          CVar44 = pCVar18[1];
          CVar46 = pCVar18[2];
          CVar48 = pCVar18[3];
          CVar50 = pCVar18[4];
          CVar52 = pCVar18[5];
          CVar54 = pCVar18[6];
          CVar56 = pCVar18[7];
          CVar58 = pCVar18[8];
          CVar59 = pCVar18[9];
          CVar60 = pCVar18[10];
          CVar61 = pCVar18[0xb];
          CVar62 = pCVar18[0xc];
          CVar63 = pCVar18[0xd];
          CVar64 = pCVar18[0xe];
          CVar65 = pCVar18[0xf];
          uVar19 = uVar19 + 1;
          iVar7 = iVar74 + 0xd;
          iVar74 = iVar74 + 0x10;
          pCVar18 = pCVar23 + lVar9;
          pCVar18[8] = (CMAC_CTX)((char)CVar58 << 1);
          pCVar18[9] = (CMAC_CTX)((char)CVar59 << 1);
          pCVar18[10] = (CMAC_CTX)((char)CVar60 << 1);
          pCVar18[0xb] = (CMAC_CTX)((char)CVar61 << 1);
          pCVar18[0xc] = (CMAC_CTX)((char)CVar62 << 1);
          pCVar18[0xd] = (CMAC_CTX)((char)CVar63 << 1);
          pCVar18[0xe] = (CMAC_CTX)((char)CVar64 << 1);
          pCVar18[0xf] = (CMAC_CTX)((char)CVar65 << 1);
          *pCVar18 = (CMAC_CTX)((char)CVar42 << 1);
          pCVar18[1] = (CMAC_CTX)((char)CVar44 << 1);
          pCVar18[2] = (CMAC_CTX)((char)CVar46 << 1);
          pCVar18[3] = (CMAC_CTX)((char)CVar48 << 1);
          pCVar18[4] = (CMAC_CTX)((char)CVar50 << 1);
          pCVar18[5] = (CMAC_CTX)((char)CVar52 << 1);
          pCVar18[6] = (CMAC_CTX)((char)CVar54 << 1);
          pCVar18[7] = (CMAC_CTX)((char)CVar56 << 1);
          auVar5 = *(undefined1 (*) [16])(pCVar11 + lVar9);
          pCVar18 = pCVar26 + lVar9;
          uVar4 = *(undefined8 *)(pCVar18 + 8);
          CVar27 = *pCVar18;
          CVar28 = pCVar18[1];
          CVar30 = pCVar18[2];
          CVar32 = pCVar18[3];
          CVar34 = pCVar18[4];
          CVar36 = pCVar18[5];
          CVar38 = pCVar18[6];
          CVar40 = pCVar18[7];
          bVar12 = (char)CVar42 << 1 | 1;
          bVar29 = (char)CVar44 << 1 | 1;
          bVar31 = (char)CVar46 << 1 | 1;
          bVar33 = (char)CVar48 << 1 | 1;
          bVar35 = (char)CVar50 << 1 | 1;
          bVar37 = (char)CVar52 << 1 | 1;
          bVar39 = (char)CVar54 << 1 | 1;
          bVar41 = (char)CVar56 << 1 | 1;
          bVar43 = (char)CVar58 << 1 | 1;
          bVar45 = (char)CVar59 << 1 | 1;
          bVar47 = (char)CVar60 << 1 | 1;
          bVar49 = (char)CVar61 << 1 | 1;
          bVar51 = (char)CVar62 << 1 | 1;
          bVar53 = (char)CVar63 << 1 | 1;
          bVar55 = (char)CVar64 << 1 | 1;
          bVar57 = (char)CVar65 << 1 | 1;
          pCVar22 = pCVar20 + lVar9;
          pCVar22[8] = (CMAC_CTX)(bVar43 ^ (bVar43 ^ (byte)pCVar18[8]) & ~-(auVar5[8] < '\0'));
          pCVar22[9] = (CMAC_CTX)
                       (bVar45 ^ (bVar45 ^ (byte)((ulong)uVar4 >> 8)) & ~-(auVar5[9] < '\0'));
          pCVar22[10] = (CMAC_CTX)
                        (bVar47 ^ (bVar47 ^ (byte)((ulong)uVar4 >> 0x10)) & ~-(auVar5[10] < '\0'));
          pCVar22[0xb] = (CMAC_CTX)
                         (bVar49 ^ (bVar49 ^ (byte)((ulong)uVar4 >> 0x18)) & ~-(auVar5[0xb] < '\0'))
          ;
          pCVar22[0xc] = (CMAC_CTX)
                         (bVar51 ^ (bVar51 ^ (byte)((ulong)uVar4 >> 0x20)) & ~-(auVar5[0xc] < '\0'))
          ;
          pCVar22[0xd] = (CMAC_CTX)
                         (bVar53 ^ (bVar53 ^ (byte)((ulong)uVar4 >> 0x28)) & ~-(auVar5[0xd] < '\0'))
          ;
          pCVar22[0xe] = (CMAC_CTX)
                         (bVar55 ^ (bVar55 ^ (byte)((ulong)uVar4 >> 0x30)) & ~-(auVar5[0xe] < '\0'))
          ;
          pCVar22[0xf] = (CMAC_CTX)
                         (bVar57 ^ (bVar57 ^ (byte)((ulong)uVar4 >> 0x38)) & ~-(auVar5._14_2_ < 0));
          *pCVar22 = (CMAC_CTX)(bVar12 ^ (bVar12 ^ (byte)CVar27) & ~-(auVar5[0] < '\0'));
          pCVar22[1] = (CMAC_CTX)(bVar29 ^ (bVar29 ^ (byte)CVar28) & ~-(auVar5[1] < '\0'));
          pCVar22[2] = (CMAC_CTX)(bVar31 ^ (bVar31 ^ (byte)CVar30) & ~-(auVar5[2] < '\0'));
          pCVar22[3] = (CMAC_CTX)(bVar33 ^ (bVar33 ^ (byte)CVar32) & ~-(auVar5[3] < '\0'));
          pCVar22[4] = (CMAC_CTX)(bVar35 ^ (bVar35 ^ (byte)CVar34) & ~-(auVar5[4] < '\0'));
          pCVar22[5] = (CMAC_CTX)(bVar37 ^ (bVar37 ^ (byte)CVar36) & ~-(auVar5[5] < '\0'));
          pCVar22[6] = (CMAC_CTX)(bVar39 ^ (bVar39 ^ (byte)CVar38) & ~-(auVar5[6] < '\0'));
          pCVar22[7] = (CMAC_CTX)(bVar41 ^ (bVar41 ^ (byte)CVar40) & ~-(auVar5[7] < '\0'));
          lVar9 = lVar9 + 0x10;
        } while (uVar19 < uVar3);
        iVar74 = (uVar2 & 0xfffffff0) + uVar16;
        if (uVar2 != (uVar2 & 0xfffffff0)) goto LAB_002d1330;
      }
      if ((int)inl <= iVar7) goto LAB_002d0fa0;
    }
    lVar9 = (long)iVar7;
    uVar21 = uVar21 - iVar7;
    iVar74 = inl - iVar7;
    if ((int)inl <= iVar7) {
      uVar21 = 0;
    }
    uVar13 = -((int)ctx + (int)(lVar9 + 0xa8)) & 0xf;
    if ((int)inl <= iVar7) {
      iVar74 = 1;
    }
    if (uVar13 + 0xf <= uVar21) {
      if (uVar13 == 0) {
        iVar75 = iVar7;
      }
      else {
        iVar75 = iVar7 + 1;
        ctx[lVar9 + 200] = (CMAC_CTX)((char)pCVar15[lVar9] << 1);
        if (uVar13 != 1) {
          ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
          iVar75 = iVar7 + 2;
          if (uVar13 != 2) {
            ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
            iVar75 = iVar7 + 3;
            if (uVar13 != 3) {
              ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
              iVar75 = iVar7 + 4;
              if (uVar13 != 4) {
                ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                iVar75 = iVar7 + 5;
                if (uVar13 != 5) {
                  ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                  iVar75 = iVar7 + 6;
                  if (uVar13 != 6) {
                    ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                    iVar75 = iVar7 + 7;
                    if (uVar13 != 7) {
                      ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                      iVar75 = iVar7 + 8;
                      if (uVar13 != 8) {
                        ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                        iVar75 = iVar7 + 9;
                        if (uVar13 != 9) {
                          ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                          iVar75 = iVar7 + 10;
                          if (uVar13 != 10) {
                            ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                            iVar75 = iVar7 + 0xb;
                            if (uVar13 != 0xb) {
                              ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                              iVar75 = iVar7 + 0xc;
                              if (uVar13 != 0xc) {
                                iVar1 = iVar7 + 0xd;
                                ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1);
                                iVar75 = iVar1;
                                if (uVar13 != 0xd) {
                                  iVar75 = iVar7 + 0xe;
                                  ctx[(long)iVar1 + 200] = (CMAC_CTX)((char)pCVar15[iVar1] << 1);
                                  if (uVar13 == 0xf) {
                                    ctx[(long)iVar75 + 200] = (CMAC_CTX)((char)pCVar15[iVar75] << 1)
                                    ;
                                    iVar75 = iVar7 + 0xf;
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
      uVar14 = iVar74 - uVar13;
      uVar17 = (ulong)uVar13;
      uVar21 = uVar14 >> 4;
      lVar10 = lVar9 + uVar17;
      pCVar20 = ctx + lVar9 + 0xa8 + uVar17;
      pCVar11 = ctx + lVar9 + 200 + uVar17;
      if (uVar21 < 3) {
        uVar13 = 0;
      }
      else {
        uVar13 = (uVar21 - 3 & 0xfffffffe) + 2;
        CVar58 = ctx[lVar10 + 0xa8];
        CVar59 = ctx[lVar10 + 0xa9];
        CVar60 = ctx[lVar10 + 0xaa];
        CVar61 = ctx[lVar10 + 0xab];
        CVar62 = ctx[lVar10 + 0xac];
        CVar63 = ctx[lVar10 + 0xad];
        CVar64 = ctx[lVar10 + 0xae];
        CVar65 = ctx[lVar10 + 0xaf];
        CVar66 = ctx[lVar10 + 0xb0];
        CVar67 = ctx[lVar10 + 0xb1];
        CVar68 = ctx[lVar10 + 0xb2];
        CVar69 = ctx[lVar10 + 0xb3];
        CVar70 = ctx[lVar10 + 0xb4];
        CVar71 = ctx[lVar10 + 0xb5];
        CVar72 = ctx[lVar10 + 0xb6];
        CVar73 = ctx[lVar10 + 0xb7];
        CVar27 = ctx[lVar10 + 0xb8];
        CVar28 = ctx[lVar10 + 0xb9];
        CVar30 = ctx[lVar10 + 0xba];
        CVar32 = ctx[lVar10 + 0xbb];
        CVar34 = ctx[lVar10 + 0xbc];
        CVar36 = ctx[lVar10 + 0xbd];
        CVar38 = ctx[lVar10 + 0xbe];
        CVar40 = ctx[lVar10 + 0xbf];
        CVar42 = ctx[lVar10 + 0xc0];
        CVar44 = ctx[lVar10 + 0xc1];
        CVar46 = ctx[lVar10 + 0xc2];
        CVar48 = ctx[lVar10 + 0xc3];
        CVar50 = ctx[lVar10 + 0xc4];
        CVar52 = ctx[lVar10 + 0xc5];
        CVar54 = ctx[lVar10 + 0xc6];
        CVar56 = ctx[lVar10 + 199];
        uVar16 = 0;
        pCVar25 = pCVar11;
        do {
          CVar58 = (CMAC_CTX)((char)CVar58 << 1);
          CVar59 = (CMAC_CTX)((char)CVar59 << 1);
          CVar60 = (CMAC_CTX)((char)CVar60 << 1);
          CVar61 = (CMAC_CTX)((char)CVar61 << 1);
          CVar62 = (CMAC_CTX)((char)CVar62 << 1);
          CVar63 = (CMAC_CTX)((char)CVar63 << 1);
          CVar64 = (CMAC_CTX)((char)CVar64 << 1);
          CVar65 = (CMAC_CTX)((char)CVar65 << 1);
          CVar66 = (CMAC_CTX)((char)CVar66 << 1);
          CVar67 = (CMAC_CTX)((char)CVar67 << 1);
          CVar68 = (CMAC_CTX)((char)CVar68 << 1);
          CVar69 = (CMAC_CTX)((char)CVar69 << 1);
          CVar70 = (CMAC_CTX)((char)CVar70 << 1);
          CVar71 = (CMAC_CTX)((char)CVar71 << 1);
          CVar72 = (CMAC_CTX)((char)CVar72 << 1);
          CVar73 = (CMAC_CTX)((char)CVar73 << 1);
          pCVar11 = pCVar25 + 0x20;
          CVar27 = (CMAC_CTX)((char)CVar27 << 1);
          CVar28 = (CMAC_CTX)((char)CVar28 << 1);
          CVar30 = (CMAC_CTX)((char)CVar30 << 1);
          CVar32 = (CMAC_CTX)((char)CVar32 << 1);
          CVar34 = (CMAC_CTX)((char)CVar34 << 1);
          CVar36 = (CMAC_CTX)((char)CVar36 << 1);
          CVar38 = (CMAC_CTX)((char)CVar38 << 1);
          CVar40 = (CMAC_CTX)((char)CVar40 << 1);
          CVar42 = (CMAC_CTX)((char)CVar42 << 1);
          CVar44 = (CMAC_CTX)((char)CVar44 << 1);
          CVar46 = (CMAC_CTX)((char)CVar46 << 1);
          CVar48 = (CMAC_CTX)((char)CVar48 << 1);
          CVar50 = (CMAC_CTX)((char)CVar50 << 1);
          CVar52 = (CMAC_CTX)((char)CVar52 << 1);
          CVar54 = (CMAC_CTX)((char)CVar54 << 1);
          CVar56 = (CMAC_CTX)((char)CVar56 << 1);
          uVar16 = uVar16 + 2;
          pCVar20 = pCVar20 + 0x20;
          pCVar25[8] = CVar66;
          pCVar25[9] = CVar67;
          pCVar25[10] = CVar68;
          pCVar25[0xb] = CVar69;
          pCVar25[0xc] = CVar70;
          pCVar25[0xd] = CVar71;
          pCVar25[0xe] = CVar72;
          pCVar25[0xf] = CVar73;
          *pCVar25 = CVar58;
          pCVar25[1] = CVar59;
          pCVar25[2] = CVar60;
          pCVar25[3] = CVar61;
          pCVar25[4] = CVar62;
          pCVar25[5] = CVar63;
          pCVar25[6] = CVar64;
          pCVar25[7] = CVar65;
          pCVar25[0x18] = CVar42;
          pCVar25[0x19] = CVar44;
          pCVar25[0x1a] = CVar46;
          pCVar25[0x1b] = CVar48;
          pCVar25[0x1c] = CVar50;
          pCVar25[0x1d] = CVar52;
          pCVar25[0x1e] = CVar54;
          pCVar25[0x1f] = CVar56;
          pCVar25[0x10] = CVar27;
          pCVar25[0x11] = CVar28;
          pCVar25[0x12] = CVar30;
          pCVar25[0x13] = CVar32;
          pCVar25[0x14] = CVar34;
          pCVar25[0x15] = CVar36;
          pCVar25[0x16] = CVar38;
          pCVar25[0x17] = CVar40;
          pCVar25 = pCVar11;
        } while (uVar16 != uVar13);
      }
      lVar9 = 0;
      do {
        pCVar25 = pCVar20 + lVar9;
        CVar27 = *pCVar25;
        CVar28 = pCVar25[1];
        CVar30 = pCVar25[2];
        CVar32 = pCVar25[3];
        CVar34 = pCVar25[4];
        CVar36 = pCVar25[5];
        CVar38 = pCVar25[6];
        CVar40 = pCVar25[7];
        CVar42 = pCVar25[9];
        CVar44 = pCVar25[10];
        CVar46 = pCVar25[0xb];
        CVar48 = pCVar25[0xc];
        CVar50 = pCVar25[0xd];
        CVar52 = pCVar25[0xe];
        CVar54 = pCVar25[0xf];
        uVar13 = uVar13 + 1;
        pCVar23 = pCVar11 + lVar9;
        pCVar23[8] = (CMAC_CTX)((char)pCVar25[8] << 1);
        pCVar23[9] = (CMAC_CTX)((char)CVar42 << 1);
        pCVar23[10] = (CMAC_CTX)((char)CVar44 << 1);
        pCVar23[0xb] = (CMAC_CTX)((char)CVar46 << 1);
        pCVar23[0xc] = (CMAC_CTX)((char)CVar48 << 1);
        pCVar23[0xd] = (CMAC_CTX)((char)CVar50 << 1);
        pCVar23[0xe] = (CMAC_CTX)((char)CVar52 << 1);
        pCVar23[0xf] = (CMAC_CTX)((char)CVar54 << 1);
        *pCVar23 = (CMAC_CTX)((char)CVar27 << 1);
        pCVar23[1] = (CMAC_CTX)((char)CVar28 << 1);
        pCVar23[2] = (CMAC_CTX)((char)CVar30 << 1);
        pCVar23[3] = (CMAC_CTX)((char)CVar32 << 1);
        pCVar23[4] = (CMAC_CTX)((char)CVar34 << 1);
        pCVar23[5] = (CMAC_CTX)((char)CVar36 << 1);
        pCVar23[6] = (CMAC_CTX)((char)CVar38 << 1);
        pCVar23[7] = (CMAC_CTX)((char)CVar40 << 1);
        lVar9 = lVar9 + 0x10;
      } while (uVar13 < uVar21);
      if (uVar14 == (uVar14 & 0xfffffff0)) goto LAB_002d0fa0;
      lVar9 = (long)(int)((uVar14 & 0xfffffff0) + iVar75);
    }
    do {
      ctx[lVar9 + 200] = (CMAC_CTX)((char)pCVar15[lVar9] << 1);
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < (int)inl);
LAB_002d0fa0:
    if (-1 < (char)ctx[0xa8]) goto LAB_002d0fa8;
    bVar12 = 0x87;
    pCVar15 = ctx + len + 199;
    CVar27 = ctx[len + 199];
    if (inl != 0x10) goto LAB_002d1684;
  }
  *pCVar15 = (CMAC_CTX)(bVar12 ^ (byte)CVar27);
LAB_002d0fa8:
  OPENSSL_cleanse(out,len);
  iVar7 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                             &DAT_00361e80);
  if (iVar7 == 0) {
    return 0;
  }
  memset(out,0,len);
  *(undefined4 *)(ctx + 0x128) = 0;
  return 1;
}

