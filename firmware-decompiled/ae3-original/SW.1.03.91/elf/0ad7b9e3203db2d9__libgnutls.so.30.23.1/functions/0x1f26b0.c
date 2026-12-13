// 功能：功能未能确认；可见对 gnutls_ecc_curve_get_size、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001f26b0
// address: 0x1f26b0
// body: available
// range: 0x1f26b0-0x1f2bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f26b0(int param_1,long *param_2,undefined8 *param_3,long param_4,uint param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_40 [16];
  undefined8 local_30 [2];
  long local_20 [2];
  undefined8 local_10 [2];
  
  if (param_1 == 4) {
    uVar4 = *(undefined4 *)((long)param_3 + 0x8c);
    *param_2 = 0;
    lVar5 = FUN_001f1c8c(uVar4);
    if (lVar5 == 0) {
      iVar2 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar6 = 0x140;
    }
    else {
      iVar2 = FUN_001f2284(param_4,local_30,lVar5);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar6 = 0x144;
      }
      else {
        iVar2 = FUN_001f2620(param_3 + 2,auStack_40,lVar5);
        if (-1 < iVar2) {
          uVar4 = gnutls_ecc_curve_get_size(*(undefined4 *)((long)param_3 + 0x8c));
          *(undefined4 *)(param_2 + 1) = uVar4;
          lVar5 = (*(code *)gnutls_malloc)(uVar4);
          *param_2 = lVar5;
          if (lVar5 == 0) {
            iVar2 = -0x19;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_derive",0x153);
            }
          }
          else {
            lVar1 = param_2[1];
            __gmpz_init(local_10);
            nettle_ecc_point_init(local_20,local_30[0]);
            nettle_ecc_point_mul(local_20,auStack_40,local_30);
            nettle_ecc_point_get(local_20,local_10,0);
            nettle_mpz_get_str_256((int)lVar1,lVar5,local_10);
            __gmpz_clear(local_10);
            nettle_ecc_point_clear(local_20);
          }
          nettle_ecc_point_clear(local_30);
          FUN_001f1cf4(auStack_40);
          if (-1 < iVar2) {
            iVar2 = 0;
          }
          return iVar2;
        }
        nettle_ecc_point_clear(local_30);
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar6 = 0x14a;
      }
    }
LAB_001f274c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_derive",uVar6);
    return iVar2;
  }
  if (param_1 == 5) {
    iVar2 = gnutls_ecc_curve_get_size(*(undefined4 *)((long)param_3 + 0x8c));
    if ((iVar2 == 0) || (iVar3 = *(int *)(param_3 + 0x16), iVar3 != iVar2)) {
      iVar2 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar6 = 0x168;
    }
    else {
      lVar5 = (*(code *)gnutls_malloc)(iVar3);
      *param_2 = lVar5;
      if (lVar5 == 0) {
        iVar2 = -0x19;
        if (_gnutls_log_level < 3) {
          return -0x19;
        }
        uVar6 = 0x16c;
      }
      else {
        uVar6 = param_3[0x15];
        uVar7 = *(undefined8 *)(param_4 + 0x98);
        *(int *)(param_2 + 1) = iVar3;
        nettle_curve25519_mul(lVar5,uVar6,uVar7);
        iVar2 = FUN_0015a028(*param_2,(int)param_2[1]);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = -0x37;
        (*(code *)gnutls_free)(*param_2);
        iVar3 = _gnutls_log_level;
        *param_2 = 0;
        if (iVar3 < 3) {
          return -0x37;
        }
        uVar6 = 0x177;
      }
    }
    goto LAB_001f274c;
  }
  if (param_1 != 3) {
    iVar2 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar6 = 0x17e;
    goto LAB_001f274c;
  }
  uVar6 = *param_3;
  uVar8 = param_3[4];
  uVar7 = *(undefined8 *)(param_4 + 0x18);
  local_10[0] = 0;
  local_20[0] = 0;
  iVar2 = (*(code *)PTR_FUN_00282d30)(local_20,local_10,0);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar6 = 0xfd;
    goto LAB_001f274c;
  }
  iVar2 = (*(code *)PTR_FUN_00282db8)(local_10[0],uVar7,1);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001f2824;
    uVar6 = 0x101;
LAB_001f27a8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_derive",uVar6);
  }
  else {
    iVar2 = (*(code *)PTR___gmpz_cmp_ui_00282d50)(local_10[0],2);
    if (((iVar2 == 0) || (iVar2 = (*(code *)PTR___gmpz_cmp_ui_00282d50)(local_10[0],1), iVar2 == 0))
       || (iVar2 = (*(code *)PTR___gmpz_cmp_00282d48)(local_10[0],uVar6), -1 < iVar2)) {
      if (2 < _gnutls_log_level) {
        uVar6 = 0x10a;
LAB_001f27fc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_derive",uVar6);
      }
    }
    else {
      iVar3 = (*(code *)PTR_FUN_00282d78)(uVar6);
      if (iVar3 - 1U < 0x4000) {
        iVar2 = (*(code *)PTR_FUN_00282d80)(local_20[0],uVar7,uVar8,uVar6);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001f2824;
          uVar6 = 0x11a;
        }
        else {
          if ((param_5 & 1) == 0) {
            iVar2 = FUN_00152750(local_20[0],param_2);
          }
          else {
            iVar2 = FUN_0015282c(local_20[0],param_2,iVar3 + 7U >> 3);
          }
          if (-1 < iVar2) {
            iVar2 = 0;
            goto LAB_001f2824;
          }
          if (_gnutls_log_level < 3) goto LAB_001f2824;
          uVar6 = 0x127;
        }
        goto LAB_001f27a8;
      }
      if (2 < _gnutls_log_level) {
        uVar6 = 0x112;
        goto LAB_001f27fc;
      }
    }
    iVar2 = -0x37;
  }
LAB_001f2824:
  FUN_001f1c20(local_10);
  if (local_20[0] == 0) {
    return iVar2;
  }
  (*(code *)PTR_FUN_00282d40)();
  FUN_001f1c20(local_20);
  return iVar2;
}

