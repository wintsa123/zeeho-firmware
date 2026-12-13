// 功能：功能未能确认；可见对 __gmpz_init、nettle_rsa_pkcs1_sign_tr 的调用。
// rea decompile_all
// name: FUN_001f5664
// address: 0x1f5664
// body: available
// range: 0x1f5664-0x1f56af inclusive
// range: 0x1f56fc-0x1f571b inclusive
// range: 0x1f5780-0x1f57a7 inclusive
// range: 0x1f5804-0x1f5823 inclusive
// range: 0x1f6078-0x1f6097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f5664(undefined4 param_1,long *param_2,undefined8 *param_3,long param_4,long param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  ulong uVar9;
  uint auStack_a0 [4];
  ulong auStack_90 [2];
  undefined1 auStack_80 [24];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  switch(param_1) {
  case 1:
    FUN_001f1d2c(param_4,&uStack_68);
    iVar1 = FUN_001f47e8(param_4,auStack_90);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar7 = 0x366;
      goto code_r0x001f56d8;
    }
    __gmpz_init(auStack_a0);
    iVar1 = nettle_rsa_pkcs1_sign_tr
                      (auStack_90,&uStack_68,0,FUN_001f21c4,*(undefined4 *)(param_3 + 1),*param_3,
                       auStack_a0);
    if ((iVar1 == 0) || (1 < DAT_00283038 - 2U)) {
      iVar1 = -0x2e;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_sign",0x36e);
      }
    }
    else {
      iVar1 = FUN_0015282c(auStack_a0,param_2,auStack_90[0]);
    }
    __gmpz_clear(auStack_a0);
    if (-1 < iVar1) goto code_r0x001f5800;
    if (_gnutls_log_level < 3) goto LAB_001f5804;
    uVar7 = 0x37b;
    break;
  case 2:
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    FUN_001f1c60(param_4,&uStack_68);
    uVar7 = *(undefined8 *)(param_4 + 0x20);
    nettle_dsa_signature_init(auStack_90);
    puVar4 = (undefined8 *)FUN_00169ab8(param_4,auStack_a0);
    if (*(uint *)(param_3 + 1) < auStack_a0[0]) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_sign",0x33f);
      }
      if (1 < _gnutls_log_level) {
        if (puVar4 == (undefined8 *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *puVar4;
        }
        _gnutls_log(2,"Security level of algorithm requires hash %s(%d) or better (have: %d)\n",
                    uVar5,auStack_a0[0],*(undefined4 *)(param_3 + 1));
      }
      auStack_a0[0] = *(uint *)(param_3 + 1);
    }
    iVar1 = nettle_dsa_sign(&uStack_68,uVar7,0,FUN_001f21c4,auStack_a0[0],*param_3,auStack_90);
    if ((iVar1 == 0) || (1 < DAT_00283038 - 2U)) {
      iVar1 = -0x2e;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_sign",0x34a);
      }
    }
    else {
      iVar1 = FUN_00152df4(param_2,auStack_90,auStack_80);
    }
    nettle_dsa_signature_clear(auStack_90);
    if (-1 < iVar1) {
code_r0x001f5800:
      iVar1 = 0;
      goto LAB_001f5804;
    }
    if (_gnutls_log_level < 3) goto LAB_001f5804;
    uVar7 = 0x357;
    break;
  default:
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) goto LAB_001f5804;
    uVar7 = 0x3aa;
    iVar1 = -0x3b;
    break;
  case 4:
    lVar3 = FUN_001f1c8c(*(undefined4 *)(param_4 + 0x8c));
    if (lVar3 == 0) {
      iVar1 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar7 = 0x301;
code_r0x001f56d8:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_sign",uVar7);
      return iVar1;
    }
    iVar1 = FUN_001f2620(param_4 + 0x10,auStack_90,lVar3);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar7 = 0x307;
      goto code_r0x001f56d8;
    }
    nettle_dsa_signature_init(&uStack_68);
    puVar4 = (undefined8 *)FUN_00169ab8(param_4,auStack_a0);
    if (*(uint *)(param_3 + 1) < auStack_a0[0]) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_sign",0x30f);
      }
      if (1 < _gnutls_log_level) {
        if (puVar4 == (undefined8 *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *puVar4;
        }
        _gnutls_log(2,"Security level of algorithm requires hash %s(%d) or better\n",uVar7,
                    auStack_a0[0]);
      }
      auStack_a0[0] = *(uint *)(param_3 + 1);
    }
    nettle_ecdsa_sign(auStack_90,0,FUN_001f21c4,auStack_a0[0],*param_3,&uStack_68);
    if (DAT_00283038 - 2U < 2) {
      iVar1 = FUN_00152df4(param_2,&uStack_68,&uStack_58);
    }
    else {
      iVar1 = -0x192;
    }
    nettle_dsa_signature_clear(&uStack_68);
    FUN_001f1cf4(auStack_90);
    if (-1 < iVar1) goto code_r0x001f5800;
    if (_gnutls_log_level < 3) goto LAB_001f5804;
    uVar7 = 0x328;
    break;
  case 6:
    FUN_001f1d2c(param_4,&uStack_68);
    iVar1 = FUN_001f47e8(param_4,auStack_90);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar7 = 0x38b;
      goto code_r0x001f56d8;
    }
    __gmpz_init(auStack_a0);
    iVar1 = *(int *)(param_5 + 4);
    if (iVar1 == 7) {
      lVar3 = 0x30;
      pcVar8 = nettle_rsa_pss_sha384_sign_digest_tr;
code_r0x001f5e74:
      uVar9 = (ulong)*(uint *)(param_5 + 8);
      if (auStack_90[0] < uVar9 + 2 + lVar3) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x271;
code_r0x001f5ec0:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_rsa_pss_sign_digest_tr",uVar7);
        }
        goto code_r0x001f5ee4;
      }
      uVar7 = *param_3;
      if (uVar9 == 0) {
        lVar3 = 0;
code_r0x001f6024:
        iVar1 = (*pcVar8)(auStack_90,&uStack_68,0,FUN_001f21c4,uVar9,lVar3,uVar7,auStack_a0);
        if (iVar1 == 0) {
          iVar1 = -0x2e;
          if (2 < _gnutls_log_level) {
            uVar7 = 0x282;
            iVar1 = -0x2e;
code_r0x001f5fcc:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_rsa_pss_sign_digest_tr",uVar7);
          }
        }
        else {
          iVar1 = 0;
        }
      }
      else {
        lVar3 = (*(code *)gnutls_malloc)(uVar9);
        if (lVar3 == 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x276;
            goto code_r0x001f5ec0;
          }
          goto code_r0x001f5ee4;
        }
        iVar1 = gnutls_rnd(0,lVar3,uVar9);
        if (-1 < iVar1) goto code_r0x001f6024;
        if (2 < _gnutls_log_level) {
          uVar7 = 0x27a;
          goto code_r0x001f5fcc;
        }
      }
      (*(code *)gnutls_free)(lVar3);
      if (iVar1 != 0) goto code_r0x001f5ee4;
      iVar1 = FUN_0015282c(auStack_a0,param_2,auStack_90[0]);
    }
    else {
      if (iVar1 == 8) {
        lVar3 = 0x40;
        pcVar8 = nettle_rsa_pss_sha512_sign_digest_tr;
        goto code_r0x001f5e74;
      }
      if (iVar1 == 6) {
        lVar3 = 0x20;
        pcVar8 = nettle_rsa_pss_sha256_sign_digest_tr;
        goto code_r0x001f5e74;
      }
      if (2 < _gnutls_log_level) {
        uVar7 = 0x26c;
        goto code_r0x001f5ec0;
      }
code_r0x001f5ee4:
      iVar1 = -0x2e;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_sign",0x396);
      }
    }
    __gmpz_clear(auStack_a0);
    if (-1 < iVar1) goto code_r0x001f5800;
    if (_gnutls_log_level < 3) goto LAB_001f5804;
    uVar7 = 0x3a3;
    break;
  case 7:
    if (*(int *)(param_4 + 0x8c) != 7) {
      iVar1 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar7 = 0x2ab;
      goto code_r0x001f56d8;
    }
    lVar3 = FUN_001e4f28();
    if (lVar3 == 0) {
      iVar1 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar7 = 0x2af;
      goto code_r0x001f56d8;
    }
    lVar2 = (*(code *)gnutls_malloc)(*(undefined4 *)(lVar3 + 0x1c));
    *param_2 = lVar2;
    if (lVar2 != 0) {
      iVar1 = *(int *)(lVar3 + 0x18);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar3 + 0x1c);
      if ((*(int *)(param_4 + 0xa0) != iVar1) ||
         (*(int *)(param_4 + 0xa0) != *(int *)(param_4 + 0xb0))) {
        iVar1 = -0x2e;
        if (_gnutls_log_level < 3) {
          return -0x2e;
        }
        uVar7 = 0x2ba;
        goto code_r0x001f56d8;
      }
      nettle_ed25519_sha512_sign
                (*(undefined8 *)(param_4 + 0x98),*(undefined8 *)(param_4 + 0xa8),
                 *(undefined4 *)(param_3 + 1),*param_3,lVar2);
      goto code_r0x001f5800;
    }
    iVar1 = -0x19;
    if (_gnutls_log_level < 3) goto LAB_001f5804;
    uVar7 = 0x2b3;
    iVar1 = -0x19;
    break;
  case 8:
  case 9:
  case 10:
    lVar3 = FUN_001f1ccc(*(undefined4 *)(param_4 + 0x8c));
    if (lVar3 == 0) {
      iVar1 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar7 = 0x2cf;
      goto code_r0x001f56d8;
    }
    iVar1 = FUN_001f2620(param_4 + 0x10,auStack_90,lVar3);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar7 = 0x2d5;
      goto code_r0x001f56d8;
    }
    FUN_00153800(*(undefined4 *)(param_4 + 0x1d0));
    puVar4 = (undefined8 *)_gnutls_mac_to_entry();
    if (puVar4 == (undefined8 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)((long)puVar4 + 0x1c);
    }
    if (*(int *)(param_3 + 1) != iVar1) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_sign",0x2db);
      }
      if (_gnutls_log_level < 2) {
        return -0x32;
      }
      if (puVar4 == (undefined8 *)0x0) {
        uVar7 = 0;
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)((long)puVar4 + 0x1c);
        uVar7 = *puVar4;
      }
      _gnutls_log(2,"Security level of algorithm requires hash %s(%zd)\n",uVar7,uVar6);
      return -0x32;
    }
    nettle_dsa_signature_init(&uStack_68);
    FUN_001fe88c(auStack_90,0,FUN_001f2154,*(undefined4 *)(param_3 + 1),*param_3,&uStack_68);
    iVar1 = nettle_ecc_bit_size(lVar3);
    iVar1 = FUN_001533a8(param_2,&uStack_68,&uStack_58,iVar1 + 7U >> 3);
    nettle_dsa_signature_clear(&uStack_68);
    FUN_001f1cf4(auStack_90);
    if (-1 < iVar1) goto code_r0x001f5800;
    if (_gnutls_log_level < 3) goto LAB_001f5804;
    uVar7 = 0x2f0;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_sign",uVar7);
LAB_001f5804:
  if (1 < DAT_00283038 - 2U) {
    iVar1 = -0x192;
  }
  return iVar1;
}

