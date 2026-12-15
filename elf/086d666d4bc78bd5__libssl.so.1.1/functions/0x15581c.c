// 功能：功能未能确认；可见对 X509_chain_check_suiteb、SSL_version 的调用。
// rea decompile_all
// name: FUN_0015581c
// address: 0x15581c
// body: available
// range: 0x15581c-0x155cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0015581c(SSL *param_1,long param_2,EVP_PKEY *param_3,long param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  char cVar8;
  long lVar9;
  long extraout_x8;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  int local_8 [2];
  
  puVar14 = param_1[1].tlsext_debug_arg;
  uVar10 = *(uint *)((long)puVar14 + 0x1c) & 0x30000;
  if (param_5 == -1) {
    if (param_2 == 0 || param_3 == (EVP_PKEY *)0x0) {
      return 0;
    }
    lVar7 = FUN_0012c874(param_3,local_8);
    if (lVar7 == 0) {
      return 0;
    }
    puVar11 = (uint *)(*(long *)&param_1->hit + 0x310 + (long)local_8[0] * 4);
    uVar1 = 0x50;
    if ((*(uint *)((long)puVar14 + 0x1c) & 0x30001) != 0) {
      uVar1 = 0x6f0;
    }
    param_5 = local_8[0];
    if (uVar10 == 0) {
      uVar12 = 1;
    }
    else {
      uVar1 = uVar1 | 0x800;
      uVar12 = 1;
LAB_0015597c:
      iVar2 = X509_chain_check_suiteb(0,param_2,param_4,uVar10);
      if (iVar2 == 0) {
        uVar10 = 0x800;
      }
      else {
        uVar10 = 0;
        if (uVar1 == 0) goto LAB_0015599c;
      }
    }
  }
  else {
    if (param_5 == -2) {
      plVar4 = (long *)*puVar14;
      param_5 = (int)((long)plVar4 - (long)(puVar14 + 4) >> 3) * -0x33333333;
    }
    else {
      plVar4 = puVar14 + 4 + (long)param_5 * 5;
    }
    param_2 = *plVar4;
    param_3 = (EVP_PKEY *)plVar4[1];
    puVar11 = (uint *)(*(long *)&param_1->hit + 0x310 + (long)param_5 * 4);
    if (param_2 == 0 || param_3 == (EVP_PKEY *)0x0) {
      uVar1 = 0;
      uVar10 = 0;
      goto LAB_0015599c;
    }
    uVar1 = 0;
    uVar12 = *(uint *)((long)puVar14 + 0x1c) & 0x30001;
    param_4 = plVar4[2];
    if (uVar10 != 0) goto LAB_0015597c;
  }
  iVar2 = SSL_version(param_1);
  if (((iVar2 >> 8 == 3) && (iVar2 = SSL_version(param_1), 0x302 < iVar2)) && (uVar12 != 0)) {
    if ((*(long *)(*(long *)&param_1->hit + 0x2f0) == 0) &&
       (*(long *)(*(long *)&param_1->hit + 0x2e8) == 0)) {
      switch(param_5) {
      case 0:
        uVar6 = 6;
        uVar13 = 0x41;
        break;
      default:
        uVar13 = 0xffffffff;
        goto LAB_00155b20;
      case 2:
        uVar6 = 0x74;
        uVar13 = 0x71;
        break;
      case 3:
        uVar6 = 0x198;
        uVar13 = 0x1a0;
        break;
      case 4:
        uVar6 = 0x32b;
        uVar13 = 0x327;
        break;
      case 5:
        uVar6 = 0x3d3;
        uVar13 = 0x3d9;
        break;
      case 6:
        uVar6 = 0x3d4;
        uVar13 = 0x3da;
      }
      lVar7 = puVar14[0x33];
      if (lVar7 != 0) {
        lVar9 = puVar14[0x34];
        for (lVar5 = 0; lVar9 != lVar5; lVar5 = lVar5 + 1) {
          lVar9 = FUN_00152ebc(*(undefined2 *)(lVar7 + lVar5 * 2));
          if (((lVar9 != 0) && (*(int *)(lVar9 + 0xc) == 0x40)) &&
             (*(int *)(lVar9 + 0x14) == (int)uVar6)) goto LAB_00155b20;
          lVar9 = extraout_x8;
        }
        if (uVar1 == 0) goto LAB_0015599c;
        goto LAB_00155a24;
      }
    }
    else {
      uVar13 = 0;
    }
LAB_00155b20:
    iVar2 = FUN_00153454(puVar14,param_2,uVar13);
    if (iVar2 == 0) {
      if (uVar1 == 0) goto LAB_0015599c;
    }
    else {
      uVar10 = uVar10 | 0x10;
    }
    for (iVar2 = 0; iVar3 = OPENSSL_sk_num(param_4), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      uVar6 = OPENSSL_sk_value(param_4,iVar2);
      iVar3 = FUN_00153454(puVar14,uVar6,uVar13);
      if (iVar3 == 0) {
        if (uVar1 != 0) goto LAB_00155a24;
        uVar10 = uVar10 | 0x20;
        goto LAB_0015599c;
      }
    }
    uVar10 = uVar10 | 0x20;
  }
  else if (uVar1 != 0) {
    uVar10 = uVar10 | 0x30;
  }
LAB_00155a24:
  iVar2 = FUN_00153bb4(param_1,param_2,1);
  if (iVar2 == 0) {
    if (uVar1 == 0) goto LAB_0015599c;
  }
  else {
    uVar10 = uVar10 | 0x40;
  }
  if (param_1->server == 0) {
    uVar10 = uVar10 | 0x80;
  }
  else if (uVar12 != 0) {
    for (iVar2 = 0; iVar3 = OPENSSL_sk_num(param_4), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      uVar13 = OPENSSL_sk_value(param_4,iVar2);
      iVar3 = FUN_00153bb4(param_1,uVar13,0);
      if (iVar3 == 0) {
        if (uVar1 != 0) goto LAB_00155a48;
        uVar10 = uVar10 | 0x80;
        goto LAB_0015599c;
      }
    }
    uVar10 = uVar10 | 0x80;
  }
LAB_00155a48:
  if ((param_1->server == 0) && (uVar12 != 0)) {
    iVar2 = EVP_PKEY_id(param_3);
    lVar7 = *(long *)&param_1->hit;
    if (iVar2 == 0x74) {
      cVar8 = '\x02';
LAB_00155a7c:
      for (lVar5 = 0; *(long *)(lVar7 + 600) != lVar5; lVar5 = lVar5 + 1) {
        if (*(char *)(*(long *)(lVar7 + 0x250) + lVar5) == cVar8) {
          uVar10 = uVar10 | 0x400;
          break;
        }
      }
      if ((uVar10 & 0x400) == 0 && uVar1 == 0) {
        uVar1 = 0;
        goto LAB_0015599c;
      }
    }
    else {
      if (iVar2 == 0x198) {
        cVar8 = '@';
        goto LAB_00155a7c;
      }
      if (iVar2 == 6) {
        cVar8 = '\x01';
        goto LAB_00155a7c;
      }
      uVar10 = uVar10 | 0x400;
    }
    uVar13 = *(undefined8 *)(lVar7 + 0x260);
    iVar2 = OPENSSL_sk_num(uVar13);
    if (iVar2 == 0) {
      uVar10 = uVar10 | 0x200;
    }
    if (((uVar10 >> 9 & 1) == 0) && (iVar2 = FUN_00152f50(uVar13,param_2), iVar2 != 0)) {
      uVar10 = uVar10 | 0x200;
    }
    uVar12 = uVar10 & 0x200;
    if ((uVar10 >> 9 & 1) != 0) goto LAB_00155c54;
    for (; iVar2 = OPENSSL_sk_num(param_4), (int)uVar12 < iVar2; uVar12 = uVar12 + 1) {
      uVar6 = OPENSSL_sk_value(param_4,uVar12);
      iVar2 = FUN_00152f50(uVar13,uVar6);
      if (iVar2 != 0) {
        uVar10 = uVar10 | 0x200;
        goto LAB_00155c54;
      }
    }
    if (uVar1 == 0) goto LAB_0015599c;
LAB_00155c58:
    if ((uVar1 & (uVar10 ^ 0xffffffff)) != 0) goto LAB_0015599c;
  }
  else {
    uVar10 = uVar10 | 0x600;
LAB_00155c54:
    if (uVar1 != 0) goto LAB_00155c58;
  }
  uVar10 = uVar10 | 1;
LAB_0015599c:
  iVar2 = SSL_version(param_1);
  if ((iVar2 >> 8 == 3) && (iVar2 = SSL_version(param_1), 0x302 < iVar2)) {
    uVar12 = *puVar11 & 0x102;
  }
  else {
    uVar12 = 0x102;
  }
  uVar12 = uVar10 | uVar12;
  if (uVar1 != 0) {
    return uVar12;
  }
  if ((uVar10 & 1) == 0) {
    *puVar11 = *puVar11 & 0x102;
    return 0;
  }
  *puVar11 = uVar12;
  return uVar12;
}

