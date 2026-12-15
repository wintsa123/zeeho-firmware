// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0027add0
// address: 0x27add0
// body: available
// range: 0x27add0-0x27bb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027add0(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  short *psVar13;
  undefined8 uVar14;
  X509 *pXVar15;
  X509_NAME *pXVar16;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_OBJECT *o;
  GENERAL_NAMES *a;
  int *piVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  NAME_CONSTRAINTS *nc;
  uint local_14;
  X509 *local_8;
  
  lVar19 = *(long *)(param_1 + 0xe8);
  iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
  OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar2 + -1);
  iVar3 = FUN_00279454();
  if ((iVar2 == 1) && (*(int *)(param_1 + 0x94) == 1)) {
    lVar20 = *(long *)(param_1 + 0x10);
    uVar18 = (uint)(lVar20 != 0);
    if ((lVar19 == 0) ||
       (((*(uint *)(lVar19 + 0x28) & 3) != 0 || ((*(uint *)(lVar19 + 0x28) & 0xc) == 0)))) {
      if ((lVar20 == 0) ||
         (uVar11 = *(ulong *)(*(long *)(param_1 + 0x20) + 0x18), ((uint)uVar11 >> 0xf & 1) != 0)) {
        bVar1 = true;
        local_14 = 0;
        uVar18 = uVar18 | 2;
        if (lVar20 != 0) goto LAB_0027af08;
LAB_0027ae58:
        if (lVar19 == 0) goto LAB_0027af5c;
        goto LAB_0027ae5c;
      }
      local_14 = ((uint)(uVar11 >> 0x14) ^ 1) & 1;
      bVar1 = true;
LAB_0027af08:
      lVar20 = OPENSSL_sk_dup(lVar20);
      if (lVar20 != 0) goto LAB_0027ae58;
      iVar2 = 0xb5a;
    }
    else {
      if (lVar20 != 0) {
        bVar1 = false;
        local_14 = 0;
        uVar18 = 1;
        goto LAB_0027af08;
      }
      uVar18 = 0;
      bVar1 = false;
      local_14 = 0;
LAB_0027ae5c:
      iVar2 = OPENSSL_sk_num(*(undefined8 *)(lVar19 + 8));
      if ((iVar2 < 1) || (*(long *)(lVar19 + 0x10) == 0)) {
LAB_0027af5c:
        lVar12 = *(long *)(param_1 + 0x20);
        if (0x3fffffff < *(int *)(lVar12 + 0x28)) {
          *(undefined4 *)(lVar12 + 0x28) = 0x3fffffff;
        }
        iVar2 = *(int *)(lVar12 + 0x28) + 1;
        iVar8 = 0;
        iVar10 = 3;
LAB_0027af98:
        while( true ) {
          if (uVar18 == 0) goto LAB_0027b1b8;
          local_8 = (X509 *)0x0;
          if ((uVar18 >> 1 & 1) == 0) goto LAB_0027bb20;
          iVar5 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
          iVar9 = iVar8;
          if ((uVar18 & 4) == 0) {
            iVar9 = iVar5;
          }
          pXVar15 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar9 + -1);
          if (iVar5 <= iVar2) break;
LAB_0027b1a4:
          if ((uVar18 & 1) == 0) {
            if (uVar18 >> 2 == 0) {
              if ((local_14 != 0) && (1 < *(int *)(param_1 + 0x94))) {
                uVar18 = uVar18 | 4;
                iVar8 = *(int *)(param_1 + 0x94) + -1;
                iVar3 = 0;
                goto LAB_0027bb20;
              }
              goto LAB_0027b1b8;
            }
            iVar8 = iVar8 + -1;
            if (iVar8 < 1) goto LAB_0027b1b8;
          }
          else {
LAB_0027bb20:
            if ((uVar18 & 1) != 0) {
              iVar9 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
              if (iVar9 != *(int *)(param_1 + 0x94)) {
                iVar8 = 0xc3c;
LAB_0027b228:
                ERR_put_error(0xb,0x6a,0x44,"crypto/x509/x509_vfy.c",iVar8);
LAB_0027b0ac:
                uVar4 = 1;
                goto LAB_0027b00c;
              }
              uVar14 = OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar9 + -1);
              if ((iVar3 == 0 && iVar9 <= iVar2) &&
                 (local_8 = (X509 *)FUN_0027a060(param_1,lVar20,uVar14), local_8 != (X509 *)0x0)) {
                OPENSSL_sk_delete_ptr(lVar20,local_8);
                iVar3 = OPENSSL_sk_push(*(undefined8 *)(param_1 + 0x98),local_8);
                if (iVar3 == 0) {
                  iVar8 = 0xc54;
                  goto LAB_0027b158;
                }
                X509_up_ref(local_8);
                *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
                iVar3 = FUN_00279454(local_8);
                iVar10 = FUN_00279794(param_1,*(int *)(param_1 + 0x94) + -1);
                if (iVar10 - 1U < 2) {
                  uVar18 = 0;
                }
              }
              else {
                uVar18 = uVar18 & 0xfffffffe;
                if (bVar1) {
                  uVar18 = uVar18 | 2;
                }
              }
            }
          }
        }
        uVar14 = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x98) = 0;
        iVar6 = (**(code **)(param_1 + 0x40))(&local_8,param_1,pXVar15);
        *(undefined8 *)(param_1 + 0x98) = uVar14;
        if (iVar6 < 0) {
          uVar4 = 0x46;
        }
        else {
          if (iVar6 == 0) goto LAB_0027b1a4;
          if ((uVar18 & 4) != 0) {
            if ((0 < iVar9 && iVar9 < iVar5) && (iVar3 == 0)) {
              uVar18 = uVar18 & 0xfffffffb;
              do {
                iVar5 = iVar5 + -1;
                pXVar15 = (X509 *)OPENSSL_sk_pop(*(undefined8 *)(param_1 + 0x98));
                X509_free(pXVar15);
              } while (iVar9 < iVar5);
              *(int *)(param_1 + 0x94) = iVar5;
              if (lVar19 != 0) {
                iVar3 = OPENSSL_sk_num(*(undefined8 *)(lVar19 + 8));
                if ((0 < iVar3) && (*(int *)(param_1 + 0x94) <= *(int *)(lVar19 + 0x2c))) {
                  *(undefined4 *)(lVar19 + 0x2c) = 0xffffffff;
                  X509_free(*(X509 **)(lVar19 + 0x20));
                  *(undefined8 *)(lVar19 + 0x20) = 0;
                }
                iVar3 = OPENSSL_sk_num(*(undefined8 *)(lVar19 + 8));
                if ((0 < iVar3) && (*(int *)(param_1 + 0x94) <= *(int *)(lVar19 + 0x30))) {
                  *(undefined4 *)(lVar19 + 0x30) = 0xffffffff;
                }
              }
              goto LAB_0027b134;
            }
            ERR_put_error(0xb,0x6a,0x44,"crypto/x509/x509_vfy.c",0xbc9);
            X509_free(local_8);
            goto LAB_0027b0ac;
          }
          if (iVar3 != 0) {
            if (iVar5 == *(int *)(param_1 + 0x94)) {
              iVar9 = X509_cmp(pXVar15,local_8);
              if (iVar9 != 0) {
                X509_free(local_8);
                goto LAB_0027b1a4;
              }
              X509_free(pXVar15);
              iVar5 = iVar5 + -1;
              *(int *)(param_1 + 0x94) = iVar5;
              OPENSSL_sk_set(*(undefined8 *)(param_1 + 0x98),iVar5,local_8);
            }
LAB_0027b218:
            if (iVar5 < *(int *)(param_1 + 0x94)) {
              iVar8 = 0xc0f;
              goto LAB_0027b228;
            }
            iVar10 = FUN_00279a4c(param_1,iVar5);
            if (iVar10 - 1U < 2) goto LAB_0027b1b8;
            uVar18 = uVar18 & 0xfffffffe;
            if (iVar3 != 0) goto LAB_0027b1a4;
            goto LAB_0027af98;
          }
LAB_0027b134:
          pXVar15 = local_8;
          iVar3 = OPENSSL_sk_push(*(undefined8 *)(param_1 + 0x98),local_8);
          if (iVar3 != 0) {
            iVar3 = FUN_00279454(pXVar15);
            goto LAB_0027b218;
          }
          X509_free(local_8);
          iVar8 = 0xbe7;
LAB_0027b158:
          iVar3 = 0;
          ERR_put_error(0xb,0x6a,0x41,"crypto/x509/x509_vfy.c",iVar8);
          uVar4 = 0x11;
        }
LAB_0027b00c:
        iVar10 = 2;
        *(undefined4 *)(param_1 + 0xb0) = uVar4;
        goto LAB_0027b1b8;
      }
      if ((lVar20 != 0) || (lVar20 = OPENSSL_sk_new_null(), lVar20 != 0)) {
        for (iVar2 = 0; iVar8 = OPENSSL_sk_num(*(undefined8 *)(lVar19 + 0x10)), iVar2 < iVar8;
            iVar2 = iVar2 + 1) {
          uVar14 = OPENSSL_sk_value(*(undefined8 *)(lVar19 + 0x10),iVar2);
          iVar8 = OPENSSL_sk_push(lVar20,uVar14);
          if (iVar8 == 0) {
            OPENSSL_sk_free(lVar20);
            ERR_put_error(0xb,0x6a,0x41,"crypto/x509/x509_vfy.c",0xb72);
            *(undefined4 *)(param_1 + 0xb0) = 0x11;
            iVar2 = 0;
            goto LAB_0027aeb4;
          }
        }
        goto LAB_0027af5c;
      }
      iVar2 = 0xb6b;
    }
    ERR_put_error(0xb,0x6a,0x41,"crypto/x509/x509_vfy.c",iVar2);
    uVar4 = 0x11;
  }
  else {
    ERR_put_error(0xb,0x6a,0x44,"crypto/x509/x509_vfy.c",0xb3c);
    uVar4 = 1;
  }
  *(undefined4 *)(param_1 + 0xb0) = uVar4;
LAB_0027aeb0:
  iVar2 = 0;
LAB_0027aeb4:
  X509_get_pubkey_parameters((EVP_PKEY *)0x0,*(stack_st_X509 **)(param_1 + 0x98));
  if (((iVar2 != 0) && (iVar2 = (**(code **)(param_1 + 0x50))(param_1), iVar2 != 0)) &&
     ((iVar2 = X509_chain_check_suiteb
                         (param_1 + 0xac,0,*(undefined8 *)(param_1 + 0x98),
                          *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18)), iVar2 == 0 ||
      (iVar2 = FUN_00279090(param_1,0,*(undefined4 *)(param_1 + 0xac),iVar2), iVar2 != 0)))) {
    if (*(code **)(param_1 + 0x30) == (code *)0x0) {
      iVar2 = FUN_0027a13c(param_1);
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(param_1);
    }
    if (iVar2 != 0) {
      iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
LAB_0027b87c:
      do {
        iVar2 = iVar2 + -1;
        if (iVar2 < 0) {
          iVar2 = X509v3_asid_validate_path(param_1);
          if (iVar2 == 0) {
            return 0;
          }
          uVar14 = X509v3_addr_validate_path(param_1);
          if ((int)uVar14 == 0) {
            return 0;
          }
          if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 7 & 1) == 0) {
            return uVar14;
          }
          uVar14 = (**(code **)(param_1 + 0x70))(param_1);
          return uVar14;
        }
        pXVar15 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar2);
      } while ((iVar2 != 0) && (((uint)pXVar15[1].valid >> 5 & 1) != 0));
      if (((uint)pXVar15[1].valid >> 10 & 1) == 0) goto LAB_0027b8f4;
      pXVar16 = X509_get_subject_name(pXVar15);
      name = X509_get_issuer_name(pXVar15);
      iVar8 = X509_NAME_entry_count(pXVar16);
      iVar3 = iVar8 + -1;
      if (iVar3 < 1) {
LAB_0027b9a4:
        iVar3 = 0x48;
      }
      else {
        iVar10 = X509_NAME_entry_count(pXVar16);
        iVar9 = X509_NAME_entry_count(name);
        if (iVar10 != iVar9 + 1) goto LAB_0027b9a4;
        X509_NAME_get_entry(pXVar16,iVar3);
        iVar10 = X509_NAME_ENTRY_set();
        X509_NAME_get_entry(pXVar16,iVar8 + -2);
        iVar8 = X509_NAME_ENTRY_set();
        if (iVar10 == iVar8) goto LAB_0027b9a4;
        pXVar16 = X509_NAME_dup(pXVar16);
        if (pXVar16 == (X509_NAME *)0x0) {
          ERR_put_error(0xb,0x95,0x41,"crypto/x509/x509_vfy.c",0x284);
          *(undefined4 *)(param_1 + 0xb0) = 0x11;
          return 0;
        }
        ne = X509_NAME_delete_entry(pXVar16,iVar3);
        o = X509_NAME_ENTRY_get_object(ne);
        iVar3 = OBJ_obj2nid(o);
        if (iVar3 == 0xd) {
          iVar8 = X509_NAME_cmp(pXVar16,name);
          iVar3 = 0;
          if (iVar8 != 0) goto LAB_0027ba78;
        }
        else {
LAB_0027ba78:
          iVar3 = 0x48;
        }
        X509_NAME_ENTRY_free(ne);
        X509_NAME_free(pXVar16);
        if (iVar3 == 0) goto LAB_0027b8f4;
      }
      iVar3 = FUN_00279090(param_1,pXVar15,iVar2,iVar3);
      if (iVar3 == 0) {
        return 0;
      }
LAB_0027b8f4:
      iVar3 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
LAB_0027b900:
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 <= iVar2) goto LAB_0027b87c;
        lVar19 = OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar3);
        nc = *(NAME_CONSTRAINTS **)(lVar19 + 0x118);
        if (nc != (NAME_CONSTRAINTS *)0x0) {
          iVar8 = NAME_CONSTRAINTS_check(pXVar15,nc);
          if (iVar2 == 0 && iVar8 == 0) {
            uVar18 = *(uint *)(*(long *)(param_1 + 0x20) + 0x40);
            if ((uVar18 >> 5 & 1) != 0) goto LAB_0027b900;
            if (((uVar18 & 1) == 0) &&
               (a = X509_get_ext_d2i(pXVar15,0x55,(int *)0x0,(int *)0x0), a != (GENERAL_NAMES *)0x0)
               ) {
              iVar8 = 0;
              while( true ) {
                iVar10 = OPENSSL_sk_num(a);
                bVar1 = false;
                if (iVar10 <= iVar8) break;
                piVar17 = (int *)OPENSSL_sk_value(a,iVar8);
                if (*piVar17 == 2) {
                  bVar1 = true;
                  break;
                }
                iVar8 = iVar8 + 1;
              }
              GENERAL_NAMES_free(a);
              if (bVar1) goto LAB_0027b900;
            }
            iVar8 = NAME_CONSTRAINTS_check_CN(pXVar15,nc);
          }
          if (iVar8 != 0) {
            if (iVar8 == 0x11) {
              return 0;
            }
            iVar8 = FUN_00279090(param_1,pXVar15,iVar2,iVar8);
            if (iVar8 == 0) {
              return 0;
            }
          }
        }
      } while( true );
    }
  }
  return 0;
LAB_0027b1b8:
  OPENSSL_sk_free(lVar20);
  iVar8 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
  if (iVar2 < iVar8) {
LAB_0027b47c:
    if (iVar10 != 1) {
      if (iVar10 == 2) {
        X509_get_pubkey_parameters((EVP_PKEY *)0x0,*(stack_st_X509 **)(param_1 + 0x98));
        return 0;
      }
      goto LAB_0027b48c;
    }
  }
  else {
    if (lVar19 == 0 || iVar10 != 3) {
      if (iVar10 != 3) goto LAB_0027b47c;
    }
    else if ((*(uint *)(lVar19 + 0x28) >> 2 & 1) != 0) {
      iVar10 = 0;
      lVar20 = *(long *)(param_1 + 0xe8);
      iVar9 = *(int *)(param_1 + 0x94) + -1;
      pXVar15 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar9);
      iVar5 = OPENSSL_sk_num(*(undefined8 *)(lVar20 + 8));
LAB_0027b36c:
      if (iVar10 < iVar5) {
        psVar13 = (short *)OPENSSL_sk_value(*(undefined8 *)(lVar20 + 8),iVar10);
        if (((*psVar13 != 0x102) || ((char)psVar13[1] != '\0')) ||
           (iVar6 = X509_verify(pXVar15,*(EVP_PKEY **)(psVar13 + 0xc)), iVar6 < 1))
        goto LAB_0027b390;
        X509_free(*(X509 **)(lVar20 + 0x20));
        *(undefined8 *)(lVar20 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0xf0) = 1;
        uVar14 = *(undefined8 *)(param_1 + 0x98);
        *(short **)(lVar20 + 0x18) = psVar13;
        *(int *)(lVar20 + 0x2c) = iVar9;
        for (iVar2 = OPENSSL_sk_num(uVar14); *(int *)(param_1 + 0x94) < iVar2; iVar2 = iVar2 + -1) {
          pXVar15 = (X509 *)OPENSSL_sk_pop(*(undefined8 *)(param_1 + 0x98));
          X509_free(pXVar15);
        }
        goto LAB_0027b3ec;
      }
    }
    if (iVar8 == *(int *)(param_1 + 0x94)) {
      iVar10 = FUN_00279a4c(param_1,iVar8);
      goto LAB_0027b47c;
    }
LAB_0027b48c:
    iVar8 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
    if (iVar2 < iVar8) {
      uVar14 = 0x16;
    }
    else if (((lVar19 == 0) || (iVar2 = OPENSSL_sk_num(*(undefined8 *)(lVar19 + 8)), iVar2 < 1)) ||
            (((*(uint *)(lVar19 + 0x28) & 3) != 0 && (*(int *)(lVar19 + 0x30) < 0)))) {
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0x94) < iVar8) {
          uVar14 = 2;
        }
        else {
          uVar14 = 0x14;
        }
      }
      else {
        iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
        if (iVar2 == 1) {
          uVar14 = 0x12;
        }
        else {
          uVar14 = 0x13;
        }
      }
    }
    else {
      uVar14 = 0x41;
    }
    iVar2 = FUN_00279090(param_1,0,iVar8 + -1,uVar14);
    if (iVar2 == 0) goto LAB_0027aeb0;
  }
LAB_0027b3ec:
  iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
  if (*(long *)(param_1 + 0xd8) == 0) {
    iVar3 = *(int *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar18 = (uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 6 & 1;
  }
  else {
    uVar18 = 0;
    iVar3 = 6;
  }
  iVar8 = 0;
  iVar9 = 0;
  iVar5 = -1;
  for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
    pXVar15 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar10);
    if ((((((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 4 & 1) == 0) &&
         (((uint)pXVar15[1].valid >> 9 & 1) != 0)) &&
        (iVar6 = FUN_00279090(param_1,pXVar15,iVar10,0x22), iVar6 == 0)) ||
       (((uVar18 == 0 && (((uint)pXVar15[1].valid >> 10 & 1) != 0)) &&
        (iVar6 = FUN_00279090(param_1,pXVar15,iVar10,0x28), iVar6 == 0)))) goto LAB_0027aeb0;
    uVar7 = X509_check_ca(pXVar15);
    if (iVar5 == -1) {
      if ((((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 5 & 1) != 0) && (1 < uVar7))
      {
LAB_0027b6b0:
        *(undefined4 *)(param_1 + 0xb0) = 0x18;
LAB_0027b6b8:
        iVar6 = FUN_00279090(param_1,pXVar15,iVar10,0);
        if (iVar6 == 0) goto LAB_0027aeb0;
      }
    }
    else if (iVar5 == 0) {
      if (uVar7 != 0) {
        *(undefined4 *)(param_1 + 0xb0) = 0x25;
        goto LAB_0027b6b8;
      }
    }
    else if ((uVar7 == 0) ||
            (((iVar10 + 1 < iVar2 ||
              (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 5 & 1) != 0)) &&
             (uVar7 != 1)))) goto LAB_0027b6b0;
    if (0 < iVar3) {
      if ((iVar10 < *(int *)(param_1 + 0x94)) ||
         (iVar3 != *(int *)(*(long *)(param_1 + 0x20) + 0x20))) {
LAB_0027b614:
        iVar5 = X509_check_purpose(pXVar15,iVar3,(uint)(0 < iVar5));
        if ((iVar5 == 0) ||
           ((iVar5 != 1 && (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 5 & 1) != 0)
            ))) {
LAB_0027b640:
          iVar5 = FUN_00279090(param_1,pXVar15,iVar10,0x1a);
          if (iVar5 == 0) goto LAB_0027aeb0;
        }
      }
      else {
        iVar6 = X509_check_trust(pXVar15,*(int *)(*(long *)(param_1 + 0x20) + 0x24),4);
        if (iVar6 != 1) {
          if (iVar6 != 2) goto LAB_0027b614;
          goto LAB_0027b640;
        }
      }
    }
    if (iVar10 < 2) {
      if (iVar10 != 0) goto LAB_0027b66c;
    }
    else {
      if (((pXVar15[1].sig_alg != (X509_ALGOR *)0xffffffffffffffff) &&
          ((long)&(pXVar15[1].sig_alg)->algorithm + (long)iVar8 < (long)iVar9)) &&
         (iVar5 = FUN_00279090(param_1,pXVar15,iVar10,0x19), iVar5 == 0)) goto LAB_0027aeb0;
LAB_0027b66c:
      if ((pXVar15[1].valid & 0x20U) == 0) {
        iVar9 = iVar9 + 1;
      }
    }
    if (((uint)pXVar15[1].valid >> 10 & 1) == 0) {
      iVar5 = 1;
    }
    else {
      if (pXVar15[1].signature != (ASN1_BIT_STRING *)0xffffffffffffffff) {
        if (((long)pXVar15[1].signature < (long)iVar8) &&
           (iVar8 = FUN_00279090(param_1,pXVar15,iVar10,0x26), iVar8 == 0)) goto LAB_0027aeb0;
        iVar8 = *(int *)&pXVar15[1].signature;
      }
      iVar8 = iVar8 + 1;
      iVar5 = 0;
    }
  }
  iVar2 = OPENSSL_sk_num();
  if (0 < *(int *)(*(long *)(param_1 + 0x20) + 0x2c)) {
    for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
      uVar14 = OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar3);
      if (((iVar3 != 0) && (iVar8 = FUN_00279724(param_1 + 0x20,uVar14), iVar8 == 0)) &&
         (iVar8 = FUN_00279090(param_1,uVar14,iVar3,0x43), iVar8 == 0)) goto LAB_0027aeb0;
      if (iVar3 < iVar2 + -1) {
        local_8 = (X509 *)CONCAT44(local_8._4_4_,0xffffffff);
        iVar8 = *(int *)(*(long *)(param_1 + 0x20) + 0x2c);
        if (0 < iVar8) {
          iVar10 = X509_get_signature_info(uVar14,0,0,&local_8,0);
          if (iVar10 != 0) {
            if (5 < iVar8) {
              iVar8 = 5;
            }
            if (*(int *)(&DAT_002d2558 + (long)(iVar8 + -1) * 4) <= (int)local_8) goto LAB_0027b750;
          }
          iVar8 = FUN_00279090(param_1,uVar14,iVar3,0x44);
          if (iVar8 == 0) goto LAB_0027aeb0;
        }
      }
LAB_0027b750:
    }
  }
  iVar2 = FUN_00279c70(param_1);
  goto LAB_0027aeb4;
LAB_0027b390:
  iVar10 = iVar10 + 1;
  goto LAB_0027b36c;
}

