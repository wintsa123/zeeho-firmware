// 功能：功能未能确认；可见对 ssl_cert_inst、ERR_put_error 的调用。
// rea decompile_all
// name: ssl3_ctrl
// address: 0x20d5a0
// body: available
// range: 0x20d5a0-0x20de4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_ctrl(int *param_1,int param_2,ulong param_3,RSA *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  RSA *pRVar5;
  EVP_PKEY *pkey;
  EVP_MD *md;
  void *__dest;
  long lVar6;
  size_t sVar7;
  char *pcVar8;
  DH *pDVar9;
  SSL_METHOD *pSVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  if ((param_2 - 5U < 2 || (param_2 == 2 || param_2 == 3)) &&
     (iVar3 = ssl_cert_inst(param_1 + 0x40), iVar3 == 0)) {
    ERR_put_error(0x14,0xd5,0x41,"s3_lib.c",0xc7a);
    return 0;
  }
  iVar3 = (int)param_3;
  switch(param_2) {
  case 1:
    lVar6 = *(long *)(param_1 + 0x40);
    if (lVar6 == 0) {
      return 0;
    }
    if (*(long *)(lVar6 + 0x38) != 0) {
      return 0;
    }
    if (*(EVP_PKEY **)(lVar6 + 0x78) != (EVP_PKEY *)0x0) {
      iVar3 = EVP_PKEY_size(*(EVP_PKEY **)(lVar6 + 0x78));
      return (ulong)(0x40 < iVar3);
    }
    goto LAB_0020d680;
  case 2:
    iVar3 = 0xc9f;
    if (param_4 == (RSA *)0x0) goto LAB_0020dc6c;
    pRVar5 = RSAPrivateKey_dup(param_4);
    if (pRVar5 == (RSA *)0x0) {
      ERR_put_error(0x14,0xd5,4,"s3_lib.c",0xca3);
      return 0;
    }
    lVar6 = *(long *)(param_1 + 0x40);
    if (*(RSA **)(lVar6 + 0x38) != (RSA *)0x0) {
      RSA_free(*(RSA **)(lVar6 + 0x38));
      lVar6 = *(long *)(param_1 + 0x40);
    }
    *(RSA **)(lVar6 + 0x38) = pRVar5;
    goto LAB_0020d680;
  case 3:
    if (param_4 != (RSA *)0x0) {
      pDVar9 = DHparams_dup((DH *)param_4);
      if (pDVar9 == (DH *)0x0) {
        ERR_put_error(0x14,0xd5,5,"s3_lib.c",0xcbc);
        return 0;
      }
      lVar6 = *(long *)(param_1 + 0x40);
      if (*(DH **)(lVar6 + 0x48) != (DH *)0x0) {
        DH_free(*(DH **)(lVar6 + 0x48));
        lVar6 = *(long *)(param_1 + 0x40);
      }
      *(DH **)(lVar6 + 0x48) = pDVar9;
      return 1;
    }
    iVar3 = 0xcb8;
    goto LAB_0020dc6c;
  case 4:
    iVar3 = 0xcd2;
    if (param_4 != (RSA *)0x0) {
      iVar3 = EC_KEY_up_ref((EC_KEY *)param_4);
      if (iVar3 == 0) {
        ERR_put_error(0x14,0xd5,0x2b,"s3_lib.c",0xcd6);
        return 0;
      }
      if ((((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x13 & 1) == 0) &&
         (iVar3 = EC_KEY_generate_key((EC_KEY *)param_4), iVar3 == 0)) {
        EC_KEY_free((EC_KEY *)param_4);
        ERR_put_error(0x14,0xd5,0x2b,"s3_lib.c",0xcdd);
        return 0;
      }
      lVar6 = *(long *)(param_1 + 0x40);
      if (*(EC_KEY **)(lVar6 + 0x58) != (EC_KEY *)0x0) {
        EC_KEY_free(*(EC_KEY **)(lVar6 + 0x58));
        lVar6 = *(long *)(param_1 + 0x40);
      }
      *(RSA **)(lVar6 + 0x58) = param_4;
      return 1;
    }
LAB_0020dc6c:
    uVar13 = 0;
    ERR_put_error(0x14,0xd5,0x43,"s3_lib.c",iVar3);
    break;
  case 5:
    iVar3 = 0xcae;
    goto LAB_0020da38;
  case 6:
    iVar3 = 0xcc7;
    goto LAB_0020da38;
  case 7:
    iVar3 = 0xce9;
LAB_0020da38:
    uVar13 = 0;
    ERR_put_error(0x14,0xd5,0x42,"s3_lib.c",iVar3);
    break;
  case 8:
    uVar13 = (ulong)param_1[0x2a];
    break;
  default:
    goto switchD_0020d608_caseD_9;
  case 10:
    uVar13 = (ulong)*(int *)(*(long *)(param_1 + 0x20) + 0x1e4);
    break;
  case 0xb:
    iVar3 = *(int *)(*(long *)(param_1 + 0x20) + 0x1e4);
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x1e4) = 0;
    uVar13 = (ulong)iVar3;
    break;
  case 0xc:
    uVar13 = (ulong)*(int *)(*(long *)(param_1 + 0x20) + 0x1e0);
    break;
  case 0xd:
    uVar13 = (ulong)**(int **)(param_1 + 0x20);
    break;
  case 0x37:
    if (param_3 != 0) {
      ERR_put_error(0x14,0xd5,0x140,"s3_lib.c",0xd04);
      return 0;
    }
    if (*(void **)(param_1 + 0x78) != (void *)0x0) {
      CRYPTO_free(*(void **)(param_1 + 0x78));
    }
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    if (param_4 != (RSA *)0x0) {
      sVar7 = strlen((char *)param_4);
      if (0xfe < sVar7 - 1) {
        ERR_put_error(0x14,0xd5,0x13f,"s3_lib.c",0xcfc);
        return 0;
      }
      pcVar8 = BUF_strdup((char *)param_4);
      *(char **)(param_1 + 0x78) = pcVar8;
      if (pcVar8 == (char *)0x0) {
        ERR_put_error(0x14,0xd5,0x44,"s3_lib.c",0xd00);
        return 0;
      }
    }
LAB_0020d680:
    uVar13 = 1;
    break;
  case 0x39:
    uVar13 = 1;
    *(RSA **)(param_1 + 0x76) = param_4;
    break;
  case 0x41:
    uVar13 = 1;
    param_1[0x7b] = iVar3;
    break;
  case 0x42:
    iVar3 = param_1[0x81];
    uVar13 = 1;
    param_4->pad = param_1[0x80];
    *(int *)&param_4->field_0x4 = iVar3;
    break;
  case 0x43:
    uVar13 = 1;
    *(RSA **)(param_1 + 0x80) = param_4;
    break;
  case 0x44:
    iVar3 = param_1[0x7f];
    uVar13 = 1;
    param_4->pad = param_1[0x7e];
    *(int *)&param_4->field_0x4 = iVar3;
    break;
  case 0x45:
    uVar13 = 1;
    *(RSA **)(param_1 + 0x7e) = param_4;
    break;
  case 0x46:
    iVar3 = param_1[0x83];
    uVar13 = (ulong)param_1[0x84];
    param_4->pad = param_1[0x82];
    *(int *)&param_4->field_0x4 = iVar3;
    break;
  case 0x47:
    if (*(void **)(param_1 + 0x82) != (void *)0x0) {
      CRYPTO_free(*(void **)(param_1 + 0x82));
    }
    uVar13 = 1;
    *(RSA **)(param_1 + 0x82) = param_4;
    param_1[0x84] = iVar3;
    break;
  case 0x55:
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) >> 3 & 1) == 0) {
      iVar3 = tls1_heartbeat(param_1);
      uVar13 = (ulong)iVar3;
    }
    else {
      iVar3 = dtls1_heartbeat(param_1);
      uVar13 = (ulong)iVar3;
    }
    break;
  case 0x56:
    uVar13 = (ulong)param_1[0xa7];
    break;
  case 0x57:
    if (param_3 == 0) {
      uVar13 = 1;
      param_1[0xa6] = param_1[0xa6] & 0xfffffffb;
    }
    else {
      uVar13 = 1;
      param_1[0xa6] = param_1[0xa6] | 4;
    }
    break;
  case 0x58:
    if (param_3 == 0) {
      iVar3 = ssl_cert_set0_chain(*(undefined8 *)(param_1 + 0x40),param_4);
      uVar13 = (ulong)iVar3;
    }
    else {
      iVar3 = ssl_cert_set1_chain();
      uVar13 = (ulong)iVar3;
    }
    break;
  case 0x59:
    if (param_3 == 0) {
      iVar3 = ssl_cert_add0_chain_cert(*(undefined8 *)(param_1 + 0x40),param_4);
      uVar13 = (ulong)iVar3;
    }
    else {
      iVar3 = ssl_cert_add1_chain_cert();
      uVar13 = (ulong)iVar3;
    }
    break;
  case 0x5a:
    lVar6 = *(long *)(param_1 + 0x4c);
    if (lVar6 != 0) {
      uVar13 = *(ulong *)(lVar6 + 0x130) >> 1;
      if ((param_4 != (RSA *)0x0) && (uVar13 != 0)) {
        uVar14 = 0;
        lVar6 = *(long *)(lVar6 + 0x138);
        do {
          uVar1 = *(ushort *)(lVar6 + uVar14 * 2);
          uVar2 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
          uVar4 = tls1_ec_curve_id2nid(uVar2);
          if (uVar4 == 0) {
            uVar4 = uVar2 | 0x1000000;
          }
          (&param_4->pad)[uVar14] = uVar4;
          uVar14 = uVar14 + 1;
        } while (uVar13 != uVar14);
      }
      return (long)(int)uVar13;
    }
    goto switchD_0020d608_caseD_9;
  case 0x5b:
    iVar3 = tls1_set_curves(param_1 + 0x8c,param_1 + 0x8a,param_4,param_3);
    uVar13 = (ulong)iVar3;
    break;
  case 0x5c:
    iVar3 = tls1_set_curves_list(param_1 + 0x8c,param_1 + 0x8a,param_4);
    uVar13 = (ulong)iVar3;
    break;
  case 0x5d:
    iVar3 = tls1_shared_curve(param_1,param_3 & 0xffffffff);
    uVar13 = (ulong)iVar3;
    break;
  case 0x5e:
    uVar13 = 1;
    *(int *)(*(long *)(param_1 + 0x40) + 0x68) = iVar3;
    break;
  case 0x61:
    iVar3 = tls1_set_sigalgs(*(undefined8 *)(param_1 + 0x40),param_4,param_3,0);
    uVar13 = (ulong)iVar3;
    break;
  case 0x62:
    iVar3 = tls1_set_sigalgs_list(*(undefined8 *)(param_1 + 0x40),param_4,0);
    uVar13 = (ulong)iVar3;
    break;
  case 0x65:
    iVar3 = tls1_set_sigalgs(*(undefined8 *)(param_1 + 0x40),param_4,param_3,1);
    uVar13 = (ulong)iVar3;
    break;
  case 0x66:
    iVar3 = tls1_set_sigalgs_list(*(undefined8 *)(param_1 + 0x40),param_4,1);
    uVar13 = (ulong)iVar3;
    break;
  case 0x67:
    if ((param_1[0xe] == 0) && (lVar6 = *(long *)(param_1 + 0x20), *(int *)(lVar6 + 0x3c8) != 0)) {
      lVar11 = *(long *)(param_1 + 0x40);
      lVar12 = *(long *)(lVar11 + 0x230);
      if (lVar12 == 0) {
        if (param_4 != (RSA *)0x0) {
          *(long *)param_4 = lVar6 + 0x3d0;
        }
        return (long)*(int *)(lVar6 + 0x3cc);
      }
      if (param_4 != (RSA *)0x0) {
        *(long *)param_4 = lVar12;
      }
      return (long)*(int *)(lVar11 + 0x238);
    }
    goto switchD_0020d608_caseD_9;
  case 0x68:
    if (param_1[0xe] != 0) {
      lVar6 = *(long *)(param_1 + 0x40);
      if (*(void **)(lVar6 + 0x230) != (void *)0x0) {
        CRYPTO_free(*(void **)(lVar6 + 0x230));
        *(undefined8 *)(lVar6 + 0x230) = 0;
      }
      if (param_4 == (RSA *)0x0 || param_3 == 0) {
        return 1;
      }
      if (param_3 < 0x100) {
        __dest = CRYPTO_malloc(iVar3,"s3_lib.c",0x10fb);
        *(void **)(lVar6 + 0x230) = __dest;
        if (__dest != (void *)0x0) {
          memcpy(__dest,param_4,param_3);
          *(ulong *)(lVar6 + 0x238) = param_3;
          return 1;
        }
      }
    }
    goto switchD_0020d608_caseD_9;
  case 0x69:
    iVar3 = ssl_build_cert_chain
                      (*(undefined8 *)(param_1 + 0x40),
                       *(undefined8 *)(*(long *)(param_1 + 0x5c) + 0x18),param_3 & 0xffffffff);
    uVar13 = (ulong)iVar3;
    break;
  case 0x6a:
    iVar3 = ssl_cert_set_cert_store(*(undefined8 *)(param_1 + 0x40),param_4,0,param_3 & 0xffffffff);
    uVar13 = (ulong)iVar3;
    break;
  case 0x6b:
    iVar3 = ssl_cert_set_cert_store(*(undefined8 *)(param_1 + 0x40),param_4,1,param_3 & 0xffffffff);
    uVar13 = (ulong)iVar3;
    break;
  case 0x6c:
    if ((((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) >> 1 & 1) != 0) &&
        (*(long *)(param_1 + 0x4c) != 0)) &&
       ((lVar6 = *(long *)(*(long *)(param_1 + 0x4c) + 0xa8), lVar6 != 0 &&
        (md = *(EVP_MD **)(*(long *)(lVar6 + 0x10) + 0x10), md != (EVP_MD *)0x0)))) {
      iVar3 = EVP_MD_type(md);
      param_4->pad = iVar3;
      return 1;
    }
    goto switchD_0020d608_caseD_9;
  case 0x6d:
    if (((((param_1[0xe] == 0) && (*(long *)(param_1 + 0x4c) != 0)) &&
         (lVar6 = *(long *)(*(long *)(param_1 + 0x4c) + 0xa8), lVar6 != 0)) &&
        (((*(long *)(lVar6 + 0x1d8) != 0 || (*(long *)(lVar6 + 0x1e0) != 0)) ||
         (*(long *)(lVar6 + 0x1e8) != 0)))) && (pkey = EVP_PKEY_new(), pkey != (EVP_PKEY *)0x0)) {
      if (*(rsa_st **)(lVar6 + 0x1d8) == (rsa_st *)0x0) {
        if (*(dh_st **)(lVar6 + 0x1e0) == (dh_st *)0x0) {
          if (*(ec_key_st **)(lVar6 + 0x1e8) == (ec_key_st *)0x0) goto LAB_0020ddac;
          iVar3 = EVP_PKEY_set1_EC_KEY(pkey,*(ec_key_st **)(lVar6 + 0x1e8));
        }
        else {
          iVar3 = EVP_PKEY_set1_DH(pkey,*(dh_st **)(lVar6 + 0x1e0));
        }
      }
      else {
        iVar3 = EVP_PKEY_set1_RSA(pkey,*(rsa_st **)(lVar6 + 0x1d8));
      }
      if (iVar3 != 0) {
        *(EVP_PKEY **)param_4 = pkey;
        return 1;
      }
LAB_0020ddac:
      EVP_PKEY_free(pkey);
      return 0;
    }
    goto switchD_0020d608_caseD_9;
  case 0x6f:
    lVar6 = *(long *)(param_1 + 0x4c);
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x128) != 0)) {
      iVar3 = *(int *)(lVar6 + 0x120);
      *(long *)param_4 = *(long *)(lVar6 + 0x128);
      return (long)iVar3;
    }
    goto switchD_0020d608_caseD_9;
  case 0x73:
    uVar13 = 0;
    *(undefined8 *)param_4 = *(undefined8 *)(**(long **)(param_1 + 0x40) + 0x18);
    break;
  case 0x74:
    iVar3 = ssl_cert_select_current(*(undefined8 *)(param_1 + 0x40),param_4);
    uVar13 = (ulong)iVar3;
    break;
  case 0x75:
    if (param_3 != 3) {
      iVar3 = ssl_cert_set_current(*(undefined8 *)(param_1 + 0x40),param_3);
      return (long)iVar3;
    }
    if ((param_1[0xe] != 0) && (*(long *)(*(long *)(param_1 + 0x20) + 0x3a8) != 0)) {
      if ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x20) + 0x3a8) + 0x20) & 0x404) != 0) {
        return 2;
      }
      lVar6 = ssl_get_server_send_pkey(param_1);
      if (lVar6 != 0) {
        **(long **)(param_1 + 0x40) = lVar6;
        return 1;
      }
    }
    goto switchD_0020d608_caseD_9;
  case 0x77:
    iVar3 = *(int *)**(undefined8 **)(param_1 + 0x5c);
    if (*param_1 == iVar3) {
      return 1;
    }
    pSVar10 = SSLv23_method();
    if (iVar3 == pSVar10->version) {
      uVar4 = (uint)*(undefined8 *)(param_1 + 0x6a);
      if ((uVar4 >> 0x1b & 1) == 0) {
        return (ulong)(*param_1 == 0x303);
      }
      if ((uVar4 >> 0x1c & 1) == 0) {
        return (ulong)(*param_1 == 0x302);
      }
      if ((uVar4 >> 0x1a & 1) == 0) {
        return (ulong)(*param_1 == 0x301);
      }
      if ((uVar4 >> 0x19 & 1) == 0) {
        return (ulong)(*param_1 == 0x300);
      }
      if ((uVar4 >> 0x18 & 1) == 0) {
        return (ulong)(*param_1 == 2);
      }
    }
switchD_0020d608_caseD_9:
    uVar13 = 0;
  }
  return uVar13;
}

