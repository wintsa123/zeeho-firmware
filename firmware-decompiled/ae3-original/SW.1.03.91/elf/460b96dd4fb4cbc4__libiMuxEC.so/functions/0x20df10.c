// 功能：功能未能确认；可见对 EVP_PKEY_size、RSAPrivateKey_dup 的调用。
// rea decompile_all
// name: ssl3_ctx_ctrl
// address: 0x20df10
// body: available
// range: 0x20df10-0x20e4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_ctx_ctrl(long param_1,int param_2,ulong param_3,RSA *param_4)

{
  long lVar1;
  ENGINE *pEVar2;
  BIGNUM *pBVar3;
  int iVar4;
  void *__dest;
  size_t sVar5;
  _STACK *st;
  EC_KEY *key;
  DH *pDVar6;
  RSA *pRVar7;
  char *pcVar8;
  undefined8 uVar9;
  int line;
  ulong uVar10;
  long *plVar11;
  
  plVar11 = *(long **)(param_1 + 0x130);
  iVar4 = (int)param_3;
  switch(param_2) {
  case 1:
    if (plVar11[7] == 0) {
      if ((EVP_PKEY *)plVar11[0xf] != (EVP_PKEY *)0x0) {
        iVar4 = EVP_PKEY_size((EVP_PKEY *)plVar11[0xf]);
        return (ulong)(0x40 < iVar4);
      }
      goto LAB_0020e358;
    }
    goto LAB_0020dfe8;
  case 2:
    if ((param_4 == (RSA *)0x0) || (pRVar7 = RSAPrivateKey_dup(param_4), pRVar7 == (RSA *)0x0)) {
      line = 0xe98;
      iVar4 = 4;
      goto LAB_0020e1ec;
    }
    if ((RSA *)plVar11[7] != (RSA *)0x0) {
      RSA_free((RSA *)plVar11[7]);
    }
    plVar11[7] = (long)pRVar7;
    goto LAB_0020e358;
  case 3:
    pDVar6 = DHparams_dup((DH *)param_4);
    if (pDVar6 == (DH *)0x0) {
      line = 0xeb0;
      iVar4 = 5;
      goto LAB_0020e1ec;
    }
    if ((DH *)plVar11[9] != (DH *)0x0) {
      DH_free((DH *)plVar11[9]);
    }
    uVar10 = 1;
    plVar11[9] = (long)pDVar6;
    break;
  case 4:
    if (param_4 == (RSA *)0x0) {
      line = 0xec8;
      iVar4 = 0x2b;
    }
    else {
      key = EC_KEY_dup((EC_KEY *)param_4);
      if (key == (EC_KEY *)0x0) {
        line = 0xecd;
        iVar4 = 0x10;
      }
      else {
        if ((((uint)*(undefined8 *)(param_1 + 0x118) >> 0x13 & 1) != 0) ||
           (iVar4 = EC_KEY_generate_key(key), iVar4 != 0)) {
          if ((EC_KEY *)plVar11[0xb] != (EC_KEY *)0x0) {
            EC_KEY_free((EC_KEY *)plVar11[0xb]);
          }
          plVar11[0xb] = (long)key;
          return 1;
        }
        EC_KEY_free(key);
        line = 0xed3;
        iVar4 = 0x2b;
      }
    }
    goto LAB_0020e1ec;
  case 5:
    line = 0xea4;
    goto LAB_0020e2ac;
  case 6:
    line = 0xebd;
    goto LAB_0020e2ac;
  case 7:
    line = 0xee1;
LAB_0020e2ac:
    iVar4 = 0x42;
LAB_0020e1ec:
    ERR_put_error(0x14,0x85,iVar4,"s3_lib.c",line);
    return 0;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x5a:
  case 0x5d:
  case 0x5f:
  case 0x60:
  case 99:
  case 100:
  case 0x67:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  default:
    uVar10 = 0;
    break;
  case 0xe:
    st = *(_STACK **)(param_1 + 0xf8);
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      *(_STACK **)(param_1 + 0xf8) = st;
      if (st == (_STACK *)0x0) goto LAB_0020dfe8;
    }
    uVar10 = 1;
    sk_push(st,param_4);
    break;
  case 0x36:
    uVar10 = 1;
    *(RSA **)(param_1 + 0x1a8) = param_4;
    break;
  case 0x3a:
  case 0x3b:
    if (param_4 == (RSA *)0x0) {
      uVar10 = 0x30;
    }
    else {
      if (param_3 != 0x30) {
        line = 0xef1;
        iVar4 = 0x145;
        goto LAB_0020e1ec;
      }
      if (param_2 == 0x3b) {
        lVar1 = param_4->version;
        *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)param_4;
        *(long *)(param_1 + 0x1b8) = lVar1;
        uVar10 = 1;
        pEVar2 = param_4->engine;
        *(RSA_METHOD **)(param_1 + 0x1c0) = param_4->meth;
        *(ENGINE **)(param_1 + 0x1c8) = pEVar2;
        pBVar3 = param_4->e;
        *(BIGNUM **)(param_1 + 0x1d0) = param_4->n;
        *(BIGNUM **)(param_1 + 0x1d8) = pBVar3;
      }
      else {
        lVar1 = *(long *)(param_1 + 0x1b8);
        *(undefined8 *)param_4 = *(undefined8 *)(param_1 + 0x1b0);
        param_4->version = lVar1;
        uVar10 = 1;
        pEVar2 = *(ENGINE **)(param_1 + 0x1c8);
        param_4->meth = *(RSA_METHOD **)(param_1 + 0x1c0);
        param_4->engine = pEVar2;
        pBVar3 = *(BIGNUM **)(param_1 + 0x1d8);
        param_4->n = *(BIGNUM **)(param_1 + 0x1d0);
        param_4->e = pBVar3;
      }
    }
    break;
  case 0x40:
    uVar10 = 1;
    *(RSA **)(param_1 + 0x1f0) = param_4;
    break;
  case 0x4e:
    uVar10 = 1;
    *(RSA **)(param_1 + 0x238) = param_4;
    *(ulong *)(param_1 + 0x2b0) = *(ulong *)(param_1 + 0x2b0) | 0x400;
    break;
  case 0x4f:
    *(ulong *)(param_1 + 0x2b0) = *(ulong *)(param_1 + 0x2b0) | 0x400;
    if (*(void **)(param_1 + 600) != (void *)0x0) {
      CRYPTO_free(*(void **)(param_1 + 600));
    }
    *(undefined8 *)(param_1 + 600) = 0;
    if (param_4 != (RSA *)0x0) {
      sVar5 = strlen((char *)param_4);
      if ((0xff < sVar5) || ((char)param_4->pad == '\0')) {
        line = 0xf15;
        iVar4 = 0x165;
        goto LAB_0020e1ec;
      }
      pcVar8 = BUF_strdup((char *)param_4);
      *(char **)(param_1 + 600) = pcVar8;
      if (pcVar8 == (char *)0x0) {
        line = 0xf19;
        iVar4 = 0x44;
        goto LAB_0020e1ec;
      }
    }
    goto LAB_0020e358;
  case 0x50:
    uVar10 = 1;
    *(int *)(param_1 + 0x2a8) = iVar4;
    break;
  case 0x51:
    uVar10 = 1;
    *(RSA **)(param_1 + 0x2a0) = param_4;
    *(undefined1 **)(param_1 + 0x250) = &LAB_0020d290;
    break;
  case 0x52:
    if (param_3 != 0 || *(long *)(param_1 + 0xf8) != 0) {
      *(long *)param_4 = *(long *)(param_1 + 0xf8);
      return 1;
    }
  case 0x73:
    uVar10 = 1;
    *(undefined8 *)param_4 = *(undefined8 *)(*plVar11 + 0x18);
    break;
  case 0x53:
    if (*(_STACK **)(param_1 + 0xf8) != (_STACK *)0x0) {
      sk_pop_free(*(_STACK **)(param_1 + 0xf8),X509_free);
      *(undefined8 *)(param_1 + 0xf8) = 0;
      return 1;
    }
LAB_0020e358:
    uVar10 = 1;
    break;
  case 0x58:
    if (param_3 == 0) {
      iVar4 = ssl_cert_set0_chain(plVar11,param_4);
      uVar10 = (ulong)iVar4;
    }
    else {
      iVar4 = ssl_cert_set1_chain();
      uVar10 = (ulong)iVar4;
    }
    break;
  case 0x59:
    if (param_3 == 0) {
      iVar4 = ssl_cert_add0_chain_cert(plVar11,param_4);
      uVar10 = (ulong)iVar4;
    }
    else {
      iVar4 = ssl_cert_add1_chain_cert();
      uVar10 = (ulong)iVar4;
    }
    break;
  case 0x5b:
    iVar4 = tls1_set_curves(param_1 + 0x318,param_1 + 0x310,param_4,param_3);
    uVar10 = (ulong)iVar4;
    break;
  case 0x5c:
    iVar4 = tls1_set_curves_list(param_1 + 0x318,param_1 + 0x310,param_4);
    uVar10 = (ulong)iVar4;
    break;
  case 0x5e:
    uVar10 = 1;
    *(int *)(plVar11 + 0xd) = iVar4;
    break;
  case 0x61:
    uVar9 = 0;
    goto LAB_0020e120;
  case 0x62:
    uVar9 = 0;
    goto LAB_0020e014;
  case 0x65:
    uVar9 = 1;
LAB_0020e120:
    iVar4 = tls1_set_sigalgs(plVar11,param_4,param_3,uVar9);
    uVar10 = (ulong)iVar4;
    break;
  case 0x66:
    uVar9 = 1;
LAB_0020e014:
    iVar4 = tls1_set_sigalgs_list(plVar11,param_4,uVar9);
    uVar10 = (ulong)iVar4;
    break;
  case 0x68:
    if ((void *)plVar11[0x46] != (void *)0x0) {
      CRYPTO_free((void *)plVar11[0x46]);
      plVar11[0x46] = 0;
    }
    if (param_4 == (RSA *)0x0 || param_3 == 0) {
      return 1;
    }
    if (param_3 < 0x100) {
      __dest = CRYPTO_malloc(iVar4,"s3_lib.c",0x10fb);
      plVar11[0x46] = (long)__dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,param_4,param_3);
        plVar11[0x47] = param_3;
        return 1;
      }
    }
LAB_0020dfe8:
    uVar10 = 0;
    break;
  case 0x69:
    iVar4 = ssl_build_cert_chain(plVar11,*(undefined8 *)(param_1 + 0x18),param_3 & 0xffffffff);
    uVar10 = (ulong)iVar4;
    break;
  case 0x6a:
    uVar9 = 0;
    goto LAB_0020df8c;
  case 0x6b:
    uVar9 = 1;
LAB_0020df8c:
    iVar4 = ssl_cert_set_cert_store(plVar11,param_4,uVar9,param_3 & 0xffffffff);
    uVar10 = (ulong)iVar4;
    break;
  case 0x74:
    iVar4 = ssl_cert_select_current(plVar11,param_4);
    uVar10 = (ulong)iVar4;
    break;
  case 0x75:
    iVar4 = ssl_cert_set_current(plVar11,param_3);
    uVar10 = (ulong)iVar4;
  }
  return uVar10;
}

