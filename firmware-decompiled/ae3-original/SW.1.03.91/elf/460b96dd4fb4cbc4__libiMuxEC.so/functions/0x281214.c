// 功能：功能未能确认；可见对 sk_new_null、BIO_s_file 的调用。
// rea decompile_all
// name: FUN_00281214
// address: 0x281214
// body: available
// range: 0x281214-0x281217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00281214(undefined8 *param_1,void *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  _STACK *sk;
  BIO_METHOD *type;
  BIO *bp;
  long lVar6;
  TXT_DB *db;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  _STACK *p_Var10;
  undefined8 *puVar11;
  char *pcVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined4 uStack_1c;
  char *pcStack_10;
  
  sk = sk_new_null();
  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    SRP_user_pwd_free();
    sk_free(sk);
    return 3;
  }
  lVar6 = BIO_ctrl(bp,0x6c,3,param_2);
  if (lVar6 < 1) {
    uStack_1c = 3;
    SRP_user_pwd_free(0);
    goto LAB_00281378;
  }
  db = TXT_DB_read(bp,6);
  if (db == (TXT_DB *)0x0) {
    SRP_user_pwd_free();
    uStack_1c = 1;
    goto LAB_00281378;
  }
  pcStack_10 = (char *)param_1[2];
  if (pcStack_10 != (char *)0x0) {
    plVar7 = (long *)SRP_get_default_gN(0);
    pcStack_10 = (char *)*plVar7;
  }
  iVar3 = 0;
  uStack_1c = 4;
  iVar2 = sk_num(&db->data->stack);
  if (0 < iVar2) {
    do {
      puVar8 = sk_value(&db->data->stack,iVar3);
      if (*(char *)*puVar8 == 'I') {
        puVar11 = CRYPTO_malloc(0x18,"srp_vfy.c",0x1b1);
        if (puVar11 == (undefined8 *)0x0) {
          puVar11 = (undefined8 *)0x0;
          goto LAB_00281694;
        }
        pcVar12 = BUF_strdup((char *)puVar8[3]);
        *puVar11 = pcVar12;
        if (pcVar12 != (char *)0x0) {
          p_Var10 = (_STACK *)param_1[1];
          pcVar13 = (char *)puVar8[1];
          if (p_Var10 == (_STACK *)0x0) {
            puVar11[2] = 0;
          }
          else {
            iVar2 = 0;
            do {
              iVar5 = sk_num(p_Var10);
              if (iVar5 <= iVar2) {
                puVar9 = (undefined8 *)FUN_00281090(pcVar13);
                if (puVar9 == (undefined8 *)0x0) {
                  pcVar12 = (char *)*puVar11;
                  puVar11[2] = 0;
                  goto LAB_00281630;
                }
                iVar2 = sk_insert(p_Var10,puVar9,0);
                if (0 < iVar2) {
                  lVar6 = puVar9[1];
                  goto LAB_00281568;
                }
                CRYPTO_free((void *)*puVar9);
                BN_free((BIGNUM *)puVar9[1]);
                CRYPTO_free(puVar9);
                pcVar12 = (char *)*puVar11;
                puVar11[2] = 0;
                goto LAB_00281630;
              }
              puVar9 = sk_value(p_Var10,iVar2);
              iVar2 = iVar2 + 1;
              iVar5 = strcmp((char *)*puVar9,pcVar13);
            } while (iVar5 != 0);
            lVar6 = puVar9[1];
LAB_00281568:
            puVar11[2] = lVar6;
            if (lVar6 != 0) {
              p_Var10 = (_STACK *)param_1[1];
              pcVar12 = (char *)puVar8[2];
              if (p_Var10 == (_STACK *)0x0) {
LAB_002816b4:
                pcVar12 = (char *)*puVar11;
                puVar11[1] = 0;
                goto LAB_00281630;
              }
              iVar2 = 0;
              do {
                iVar5 = sk_num(p_Var10);
                if (iVar5 <= iVar2) {
                  puVar9 = (undefined8 *)FUN_00281090(pcVar12);
                  if (puVar9 == (undefined8 *)0x0) goto LAB_002816b4;
                  iVar2 = sk_insert(p_Var10,puVar9,0);
                  if (0 < iVar2) {
                    lVar6 = puVar9[1];
                    goto LAB_002815e4;
                  }
                  CRYPTO_free((void *)*puVar9);
                  BN_free((BIGNUM *)puVar9[1]);
                  CRYPTO_free(puVar9);
                  pcVar12 = (char *)*puVar11;
                  puVar11[1] = 0;
                  goto LAB_00281630;
                }
                puVar9 = sk_value(p_Var10,iVar2);
                iVar5 = strcmp((char *)*puVar9,pcVar12);
                iVar2 = iVar2 + 1;
              } while (iVar5 != 0);
              lVar6 = puVar9[1];
LAB_002815e4:
              puVar11[1] = lVar6;
              if ((lVar6 != 0) && (iVar2 = sk_insert(sk,puVar11,0), iVar2 != 0)) {
                if (param_1[2] != 0) {
                  pcStack_10 = (char *)puVar8[3];
                }
                goto LAB_002812fc;
              }
            }
            pcVar12 = (char *)*puVar11;
          }
        }
LAB_00281630:
        CRYPTO_free(pcVar12);
        CRYPTO_free(puVar11);
        goto LAB_0028163c;
      }
      if (*(char *)*puVar8 == 'V') {
        pcVar12 = (char *)puVar8[4];
        if (sk != (_STACK *)0x0) {
          iVar2 = 0;
          if (pcVar12 == (char *)0x0) {
            for (; iVar5 = sk_num(sk), iVar2 < iVar5; iVar2 = iVar2 + 1) {
              puVar9 = sk_value(sk,iVar2);
              if (puVar9 != (undefined8 *)0x0) goto LAB_00281438;
            }
          }
          else {
            while( true ) {
              iVar4 = sk_num(sk);
              iVar5 = iVar2;
              if (iVar4 <= iVar2) break;
              while( true ) {
                iVar2 = iVar5 + 1;
                puVar9 = sk_value(sk,iVar5);
                if (puVar9 == (undefined8 *)0x0) break;
                iVar5 = strcmp((char *)*puVar9,pcVar12);
                if (iVar5 == 0) goto LAB_00281438;
                iVar4 = sk_num(sk);
                iVar5 = iVar2;
                if (iVar4 <= iVar2) goto LAB_002813f8;
              }
            }
          }
        }
LAB_002813f8:
        puVar9 = (undefined8 *)SRP_get_default_gN(pcVar12);
        if (puVar9 != (undefined8 *)0x0) {
LAB_00281438:
          puVar11 = CRYPTO_malloc(0x30,"srp_vfy.c",0xcf);
          if (puVar11 == (undefined8 *)0x0) {
LAB_0028168c:
            uStack_1c = 4;
            goto LAB_00281694;
          }
          puVar11[1] = 0;
          *puVar11 = 0;
          uVar14 = puVar9[1];
          uVar1 = puVar9[2];
          puVar11[5] = 0;
          pcVar12 = (char *)puVar8[3];
          pcVar13 = (char *)puVar8[5];
          puVar11[2] = 0;
          puVar11[3] = uVar14;
          puVar11[4] = uVar1;
          if (pcVar12 != (char *)0x0) {
            pcVar12 = BUF_strdup(pcVar12);
            *puVar11 = pcVar12;
            if (pcVar12 == (char *)0x0) goto LAB_0028168c;
          }
          if (pcVar13 != (char *)0x0) {
            pcVar12 = BUF_strdup(pcVar13);
            puVar11[5] = pcVar12;
            if (pcVar12 == (char *)0x0) goto LAB_0028168c;
          }
          iVar2 = FUN_00280fd8(puVar11 + 1,puVar11 + 2,puVar8[2],puVar8[1]);
          if ((iVar2 == 0) || (iVar2 = sk_insert((_STACK *)*param_1,puVar11,0), iVar2 == 0))
          goto LAB_002816dc;
          uStack_1c = 2;
        }
      }
LAB_002812fc:
      iVar3 = iVar3 + 1;
      iVar2 = sk_num(&db->data->stack);
    } while (iVar3 < iVar2);
  }
  if (pcStack_10 == (char *)0x0) {
    uStack_1c = 0;
LAB_0028163c:
    SRP_user_pwd_free(0);
  }
  else {
    iVar2 = 0;
    if (sk != (_STACK *)0x0) {
      do {
        iVar3 = sk_num(sk);
        if (iVar3 <= iVar2) goto LAB_002816cc;
        iVar3 = iVar2 + 1;
        puVar8 = sk_value(sk,iVar2);
        iVar2 = iVar3;
      } while ((puVar8 == (undefined8 *)0x0) ||
              (iVar3 = strcmp((char *)*puVar8,pcStack_10), iVar3 != 0));
LAB_00281358:
      uVar14 = puVar8[1];
      uStack_1c = 0;
      param_1[4] = puVar8[2];
      param_1[3] = uVar14;
      goto LAB_0028163c;
    }
LAB_002816cc:
    puVar8 = (undefined8 *)SRP_get_default_gN(pcStack_10);
    if (puVar8 != (undefined8 *)0x0) goto LAB_00281358;
    puVar11 = (undefined8 *)0x0;
LAB_002816dc:
    uStack_1c = 2;
LAB_00281694:
    SRP_user_pwd_free(puVar11);
  }
  TXT_DB_free(db);
LAB_00281378:
  BIO_free_all(bp);
  sk_free(sk);
  return uStack_1c;
}

