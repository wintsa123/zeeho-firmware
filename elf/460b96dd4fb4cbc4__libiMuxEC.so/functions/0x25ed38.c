// 功能：功能未能确认；可见对 ERR_put_error、sk_new_null 的调用。
// rea decompile_all
// name: X509_verify_cert
// address: 0x25ed38
// body: available
// range: 0x25ed38-0x25fb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_verify_cert(X509_STORE_CTX *ctx)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  _STACK *p_Var9;
  X509 *pXVar10;
  X509 *pXVar11;
  ulong uVar12;
  long lVar13;
  X509_NAME *pXVar14;
  X509_NAME *name;
  void *pvVar15;
  X509 *pXVar16;
  X509_NAME_ENTRY *pXVar17;
  ASN1_OBJECT *o;
  _func_1856 *p_Var18;
  _STACK *p_Var19;
  X509_VERIFY_PARAM *pXVar20;
  char *pcVar21;
  uint uVar22;
  _func_1856 *p_Var23;
  _func_1864 *p_Var24;
  X509 *local_30;
  int local_20;
  X509 *local_8;
  
  pXVar20 = ctx->param;
  if (ctx->cert == (X509 *)0x0) {
    iVar8 = 0xca;
    iVar2 = 0x69;
LAB_0025f42c:
    ERR_put_error(0xb,0x7f,iVar2,"x509_vfy.c",iVar8);
    ctx->error = 0x41;
    return -1;
  }
  if (ctx->chain != (stack_st_X509 *)0x0) {
    iVar8 = 0xd3;
    iVar2 = 0x42;
    goto LAB_0025f42c;
  }
  p_Var23 = ctx->verify_cb;
  p_Var9 = sk_new_null();
  ctx->chain = (stack_st_X509 *)p_Var9;
  if ((p_Var9 == (_STACK *)0x0) || (iVar2 = sk_push(p_Var9,ctx->cert), iVar2 == 0)) {
    ERR_put_error(0xb,0x7f,0x41,"x509_vfy.c",0xe0);
    ctx->error = 0x11;
    X509_get_pubkey_parameters((EVP_PKEY *)0x0,ctx->chain);
  }
  else {
    CRYPTO_add_lock(&ctx->cert->references,1,3,"x509_vfy.c",0xe5);
    ctx->last_untrusted = 1;
    p_Var9 = (_STACK *)0x0;
    if ((&ctx->untrusted->stack == (_STACK *)0x0) ||
       (p_Var9 = sk_dup(&ctx->untrusted->stack), p_Var9 != (_STACK *)0x0)) {
      iVar2 = sk_num(&ctx->chain->stack);
      pXVar10 = sk_value(&ctx->chain->stack,iVar2 + -1);
      iVar8 = pXVar20->depth;
      if (iVar2 <= iVar8) {
        do {
          X509_check_purpose(pXVar10,-1,0);
          if (((uint)pXVar10->ex_flags >> 0xd & 1) != 0) break;
          if (((uint)ctx->param->flags >> 0xf & 1) != 0) {
            iVar3 = (*ctx->get_issuer)(&local_8,ctx,pXVar10);
            if (iVar3 < 0) {
              pXVar10 = (X509 *)0x0;
              ctx->error = 0x42;
              goto LAB_0025f384;
            }
            if (iVar3 != 0) {
              X509_free(local_8);
              p_Var19 = &ctx->chain->stack;
              goto LAB_0025eefc;
            }
          }
          if (ctx->untrusted == (stack_st_X509 *)0x0) break;
          iVar3 = 0;
          do {
            iVar4 = sk_num(p_Var9);
            if (iVar4 <= iVar3) {
              p_Var19 = &ctx->chain->stack;
              local_8 = (X509 *)0x0;
              goto LAB_0025eefc;
            }
            pXVar11 = sk_value(p_Var9,iVar3);
            iVar3 = iVar3 + 1;
            iVar4 = (*ctx->check_issued)(ctx,pXVar10,pXVar11);
          } while (iVar4 == 0);
          p_Var19 = &ctx->chain->stack;
          local_8 = pXVar11;
          if (pXVar11 == (X509 *)0x0) goto LAB_0025eefc;
          iVar3 = sk_push(p_Var19,pXVar11);
          if (iVar3 == 0) {
            ERR_put_error(0xb,0x7f,0x41,"x509_vfy.c",0x118);
            pXVar10 = (X509 *)0x0;
            iVar3 = -1;
            ctx->error = 0x11;
            goto LAB_0025f384;
          }
          CRYPTO_add_lock(&local_8->references,1,3,"x509_vfy.c",0x11d);
          iVar2 = iVar2 + 1;
          sk_delete_ptr(p_Var9,local_8);
          ctx->last_untrusted = ctx->last_untrusted + 1;
          pXVar10 = local_8;
        } while (iVar2 <= iVar8);
      }
      p_Var19 = &ctx->chain->stack;
LAB_0025eefc:
      pXVar10 = (X509 *)0x0;
      bVar1 = false;
      iVar3 = iVar2;
      do {
        iVar5 = sk_num(p_Var19);
        iVar5 = iVar5 + -1;
        pXVar11 = sk_value(&ctx->chain->stack,iVar5);
        X509_check_purpose(pXVar11,-1,0);
        iVar4 = iVar3;
        if (((uint)pXVar11->ex_flags >> 0xd & 1) != 0) {
          iVar6 = sk_num(&ctx->chain->stack);
          if (iVar6 == 1) {
            iVar3 = (*ctx->get_issuer)(&local_8,ctx,pXVar11);
            if (iVar3 < 1) {
              ctx->error_depth = iVar5;
              ctx->error = 0x12;
              ctx->current_cert = pXVar11;
            }
            else {
              iVar6 = X509_cmp(pXVar11,local_8);
              if (iVar6 == 0) {
                X509_free(pXVar11);
                pXVar11 = local_8;
                sk_set(&ctx->chain->stack,iVar5,local_8);
                ctx->last_untrusted = 0;
                goto LAB_0025f014;
              }
              ctx->error_depth = iVar5;
              ctx->error = 0x12;
              ctx->current_cert = pXVar11;
              if (iVar3 == 1) {
                X509_free(local_8);
              }
            }
            iVar5 = (*p_Var23)(0,ctx);
            iVar3 = 0;
            if (iVar5 == 0) goto LAB_0025f384;
            bVar1 = true;
          }
          else {
            iVar4 = iVar3 + -1;
            iVar2 = iVar2 + -1;
            pXVar10 = sk_pop(&ctx->chain->stack);
            ctx->last_untrusted = ctx->last_untrusted + -1;
            pXVar11 = sk_value(&ctx->chain->stack,iVar3 + -2);
          }
        }
LAB_0025f014:
        while ((iVar4 <= iVar8 &&
               (X509_check_purpose(pXVar11,-1,0), ((uint)pXVar11->ex_flags >> 0xd & 1) == 0))) {
          iVar3 = (*ctx->get_issuer)(&local_8,ctx,pXVar11);
          pXVar16 = local_8;
          if (iVar3 < 0) goto LAB_0025f5d4;
          p_Var19 = &ctx->chain->stack;
          if (iVar3 == 0) goto LAB_0025f020;
          iVar3 = sk_push(p_Var19,local_8);
          pXVar11 = pXVar16;
          iVar4 = iVar4 + 1;
          if (iVar3 == 0) {
            iVar3 = -1;
            X509_free(local_8);
            ERR_put_error(0xb,0x7f,0x41,"x509_vfy.c",0x174);
            ctx->error = 0x11;
            goto LAB_0025f384;
          }
        }
        p_Var19 = &ctx->chain->stack;
LAB_0025f020:
        p_Var18 = ctx->verify_cb;
        for (iVar5 = ctx->last_untrusted; iVar3 = sk_num(p_Var19), iVar5 < iVar3; iVar5 = iVar5 + 1)
        {
          pXVar16 = sk_value(&ctx->chain->stack,iVar5);
          iVar3 = X509_check_trust(pXVar16,ctx->param->trust,0);
          if (iVar3 == 1) goto LAB_0025f0b8;
          if (iVar3 == 2) {
            ctx->error_depth = iVar5;
            ctx->error = 0x1c;
            ctx->current_cert = pXVar16;
            iVar6 = (*p_Var18)(0,ctx);
            iVar3 = 0;
            if (iVar6 == 0) goto LAB_0025f384;
          }
          p_Var19 = &ctx->chain->stack;
        }
        uVar12 = ctx->param->flags;
        if (((uint)uVar12 >> 0x13 & 1) != 0) {
          iVar3 = ctx->last_untrusted;
          iVar5 = sk_num(&ctx->chain->stack);
          if (iVar3 < iVar5) goto LAB_0025f0b8;
          local_30 = (X509 *)0x0;
          iVar3 = 0;
          pXVar16 = sk_value(&ctx->chain->stack,0);
          p_Var24 = ctx->lookup_certs;
          pXVar14 = X509_get_subject_name(pXVar16);
          p_Var19 = &(*p_Var24)(ctx,pXVar14)->stack;
          if (p_Var19 == (_STACK *)0x0) {
LAB_0025f50c:
            uVar12 = ctx->param->flags;
            goto LAB_0025f514;
          }
          for (; iVar5 = sk_num(p_Var19), iVar3 < iVar5; iVar3 = iVar3 + 1) {
            local_30 = sk_value(p_Var19,iVar3);
            iVar5 = X509_cmp(local_30,pXVar16);
            if (iVar5 == 0) break;
          }
          iVar5 = sk_num(p_Var19);
          if (iVar5 <= iVar3) {
            sk_pop_free(p_Var19,X509_free);
            goto LAB_0025f50c;
          }
          CRYPTO_add_lock(&local_30->references,1,3,"x509_vfy.c",0xb6);
          sk_pop_free(p_Var19,X509_free);
          if (local_30 == (X509 *)0x0) goto LAB_0025f50c;
          sk_set(&ctx->chain->stack,0,local_30);
          X509_free(pXVar16);
          ctx->last_untrusted = 0;
          p_Var18 = ctx->verify_cb;
          if (ctx->parent != (X509_STORE_CTX *)0x0) goto LAB_0025f268;
LAB_0025f800:
          uVar12 = ctx->param->flags;
          lVar13 = ossl_safe_getenv("OPENSSL_ALLOW_PROXY_CERTS");
          uVar22 = (uint)uVar12 >> 6 & 1;
          if (lVar13 != 0) {
            uVar22 = 1;
          }
          local_20 = ctx->param->purpose;
LAB_0025f0d0:
          if (ctx->last_untrusted < 1) goto LAB_0025f268;
          iVar5 = -1;
          iVar8 = 0;
          iVar2 = 0;
          iVar4 = 0;
          goto LAB_0025f0ec;
        }
LAB_0025f514:
        if ((uVar12 & 0x108000) != 0) {
LAB_0025f56c:
          if (!bVar1) {
            if ((pXVar10 == (X509 *)0x0) ||
               (iVar2 = (*ctx->check_issued)(ctx,pXVar11,pXVar10), iVar2 == 0)) {
              ctx->current_cert = pXVar11;
              iVar2 = 0x14;
              if (ctx->last_untrusted < iVar4) {
                iVar2 = 2;
              }
              ctx->error = iVar2;
            }
            else {
              iVar4 = iVar4 + 1;
              sk_push(&ctx->chain->stack,pXVar10);
              ctx->last_untrusted = iVar4;
              ctx->error = 0x13;
              ctx->current_cert = pXVar10;
              pXVar10 = (X509 *)0x0;
            }
            ctx->error_depth = iVar4 + -1;
            iVar2 = (*p_Var23)(0,ctx);
            iVar3 = 0;
            if (iVar2 == 0) goto LAB_0025f384;
            bVar1 = true;
          }
LAB_0025f0b8:
          p_Var18 = ctx->verify_cb;
          if (ctx->parent == (X509_STORE_CTX *)0x0) goto LAB_0025f800;
          uVar22 = 0;
          local_20 = 6;
          goto LAB_0025f0d0;
        }
        iVar5 = iVar2 + -1;
        do {
          iVar2 = iVar5;
          if (iVar2 + 1 < 2) goto LAB_0025f56c;
          pXVar16 = sk_value(&ctx->chain->stack,iVar2 + -1);
          iVar3 = (*ctx->get_issuer)(&local_8,ctx,pXVar16);
          if (iVar3 < 0) goto LAB_0025f5d4;
          iVar5 = iVar2 + -1;
        } while (iVar3 == 0);
        X509_free(local_8);
        iVar3 = iVar4;
        if (iVar2 < iVar4) {
          do {
            iVar4 = iVar4 + -1;
            local_8 = sk_pop(&ctx->chain->stack);
            X509_free(local_8);
          } while (iVar2 != iVar4);
          iVar3 = iVar2;
        }
        iVar4 = sk_num(&ctx->chain->stack);
        ctx->last_untrusted = iVar4;
        p_Var19 = &ctx->chain->stack;
      } while( true );
    }
    ERR_put_error(0xb,0x7f,0x41,"x509_vfy.c",0xeb);
    ctx->error = 0x11;
    X509_get_pubkey_parameters((EVP_PKEY *)0x0,ctx->chain);
  }
  iVar3 = -1;
  goto LAB_0025edb0;
LAB_0025f5d4:
  ctx->error = 0x42;
LAB_0025f384:
  X509_get_pubkey_parameters((EVP_PKEY *)0x0,ctx->chain);
  goto LAB_0025f390;
LAB_0025f0ec:
  do {
    pXVar11 = sk_value(&ctx->chain->stack,iVar8);
    if ((((uint)ctx->param->flags >> 4 & 1) == 0) && (((uint)pXVar11->ex_flags >> 9 & 1) != 0)) {
      ctx->error_depth = iVar8;
      ctx->error = 0x22;
      ctx->current_cert = pXVar11;
      iVar6 = (*p_Var18)(0,ctx);
      iVar3 = 0;
      if (iVar6 == 0) goto LAB_0025f384;
    }
    if ((uVar22 == 0) && (((uint)pXVar11->ex_flags >> 10 & 1) != 0)) {
      ctx->error_depth = iVar8;
      ctx->error = 0x28;
      ctx->current_cert = pXVar11;
      iVar6 = (*p_Var18)(0,ctx);
      iVar3 = 0;
      if (iVar6 == 0) goto LAB_0025f384;
    }
    uVar7 = X509_check_ca(pXVar11);
    if (iVar5 == -1) {
      pXVar20 = ctx->param;
      if ((((uint)pXVar20->flags >> 5 & 1) != 0) && (1 < uVar7)) {
LAB_0025f784:
        ctx->error = 0x18;
LAB_0025f17c:
        ctx->error_depth = iVar8;
        ctx->current_cert = pXVar11;
        iVar6 = (*p_Var18)(0,ctx);
        iVar3 = 0;
        if (iVar6 != 0) goto LAB_0025f198;
        goto LAB_0025f384;
      }
    }
    else if (iVar5 == 0) {
      if (uVar7 != 0) {
        ctx->error = 0x25;
        goto LAB_0025f17c;
      }
LAB_0025f198:
      pXVar20 = ctx->param;
    }
    else if ((uVar7 == 0) || (pXVar20 = ctx->param, (pXVar20->flags & 0x20) != 0 && uVar7 != 1))
    goto LAB_0025f784;
    if ((0 < pXVar20->purpose) &&
       ((iVar3 = X509_check_purpose(pXVar11,local_20,(uint)(0 < iVar5)), iVar3 == 0 ||
        ((ctx->param->flags & 0x20) != 0 && iVar3 != 1)))) {
      ctx->error_depth = iVar8;
      ctx->error = 0x1a;
      ctx->current_cert = pXVar11;
      iVar3 = (*p_Var18)(0,ctx);
      if (iVar3 == 0) {
        iVar3 = 0;
        goto LAB_0025f384;
      }
    }
    if (iVar8 < 2) {
      uVar12 = pXVar11->ex_flags;
      uVar7 = (uint)uVar12;
      if (iVar8 == 1) goto LAB_0025f1f4;
    }
    else {
      if ((pXVar11->ex_pathlen != -1) && (pXVar11->ex_pathlen + (long)iVar2 < (long)iVar4)) {
        ctx->error_depth = iVar8;
        ctx->error = 0x19;
        ctx->current_cert = pXVar11;
        iVar5 = (*p_Var18)(0,ctx);
        iVar3 = 0;
        if (iVar5 == 0) goto LAB_0025f384;
      }
      uVar12 = pXVar11->ex_flags;
LAB_0025f1f4:
      uVar7 = (uint)uVar12;
      if ((uVar12 & 0x20) == 0) {
        iVar4 = iVar4 + 1;
      }
    }
    if ((uVar7 >> 10 & 1) == 0) {
      iVar5 = 1;
    }
    else {
      lVar13 = pXVar11->ex_pcpathlen;
      if (lVar13 != -1) {
        if (lVar13 < iVar2) {
          ctx->error_depth = iVar8;
          ctx->error = 0x26;
          ctx->current_cert = pXVar11;
          iVar2 = (*p_Var18)(0,ctx);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_0025f384;
          lVar13 = pXVar11->ex_pcpathlen;
        }
        iVar2 = (int)lVar13;
      }
      iVar5 = 0;
      iVar2 = iVar2 + 1;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < ctx->last_untrusted);
LAB_0025f268:
  iVar2 = sk_num(&ctx->chain->stack);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    pXVar11 = sk_value(&ctx->chain->stack,iVar2);
    uVar22 = (uint)pXVar11->ex_flags;
    if ((iVar2 == 0) || ((uVar22 >> 5 & 1) == 0)) {
      if ((uVar22 >> 10 & 1) != 0) {
        pXVar14 = X509_get_subject_name(pXVar11);
        name = X509_get_issuer_name(pXVar11);
        iVar3 = X509_NAME_entry_count(pXVar14);
        iVar8 = iVar3 + -1;
        if (0 < iVar8) {
          iVar4 = X509_NAME_entry_count(pXVar14);
          iVar5 = X509_NAME_entry_count(name);
          if (iVar4 == iVar5 + 1) {
            pXVar17 = X509_NAME_get_entry(pXVar14,iVar8);
            iVar4 = pXVar17->set;
            pXVar17 = X509_NAME_get_entry(pXVar14,iVar3 + -2);
            if (iVar4 != pXVar17->set) {
              pXVar14 = X509_NAME_dup(pXVar14);
              if (pXVar14 == (X509_NAME *)0x0) {
                ERR_put_error(0xb,0x6a,0x41,"x509_vfy.c",0x326);
                iVar3 = 0;
                ctx->error = 0x11;
                goto LAB_0025f384;
              }
              pXVar17 = X509_NAME_delete_entry(pXVar14,iVar8);
              o = X509_NAME_ENTRY_get_object(pXVar17);
              iVar8 = OBJ_obj2nid(o);
              if ((iVar8 == 0xd) && (iVar8 = X509_NAME_cmp(pXVar14,name), iVar8 == 0)) {
                X509_NAME_ENTRY_free(pXVar17);
                X509_NAME_free(pXVar14);
                goto LAB_0025f2ec;
              }
              X509_NAME_ENTRY_free(pXVar17);
              X509_NAME_free(pXVar14);
            }
          }
        }
        ctx->error_depth = iVar2;
        ctx->error = 0x43;
        ctx->current_cert = pXVar11;
        iVar8 = (*ctx->verify_cb)(0,ctx);
        iVar3 = 0;
        if (iVar8 == 0) goto LAB_0025f384;
      }
LAB_0025f2ec:
      iVar8 = sk_num(&ctx->chain->stack);
      iVar8 = iVar8 + -1;
      while (iVar3 = iVar8 + -1, iVar2 < iVar8) {
        pvVar15 = sk_value(&ctx->chain->stack,iVar8);
        iVar8 = iVar3;
        if ((*(NAME_CONSTRAINTS **)((long)pvVar15 + 0x90) != (NAME_CONSTRAINTS *)0x0) &&
           (iVar3 = NAME_CONSTRAINTS_check(pXVar11,*(NAME_CONSTRAINTS **)((long)pvVar15 + 0x90)),
           iVar3 != 0)) {
          if (iVar3 == 0x11) {
            iVar3 = 0;
            ctx->error = 0x11;
            goto LAB_0025f384;
          }
          ctx->error_depth = iVar2;
          ctx->error = iVar3;
          ctx->current_cert = pXVar11;
          iVar3 = (*ctx->verify_cb)(0,ctx);
          if (iVar3 == 0) {
            iVar3 = 0;
            goto LAB_0025f384;
          }
        }
      }
    }
  }
  pXVar11 = ctx->cert;
  pcVar21 = ctx->param[1].name;
  if (*(_STACK **)pcVar21 != (_STACK *)0x0) {
    iVar2 = sk_num(*(_STACK **)pcVar21);
    if (*(void **)(pcVar21 + 0x10) != (void *)0x0) {
      CRYPTO_free(*(void **)(pcVar21 + 0x10));
      pcVar21[0x10] = '\0';
      pcVar21[0x11] = '\0';
      pcVar21[0x12] = '\0';
      pcVar21[0x13] = '\0';
      pcVar21[0x14] = '\0';
      pcVar21[0x15] = '\0';
      pcVar21[0x16] = '\0';
      pcVar21[0x17] = '\0';
    }
    iVar8 = 0;
    do {
      if (iVar2 <= iVar8) {
        if (iVar2 != 0) {
          ctx->current_cert = ctx->cert;
          ctx->error_depth = 0;
          ctx->error = 0x3e;
          iVar2 = (*ctx->verify_cb)(0,ctx);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_0025f384;
        }
        break;
      }
      pvVar15 = sk_value(*(_STACK **)pcVar21,iVar8);
      iVar3 = X509_check_host(pXVar11,pvVar15,0,*(undefined4 *)(pcVar21 + 8),pcVar21 + 0x10);
      iVar8 = iVar8 + 1;
    } while (iVar3 < 1);
  }
  if ((*(long *)(pcVar21 + 0x18) != 0) &&
     (iVar2 = X509_check_email(pXVar11,*(long *)(pcVar21 + 0x18),*(undefined8 *)(pcVar21 + 0x20),0),
     iVar2 < 1)) {
    ctx->current_cert = ctx->cert;
    ctx->error_depth = 0;
    ctx->error = 0x3f;
    iVar2 = (*ctx->verify_cb)(0,ctx);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_0025f384;
  }
  if ((*(long *)(pcVar21 + 0x28) != 0) &&
     (iVar2 = X509_check_ip(pXVar11,*(long *)(pcVar21 + 0x28),*(undefined8 *)(pcVar21 + 0x30),0),
     iVar2 < 1)) {
    ctx->current_cert = ctx->cert;
    ctx->error_depth = 0;
    ctx->error = 0x40;
    iVar2 = (*ctx->verify_cb)(0,ctx);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_0025f384;
  }
  X509_get_pubkey_parameters((EVP_PKEY *)0x0,ctx->chain);
  iVar2 = (*ctx->check_revocation)(ctx);
  iVar3 = 0;
  if (iVar2 == 0) goto LAB_0025f384;
  iVar2 = X509_chain_check_suiteb(&ctx->error_depth,0,ctx->chain,ctx->param->flags);
  if (iVar2 != 0) {
    ctx->error = iVar2;
    pXVar11 = sk_value(&ctx->chain->stack,ctx->error_depth);
    ctx->current_cert = pXVar11;
    iVar2 = (*p_Var23)(0,ctx);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_0025f384;
  }
  if (ctx->verify == (_func_1855 *)0x0) {
    iVar3 = FUN_0025de88(ctx);
  }
  else {
    iVar3 = (*ctx->verify)(ctx);
  }
  if ((iVar3 == 0) ||
     (((!bVar1 && (((uint)ctx->param->flags >> 7 & 1) != 0)) &&
      (iVar3 = (*ctx->check_policy)(ctx), iVar3 == 0)))) goto LAB_0025f384;
LAB_0025f390:
  if (p_Var9 != (_STACK *)0x0) {
    sk_free(p_Var9);
  }
  if (pXVar10 != (X509 *)0x0) {
    X509_free(pXVar10);
  }
  if (0 < iVar3) {
    return iVar3;
  }
LAB_0025edb0:
  if (ctx->error == 0) {
    ctx->error = 1;
    return iVar3;
  }
  return iVar3;
}

