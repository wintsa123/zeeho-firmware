// 功能：功能未能确认；可见对 gnutls_ecc_curve_get_pk、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001f4870
// address: 0x1f4870
// body: available
// range: 0x1f4870-0x1f50a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f4870(int param_1,undefined8 *param_2,undefined8 *param_3,long param_4,long param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint local_64;
  ulong *local_60;
  undefined8 *local_58;
  ulong local_50;
  ulong uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  ulong local_30;
  ulong uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_60 = (ulong *)0x0;
  local_58 = (undefined8 *)0x0;
  if ((param_1 - 4U < 2 || param_1 == 7) &&
     (iVar1 = gnutls_ecc_curve_get_pk(*(undefined4 *)(param_4 + 0x8c)), iVar1 != param_1)) {
    if (_gnutls_log_level < 3) {
      return -0x142;
    }
    uVar6 = 0x3ed;
    goto LAB_001f48f0;
  }
  switch(param_1) {
  case 1:
    iVar1 = FUN_001f47e8(param_4,&local_30);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar6 = 0x494;
LAB_001f49b4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_verify",uVar6);
      return iVar1;
    }
    if (*(uint *)(param_3 + 1) != local_30) {
      iVar1 = -0x59;
      if (_gnutls_log_level < 3) {
        return -0x59;
      }
      uVar6 = 0x499;
      goto LAB_001f49b4;
    }
    iVar1 = FUN_00152248(&local_60,*param_3);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001f4a64;
      uVar6 = 0x49f;
    }
    else {
      iVar1 = nettle_rsa_pkcs1_verify(&local_30,*(undefined4 *)(param_2 + 1),*param_2,local_60);
      if (iVar1 != 0) goto LAB_001f50a0;
      iVar1 = -0x59;
      if (_gnutls_log_level < 3) goto LAB_001f4a64;
      uVar6 = 0x4a9;
      iVar1 = -0x59;
    }
    break;
  case 2:
    iVar1 = FUN_00152fb8(param_3,&local_60,&local_58);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001f4a64;
      uVar6 = 0x474;
    }
    else {
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      FUN_001f1c60(param_4,&local_30);
      uVar6 = *(undefined8 *)(param_4 + 0x18);
      local_50 = *local_60;
      uStack_48 = local_60[1];
      local_40 = *local_58;
      uStack_38 = local_58[1];
      FUN_00169ab8(param_4,&local_64);
      if (*(uint *)(param_2 + 1) < local_64) {
        local_64 = *(uint *)(param_2 + 1);
      }
      iVar1 = nettle_dsa_verify(&local_30,uVar6,local_64,*param_2,&local_50);
      if (iVar1 != 0) {
LAB_001f50a0:
        iVar1 = 0;
        goto LAB_001f4a64;
      }
      iVar1 = -0x59;
      if (_gnutls_log_level < 3) goto LAB_001f4a64;
      uVar6 = 0x486;
      iVar1 = -0x59;
    }
    break;
  default:
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) goto LAB_001f4a64;
    uVar6 = 0x4d4;
    iVar1 = -0x3b;
    break;
  case 4:
    lVar3 = FUN_001f1c8c(*(undefined4 *)(param_4 + 0x8c));
    if (lVar3 == 0) {
      iVar1 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar6 = 0x447;
      goto LAB_001f49b4;
    }
    iVar1 = FUN_00152fb8(param_3,&local_60,&local_58);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar6 = 0x44d;
      goto LAB_001f49b4;
    }
    iVar1 = FUN_001f2284(param_4,&local_50,lVar3);
    if (-1 < iVar1) {
      local_30 = *local_60;
      uStack_28 = local_60[1];
      local_20 = *local_58;
      uStack_18 = local_58[1];
      FUN_00169ab8(param_4,&local_64);
      if (*(uint *)(param_2 + 1) < local_64) {
        local_64 = *(uint *)(param_2 + 1);
      }
      iVar1 = nettle_ecdsa_verify(&local_50,local_64,*param_2,&local_30);
      if (iVar1 == 0) {
        iVar1 = -0x59;
        if (2 < _gnutls_log_level) {
          uVar6 = 0x462;
LAB_001f4bc8:
          iVar1 = -0x59;
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_verify",uVar6);
        }
      }
      else {
LAB_001f4d04:
        iVar1 = 0;
      }
LAB_001f4bec:
      nettle_ecc_point_clear(&local_50);
      goto LAB_001f4a64;
    }
    if (_gnutls_log_level < 3) goto LAB_001f4a64;
    uVar6 = 0x452;
    break;
  case 6:
    iVar1 = FUN_001f47e8(param_4,&local_30);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar6 = 0x4b6;
      goto LAB_001f49b4;
    }
    if (*(uint *)(param_3 + 1) != local_30) {
      iVar1 = -0x59;
      if (_gnutls_log_level < 3) {
        return -0x59;
      }
      uVar6 = 0x4bb;
      goto LAB_001f49b4;
    }
    iVar1 = FUN_00152248(&local_60,*param_3);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001f4a64;
      uVar6 = 0x4c1;
      break;
    }
    iVar1 = *(int *)(param_5 + 4);
    if (iVar1 == 7) {
      uVar5 = 0x30;
      pcVar7 = nettle_rsa_pss_sha384_verify_digest;
LAB_001f4f6c:
      if (*(uint *)(param_2 + 1) != uVar5) {
        iVar1 = -0x59;
        if (_gnutls_log_level < 3) goto LAB_001f4a64;
        uVar6 = 0x3d8;
        goto LAB_001f4fb4;
      }
      if (local_30 < (ulong)*(uint *)(param_5 + 8) + 2 + uVar5) {
        iVar1 = -0x59;
        if (_gnutls_log_level < 3) goto LAB_001f4a64;
        uVar6 = 0x3da;
        goto LAB_001f4fb4;
      }
      iVar1 = 0;
      iVar2 = (*pcVar7)(&local_30,(ulong)*(uint *)(param_5 + 8),*param_2,local_60);
      if (iVar2 != 0) goto LAB_001f4a64;
    }
    else {
      if (iVar1 == 8) {
        uVar5 = 0x40;
        pcVar7 = nettle_rsa_pss_sha512_verify_digest;
        goto LAB_001f4f6c;
      }
      if (iVar1 == 6) {
        uVar5 = 0x20;
        pcVar7 = nettle_rsa_pss_sha256_verify_digest;
        goto LAB_001f4f6c;
      }
      iVar1 = -0x59;
      if (_gnutls_log_level < 3) goto LAB_001f4a64;
      uVar6 = 0x3d3;
LAB_001f4fb4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_rsa_pss_verify_digest",uVar6);
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_verify",0x4cd);
    }
    iVar1 = -0x59;
    goto LAB_001f4a64;
  case 7:
    if (*(int *)(param_4 + 0x8c) != 7) {
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar6 = 0x3f6;
LAB_001f48f0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_verify",uVar6);
      return -0x142;
    }
    lVar3 = FUN_001e4f28();
    if (lVar3 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar6 = 0x3fa;
      goto LAB_001f48f0;
    }
    if (*(int *)(param_3 + 1) != *(int *)(lVar3 + 0x1c)) {
      iVar1 = -0x59;
      if (_gnutls_log_level < 3) {
        return -0x59;
      }
      uVar6 = 0x3fd;
      goto LAB_001f49b4;
    }
    if (*(int *)(param_4 + 0xa0) != *(int *)(lVar3 + 0x18)) {
      iVar1 = -0x2e;
      if (_gnutls_log_level < 3) {
        return -0x2e;
      }
      uVar6 = 0x400;
      goto LAB_001f49b4;
    }
    iVar1 = nettle_ed25519_sha512_verify
                      (*(undefined8 *)(param_4 + 0x98),*(undefined4 *)(param_2 + 1),*param_2,
                       *param_3);
    if (iVar1 != 0) goto LAB_001f50a0;
    iVar1 = -0x59;
    if (_gnutls_log_level < 3) goto LAB_001f4a64;
    uVar6 = 0x404;
    iVar1 = -0x59;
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
      uVar6 = 0x419;
      goto LAB_001f49b4;
    }
    FUN_00153800(*(undefined4 *)(param_4 + 0x1d0));
    lVar4 = _gnutls_mac_to_entry();
    if (lVar4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(lVar4 + 0x1c);
    }
    if (*(int *)(param_2 + 1) != iVar1) {
      iVar1 = -0x59;
      if (_gnutls_log_level < 3) {
        return -0x59;
      }
      uVar6 = 0x41f;
      goto LAB_001f49b4;
    }
    iVar1 = FUN_001534f4(param_3,&local_60,&local_58);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar6 = 0x425;
      goto LAB_001f49b4;
    }
    iVar1 = FUN_001f2314(param_4,&local_50,lVar3);
    if (-1 < iVar1) {
      local_30 = *local_60;
      uStack_28 = local_60[1];
      local_20 = *local_58;
      uStack_18 = local_58[1];
      iVar1 = FUN_001fe9a4(&local_50,*(undefined4 *)(param_2 + 1),*param_2,&local_30);
      if (iVar1 != 0) goto LAB_001f4d04;
      iVar1 = -0x59;
      if (2 < _gnutls_log_level) {
        uVar6 = 0x433;
        goto LAB_001f4bc8;
      }
      goto LAB_001f4bec;
    }
    if (_gnutls_log_level < 3) goto LAB_001f4a64;
    uVar6 = 0x42a;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_verify",uVar6);
LAB_001f4a64:
  FUN_001f1c20(&local_60);
  FUN_001f1c20(&local_58);
  if (1 < DAT_00283038 - 2U) {
    iVar1 = -0x192;
  }
  return iVar1;
}

