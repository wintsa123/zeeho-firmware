// 功能：功能未能确认；可见对 getpid、EVP_MD_CTX_init 的调用。
// rea decompile_all
// name: FUN_002b691c
// address: 0x2b691c
// body: available
// range: 0x2b691c-0x2b691f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002b691c(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  EVP_MD *pEVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  double dVar18;
  __pid_t _Stack_94;
  EVP_MD *pEStack_90;
  long lStack_88;
  EVP_MD *pEStack_80;
  ENGINE *pEStack_78;
  undefined4 uStack_70;
  EVP_MD_CTX EStack_60;
  EVP_MD_CTX EStack_30;
  
  _Stack_94 = getpid();
  if (0 < param_2) {
    EVP_MD_CTX_init(&EStack_60);
    if (param_4 != 0) {
      CRYPTO_lock(9,0x12,"md_rand.c",0x188);
    }
    CRYPTO_lock(9,0x13,"md_rand.c",0x18b);
    CRYPTO_THREADID_current((CRYPTO_THREADID *)&DAT_003605d8);
    CRYPTO_lock(10,0x13,"md_rand.c",0x18d);
    DAT_003605d0 = 1;
    if (DAT_003605e8 == 0) {
      RAND_poll();
      bVar6 = DAT_00360a60 == 0;
      DAT_003605e8 = (uint)(32.0 <= DAT_003605f0);
      if (DAT_003605f0 < 32.0) {
        dVar18 = DAT_003605f0 - (double)param_2;
        DAT_003605f0 = 0.0;
        if (0.0 <= dVar18) {
          DAT_003605f0 = dVar18;
        }
      }
    }
    else {
      bVar6 = DAT_00360a60 == 0;
    }
    if (bVar6) {
      iVar9 = 0x34;
      do {
        if (DAT_003605d0 == 0) {
          bVar6 = false;
LAB_002b6a74:
          CRYPTO_lock(9,0x12,"md_rand.c",0xe6);
        }
        else {
          CRYPTO_THREADID_current((CRYPTO_THREADID *)&EStack_30);
          CRYPTO_lock(5,0x13,"md_rand.c",0xdf);
          iVar7 = CRYPTO_THREADID_cmp((CRYPTO_THREADID *)&DAT_003605d8,(CRYPTO_THREADID *)&EStack_30
                                     );
          bVar6 = iVar7 == 0;
          CRYPTO_lock(6,0x13,"md_rand.c",0xe1);
          if (iVar7 != 0) goto LAB_002b6a74;
        }
        uVar14 = DAT_00360a20;
        uVar17 = DAT_00360a20 & 0xffffffff;
        pEStack_80 = DAT_00360a30;
        pEStack_78 = DAT_00360a38;
        DAT_00360a20 = DAT_00360a20 + 0x14;
        uStack_70 = DAT_00360a40;
        lStack_88 = DAT_00360a58;
        pEStack_90 = DAT_00360a50;
        if (DAT_00360a20 < 0x3ff) {
          uVar12 = DAT_00360a20;
          if (0x3fe < DAT_00360a18 || DAT_00360a20 <= DAT_00360a18) goto LAB_002b6afc;
        }
        else {
          DAT_00360a18 = 0x3ff;
          DAT_00360a20 = DAT_00360a20 % 0x3ff;
LAB_002b6afc:
          uVar12 = DAT_00360a18;
        }
        DAT_00360a18 = uVar12;
        lVar11 = DAT_00360a58 + 1;
        if (!bVar6) {
          DAT_00360a58 = DAT_00360a58 + 1;
          CRYPTO_lock(10,0x12,"md_rand.c",0x106);
          lVar11 = DAT_00360a58;
        }
        DAT_00360a58 = lVar11;
        EVP_MD_CTX_init(&EStack_30);
        pEVar10 = EVP_sha1();
        iVar7 = EVP_DigestInit_ex(&EStack_30,pEVar10,(ENGINE *)0x0);
        if ((iVar7 != 0) && (iVar7 = EVP_DigestUpdate(&EStack_30,&pEStack_80,0x14), iVar7 != 0)) {
          iVar7 = (int)uVar14 + -0x3eb;
          if (iVar7 < 1) {
            iVar7 = EVP_DigestUpdate(&EStack_30,&DAT_00360600 + (int)uVar14,0x14);
          }
          else {
            iVar8 = EVP_DigestUpdate(&EStack_30,&DAT_00360600 + (int)uVar14,(long)(0x14 - iVar7));
            if (iVar8 == 0) goto LAB_002b6ca0;
            iVar7 = EVP_DigestUpdate(&EStack_30,&DAT_00360600,(long)iVar7);
          }
          if ((((iVar7 != 0) &&
               (iVar7 = EVP_DigestUpdate(&EStack_30,"....................",0x14), iVar7 != 0)) &&
              (iVar7 = EVP_DigestUpdate(&EStack_30,&pEStack_90,0x10), iVar7 != 0)) &&
             (iVar7 = EVP_DigestFinal_ex(&EStack_30,(uchar *)&pEStack_80,(uint *)0x0), iVar7 != 0))
          {
            lVar11 = 0;
            lStack_88 = lStack_88 + 1;
            do {
              iVar7 = (int)uVar17;
              uVar2 = iVar7 + 1;
              pbVar1 = (byte *)((long)&pEStack_80 + lVar11);
              lVar11 = lVar11 + 1;
              (&DAT_00360600)[iVar7] = *pbVar1 ^ (&DAT_00360600)[iVar7];
              if (0x3fe < (int)uVar2) {
                uVar2 = 0;
              }
              uVar17 = (ulong)uVar2;
            } while (lVar11 != 0x14);
            if (!bVar6) {
              CRYPTO_lock(9,0x12,"md_rand.c",0x13b);
            }
            DAT_00360a30 = (EVP_MD *)
                           CONCAT17((byte)((ulong)pEStack_80 >> 0x38) ^
                                    (byte)((ulong)DAT_00360a30 >> 0x38),
                                    CONCAT16((byte)((ulong)pEStack_80 >> 0x30) ^
                                             (byte)((ulong)DAT_00360a30 >> 0x30),
                                             CONCAT15((byte)((ulong)pEStack_80 >> 0x28) ^
                                                      (byte)((ulong)DAT_00360a30 >> 0x28),
                                                      CONCAT14((byte)((ulong)pEStack_80 >> 0x20) ^
                                                               (byte)((ulong)DAT_00360a30 >> 0x20),
                                                               CONCAT13((byte)((ulong)pEStack_80 >>
                                                                              0x18) ^
                                                                        (byte)((ulong)DAT_00360a30
                                                                              >> 0x18),
                                                                        CONCAT12((byte)((ulong)
                                                  pEStack_80 >> 0x10) ^
                                                  (byte)((ulong)DAT_00360a30 >> 0x10),
                                                  CONCAT11((byte)((ulong)pEStack_80 >> 8) ^
                                                           (byte)((ulong)DAT_00360a30 >> 8),
                                                           (byte)pEStack_80 ^ (byte)DAT_00360a30))))
                                                  )));
            DAT_00360a38 = (ENGINE *)
                           CONCAT17((byte)((ulong)pEStack_78 >> 0x38) ^
                                    (byte)((ulong)DAT_00360a38 >> 0x38),
                                    CONCAT16((byte)((ulong)pEStack_78 >> 0x30) ^
                                             (byte)((ulong)DAT_00360a38 >> 0x30),
                                             CONCAT15((byte)((ulong)pEStack_78 >> 0x28) ^
                                                      (byte)((ulong)DAT_00360a38 >> 0x28),
                                                      CONCAT14((byte)((ulong)pEStack_78 >> 0x20) ^
                                                               (byte)((ulong)DAT_00360a38 >> 0x20),
                                                               CONCAT13((byte)((ulong)pEStack_78 >>
                                                                              0x18) ^
                                                                        (byte)((ulong)DAT_00360a38
                                                                              >> 0x18),
                                                                        CONCAT12((byte)((ulong)
                                                  pEStack_78 >> 0x10) ^
                                                  (byte)((ulong)DAT_00360a38 >> 0x10),
                                                  CONCAT11((byte)((ulong)pEStack_78 >> 8) ^
                                                           (byte)((ulong)DAT_00360a38 >> 8),
                                                           (byte)pEStack_78 ^ (byte)DAT_00360a38))))
                                                  )));
            bVar3 = (byte)DAT_00360a40 ^ (byte)uStack_70;
            bVar4 = uStack_70._1_1_ ^ DAT_00360a40._1_1_;
            bVar5 = DAT_00360a40._2_1_ ^ uStack_70._2_1_;
            DAT_00360a40 = CONCAT13(uStack_70._3_1_ ^ DAT_00360a40._3_1_,
                                    CONCAT12(bVar5,CONCAT11(bVar4,bVar3)));
            if (DAT_003605f0 < 32.0) {
              DAT_003605f0 = DAT_003605f0 + 0.0;
            }
            if (!bVar6) {
              CRYPTO_lock(10,0x12,"md_rand.c",0x148);
            }
          }
        }
LAB_002b6ca0:
        EVP_MD_CTX_cleanup(&EStack_30);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (DAT_003605e8 != 0) {
        DAT_00360a60 = 1;
      }
    }
    uVar14 = DAT_00360a20;
    uVar17 = DAT_00360a18;
    EStack_30.digest = DAT_00360a30;
    EStack_30.engine = DAT_00360a38;
    EStack_30.flags._0_4_ = DAT_00360a40;
    DAT_00360a20 = (long)(int)(((param_2 - 1U) / 10 + 1) * 10) + DAT_00360a20;
    pEStack_78 = (ENGINE *)DAT_00360a58;
    pEStack_80 = DAT_00360a50;
    if (DAT_00360a18 < DAT_00360a20) {
      uVar12 = 0;
      if (DAT_00360a18 != 0) {
        uVar12 = DAT_00360a20 / DAT_00360a18;
      }
      DAT_00360a20 = DAT_00360a20 - uVar12 * DAT_00360a18;
    }
    DAT_00360a50 = (EVP_MD *)((long)&DAT_00360a50->type + 1);
    DAT_003605d0 = 0;
    if (param_4 != 0) {
      CRYPTO_lock(10,0x12,"md_rand.c",0x1d7);
    }
    do {
      iVar9 = param_2;
      if (10 < param_2) {
        iVar9 = 10;
      }
      iVar7 = param_2 - iVar9;
      pEVar10 = EVP_sha1();
      iVar8 = EVP_DigestInit_ex(&EStack_60,pEVar10,(ENGINE *)0x0);
      if (iVar8 == 0) goto LAB_002b7210;
      if (_Stack_94 != 0) {
        iVar8 = EVP_DigestUpdate(&EStack_60,&_Stack_94,4);
        if (iVar8 == 0) goto LAB_002b7210;
        _Stack_94 = 0;
      }
      iVar8 = EVP_DigestUpdate(&EStack_60,&EStack_30,0x14);
      if (((iVar8 == 0) || (iVar8 = EVP_DigestUpdate(&EStack_60,&pEStack_80,0x10), iVar8 == 0)) ||
         (iVar9 = EVP_DigestUpdate(&EStack_60,param_1,(long)iVar9), iVar9 == 0)) goto LAB_002b7210;
      iVar9 = (10 - (int)uVar17) + (int)uVar14;
      if (iVar9 < 1) {
        iVar9 = EVP_DigestUpdate(&EStack_60,&DAT_00360600 + uVar14,10);
      }
      else {
        iVar8 = EVP_DigestUpdate(&EStack_60,&DAT_00360600 + uVar14,(long)(10 - iVar9));
        if (iVar8 == 0) goto LAB_002b7210;
        iVar9 = EVP_DigestUpdate(&EStack_60,&DAT_00360600,(long)iVar9);
      }
      if ((iVar9 == 0) ||
         (iVar9 = EVP_DigestFinal_ex(&EStack_60,(uchar *)&EStack_30,(uint *)0x0), iVar9 == 0))
      goto LAB_002b7210;
      uVar12 = uVar14 + 1;
      (&DAT_00360600)[uVar14] = (&DAT_00360600)[uVar14] ^ (byte)EStack_30.digest;
      if (uVar12 < uVar17) {
        uVar14 = uVar14 + 2;
      }
      else {
        uVar14 = 1;
        uVar12 = 0;
      }
      *param_1 = EStack_30.engine._2_1_;
      (&DAT_00360600)[uVar12] = (&DAT_00360600)[uVar12] ^ EStack_30.digest._1_1_;
      if (uVar14 < uVar17) {
        uVar12 = uVar14 + 1;
      }
      else {
        uVar12 = 1;
        uVar14 = 0;
      }
      if (param_2 == 1) {
        puVar15 = param_1 + 1;
        (&DAT_00360600)[uVar14] = EStack_30.digest._2_1_ ^ (&DAT_00360600)[uVar14];
        if (uVar17 <= uVar12) {
          uVar14 = 1;
          uVar12 = 0;
          goto LAB_002b6dc4;
        }
        uVar14 = uVar12 + 1;
        (&DAT_00360600)[uVar12] = (&DAT_00360600)[uVar12] ^ EStack_30.digest._3_1_;
        if (uVar14 < uVar17) goto LAB_002b71ec;
        uVar12 = 1;
        DAT_00360600 = EStack_30.digest._4_1_ ^ DAT_00360600;
LAB_002b71e4:
        uVar14 = uVar12 + 1;
      }
      else {
        param_1[1] = EStack_30.engine._3_1_;
        puVar15 = param_1 + 2;
        (&DAT_00360600)[uVar14] = EStack_30.digest._2_1_ ^ (&DAT_00360600)[uVar14];
        if (uVar12 < uVar17) {
          uVar14 = uVar12 + 1;
        }
        else {
          uVar14 = 1;
          uVar12 = 0;
        }
        if (param_2 != 2) {
          puVar15 = param_1 + 3;
          param_1[2] = EStack_30.engine._4_1_;
        }
LAB_002b6dc4:
        (&DAT_00360600)[uVar12] = (&DAT_00360600)[uVar12] ^ EStack_30.digest._3_1_;
        if (uVar14 < uVar17) {
LAB_002b71ec:
          uVar12 = uVar14 + 1;
          puVar16 = puVar15;
        }
        else {
          uVar12 = 1;
          uVar14 = 0;
          puVar16 = puVar15;
        }
        puVar15 = puVar16;
        if (3 < param_2) {
          puVar15 = puVar16 + 1;
          *puVar16 = EStack_30.engine._5_1_;
        }
        (&DAT_00360600)[uVar14] = (&DAT_00360600)[uVar14] ^ EStack_30.digest._4_1_;
        if (uVar12 < uVar17) goto LAB_002b71e4;
        uVar14 = 1;
        uVar12 = 0;
      }
      puVar16 = puVar15;
      if (4 < param_2) {
        puVar16 = puVar15 + 1;
        *puVar15 = EStack_30.engine._6_1_;
      }
      (&DAT_00360600)[uVar12] = (&DAT_00360600)[uVar12] ^ EStack_30.digest._5_1_;
      if (uVar14 < uVar17) {
        uVar12 = uVar14 + 1;
      }
      else {
        uVar12 = 1;
        uVar14 = 0;
      }
      puVar15 = puVar16;
      if (5 < param_2) {
        puVar15 = puVar16 + 1;
        *puVar16 = EStack_30.engine._7_1_;
      }
      (&DAT_00360600)[uVar14] = (&DAT_00360600)[uVar14] ^ EStack_30.digest._6_1_;
      if (uVar12 < uVar17) {
        uVar13 = uVar12 + 1;
      }
      else {
        uVar13 = 1;
        uVar12 = 0;
      }
      puVar16 = puVar15;
      if (6 < param_2) {
        puVar16 = puVar15 + 1;
        *puVar15 = (undefined1)EStack_30.flags;
      }
      (&DAT_00360600)[uVar12] = (&DAT_00360600)[uVar12] ^ EStack_30.digest._7_1_;
      if (uVar13 < uVar17) {
        uVar12 = uVar13 + 1;
      }
      else {
        uVar12 = 1;
        uVar13 = 0;
      }
      puVar15 = puVar16;
      if (7 < param_2) {
        puVar15 = puVar16 + 1;
        *puVar16 = EStack_30.flags._1_1_;
      }
      uVar14 = uVar12 + 1;
      (&DAT_00360600)[uVar13] = (&DAT_00360600)[uVar13] ^ (byte)EStack_30.engine;
      if (uVar17 <= uVar12) {
        uVar14 = 1;
        uVar12 = 0;
      }
      puVar16 = puVar15;
      if (8 < param_2) {
        puVar16 = puVar15 + 1;
        *puVar15 = EStack_30.flags._2_1_;
      }
      if (uVar17 <= uVar14) {
        uVar14 = 0;
      }
      (&DAT_00360600)[uVar12] = (&DAT_00360600)[uVar12] ^ EStack_30.engine._1_1_;
      param_1 = puVar16;
      if (9 < param_2) {
        param_1 = puVar16 + 1;
        *puVar16 = EStack_30.flags._3_1_;
      }
      param_2 = iVar7;
    } while (0 < iVar7);
    pEVar10 = EVP_sha1();
    iVar9 = EVP_DigestInit_ex(&EStack_60,pEVar10,(ENGINE *)0x0);
    if (((iVar9 == 0) || (iVar9 = EVP_DigestUpdate(&EStack_60,&pEStack_80,0x10), iVar9 == 0)) ||
       (iVar9 = EVP_DigestUpdate(&EStack_60,&EStack_30,0x14), iVar9 == 0)) {
LAB_002b7210:
      EVP_MD_CTX_cleanup(&EStack_60);
      return 0;
    }
    if (param_4 == 0) {
      iVar9 = EVP_DigestUpdate(&EStack_60,&DAT_00360a30,0x14);
      if ((iVar9 == 0) ||
         (iVar9 = EVP_DigestFinal_ex(&EStack_60,(uchar *)&DAT_00360a30,(uint *)0x0), iVar9 == 0))
      goto LAB_002b7210;
    }
    else {
      CRYPTO_lock(9,0x12,"md_rand.c",0x211);
      iVar9 = EVP_DigestUpdate(&EStack_60,&DAT_00360a30,0x14);
      if ((iVar9 == 0) ||
         (iVar9 = EVP_DigestFinal_ex(&EStack_60,(uchar *)&DAT_00360a30,(uint *)0x0), iVar9 == 0)) {
        CRYPTO_lock(10,0x12,"md_rand.c",0x215);
        goto LAB_002b7210;
      }
      CRYPTO_lock(10,0x12,"md_rand.c",0x219);
    }
    EVP_MD_CTX_cleanup(&EStack_60);
    if (DAT_003605e8 == 0) {
      if (param_3 == 0) {
        ERR_put_error(0x24,100,100,"md_rand.c",0x221);
        ERR_add_error_data(1,
                           "You need to read the OpenSSL FAQ, http://www.openssl.org/support/faq.html"
                          );
        return 0;
      }
      return 0;
    }
  }
  return 1;
}

