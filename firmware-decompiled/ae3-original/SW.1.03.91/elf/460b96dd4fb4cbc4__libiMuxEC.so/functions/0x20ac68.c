// 功能：功能未能确认；可见对 ERR_put_error、ssl_check_srvr_ecc_cert_and_alg 的调用。
// rea decompile_all
// name: ssl3_check_cert_and_algorithm
// address: 0x20ac68
// body: available
// range: 0x20ac68-0x20b15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_check_cert_and_algorithm(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  EVP_PKEY *pEVar7;
  ulong uVar8;
  dh_st *dh;
  int func;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  
  lVar9 = *(long *)(*(long *)(param_1 + 0x80) + 0x3a8);
  uVar11 = *(ulong *)(lVar9 + 0x20);
  if ((uVar11 & 0x24) != 0) {
    return 1;
  }
  uVar13 = *(ulong *)(lVar9 + 0x18);
  uVar12 = (uint)uVar13;
  if ((uVar12 >> 8 & 1) != 0) {
    return 1;
  }
  lVar9 = *(long *)(*(long *)(param_1 + 0x130) + 0xa8);
  if (lVar9 == 0) {
    ERR_put_error(0x14,0x82,0x44,"s3_clnt.c",0xdcd);
    return 0;
  }
  if (*(int *)(lVar9 + 8) == 5) {
    iVar4 = ssl_check_srvr_ecc_cert_and_alg(*(undefined8 *)(lVar9 + 0x130),param_1);
    if (iVar4 != 0) {
      return 1;
    }
    ERR_put_error(0x14,0x82,0x130,"s3_clnt.c",0xdde);
    uVar10 = 0x28;
    goto LAB_0020ace0;
  }
  if (((uint)uVar11 >> 6 & 1) != 0) {
    ERR_put_error(0x14,0x82,0x17d,"s3_clnt.c",0xde5);
    uVar10 = 0x28;
    goto LAB_0020ace0;
  }
  if ((uVar13 & 0x60) != 0) {
    ERR_put_error(0x14,0x82,0x17e,"s3_clnt.c",0xde8);
    uVar10 = 0x28;
    goto LAB_0020ace0;
  }
  lVar2 = *(long *)(lVar9 + 0x1d8);
  lVar3 = *(long *)(lVar9 + 0x1e0);
  lVar1 = lVar9 + (long)*(int *)(lVar9 + 8) * 0x38;
  pEVar7 = X509_get_pubkey(*(X509 **)(lVar1 + 0x18));
  iVar4 = EVP_PKEY_bits(pEVar7);
  uVar5 = X509_certificate_type(*(X509 **)(lVar1 + 0x18),pEVar7);
  EVP_PKEY_free(pEVar7);
  if (((uVar11 & 1) == 0) || ((uVar5 & 0x11) == 0x11)) {
    if ((((uint)uVar11 >> 1 & 1) != 0) && ((uVar5 & 0x12) != 0x12)) {
      iVar6 = 0xdfa;
      iVar4 = 0xa5;
      goto LAB_0020ae0c;
    }
    if ((uVar13 & 1) != 0) {
      uVar11 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x40);
      if (((uint)uVar11 >> 1 & 1) == 0) {
        if ((uVar5 & 0x21) != 0x21) {
          iVar6 = 0xe03;
          iVar4 = 0xa9;
          goto LAB_0020ae0c;
        }
        goto LAB_0020af14;
      }
      iVar6 = 0x400;
      if ((uVar11 & 8) != 0) {
        iVar6 = 0x200;
      }
      if (iVar6 < iVar4) goto LAB_0020af14;
      if ((uVar5 & 0x21) != 0x21) {
        iVar6 = 0xe09;
        iVar4 = 0xa9;
        goto LAB_0020ae0c;
      }
      if (lVar2 == 0) goto LAB_0020af14;
      iVar4 = 0xe0f;
LAB_0020b034:
      ERR_put_error(0x14,0x82,0x44,"s3_clnt.c",iVar4);
      uVar10 = 0x50;
      goto LAB_0020ace0;
    }
LAB_0020af14:
    uVar11 = uVar13 & 8;
    if (lVar3 == 0 && uVar11 != 0) {
      iVar4 = 0xe19;
      goto LAB_0020b034;
    }
    if ((uVar12 >> 1 & 1) == 0) {
      if (((uVar12 >> 2 & 1) != 0) &&
         ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) == 0)) {
LAB_0020afb8:
        if ((uVar5 & 0x204) != 0x204) {
          iVar6 = 0xe26;
          iVar4 = 0xa2;
          goto LAB_0020ae0c;
        }
      }
    }
    else if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) == 0) {
      if ((uVar5 & 0x104) != 0x104) {
        iVar6 = 0xe1f;
        iVar4 = 0xa4;
        goto LAB_0020ae0c;
      }
      if ((uVar12 >> 2 & 1) != 0) goto LAB_0020afb8;
    }
    if ((uVar13 & 0xe) == 0) {
      uVar8 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x40);
      if (((uint)uVar8 >> 1 & 1) == 0) {
        return 1;
      }
LAB_0020ad10:
      iVar6 = 0x400;
      if ((uVar8 & 8) != 0) {
        iVar6 = 0x200;
      }
      if (iVar4 <= iVar6) {
        return 1;
      }
      if ((uVar13 & 1) == 0) {
        if (uVar11 == 0) {
          if ((uVar13 & 6) == 0) {
            iVar6 = 0xe65;
            iVar4 = 0xfa;
            goto LAB_0020ae0c;
          }
          iVar4 = 0xe5f;
        }
        else {
          iVar6 = BN_num_bits(*(BIGNUM **)(lVar3 + 8));
          iVar4 = 0x400;
          if ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x40) & 8) != 0) {
            iVar4 = 0x200;
          }
          if (iVar6 <= iVar4) {
            return 1;
          }
          iVar4 = 0xe58;
        }
        iVar6 = 0xa6;
      }
      else {
        if (lVar2 == 0) {
          iVar6 = 0xe45;
          iVar4 = 0xa7;
          goto LAB_0020ae0c;
        }
        iVar6 = BN_num_bits(*(BIGNUM **)(lVar2 + 0x20));
        iVar4 = 0x400;
        if ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x40) & 8) != 0) {
          iVar4 = 0x200;
        }
        if (iVar6 <= iVar4) {
          return 1;
        }
        iVar4 = 0xe4c;
        iVar6 = 0xa7;
      }
      ERR_put_error(0x14,0x82,iVar6,"s3_clnt.c",iVar4);
      uVar10 = 0x3c;
      goto LAB_0020ace0;
    }
    if (uVar11 != 0) {
      iVar6 = BN_num_bits(*(BIGNUM **)(lVar3 + 8));
LAB_0020af78:
      uVar8 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x40);
      if (((uint)uVar8 >> 1 & 1) == 0) {
        if (0x3ff < iVar6) {
          return 1;
        }
      }
      else if (0x1ff < iVar6) goto LAB_0020ad10;
      iVar6 = 0xe39;
      iVar4 = 0x174;
      goto LAB_0020ae0c;
    }
    if ((-1 < *(int *)(lVar9 + 8)) &&
       (pEVar7 = X509_get_pubkey(*(X509 **)(lVar9 + (long)*(int *)(lVar9 + 8) * 0x38 + 0x18)),
       pEVar7 != (EVP_PKEY *)0x0)) {
      dh = EVP_PKEY_get1_DH(pEVar7);
      EVP_PKEY_free(pEVar7);
      if (dh != (dh_st *)0x0) {
        iVar6 = BN_num_bits(dh->p);
        DH_free(dh);
        goto LAB_0020af78;
      }
    }
    iVar6 = 0x9c0;
    iVar4 = 0x44;
    func = 0x154;
  }
  else {
    iVar6 = 0xdf4;
    iVar4 = 0xaa;
LAB_0020ae0c:
    func = 0x82;
  }
  ERR_put_error(0x14,func,iVar4,"s3_clnt.c",iVar6);
  uVar10 = 0x28;
LAB_0020ace0:
  ssl3_send_alert(param_1,2,uVar10);
  return 0;
}

