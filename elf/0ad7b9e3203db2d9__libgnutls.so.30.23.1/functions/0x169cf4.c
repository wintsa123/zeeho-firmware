// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_mac_to_entry 的调用。
// rea decompile_all
// name: gnutls_pubkey_verify_hash2
// address: 0x169cf4
// body: available
// range: 0x169cf4-0x16a1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pubkey_verify_hash2
              (long param_1,undefined4 param_2,uint param_3,long *param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  undefined4 local_8;
  
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar8 = 0x71f;
LAB_00169d50:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_verify_hash2",uVar8);
    return -0x32;
  }
  cVar3 = FUN_001e5e78(*(undefined4 *)(param_1 + 0x1d8));
  if (cVar3 != '\0') {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar8 = 0x724;
    goto LAB_00169d50;
  }
  local_20 = *(undefined8 *)(param_1 + 0x1c8);
  uStack_18 = *(undefined8 *)(param_1 + 0x1d0);
  if ((param_3 & 0x2001) != 0) {
    if (*(int *)(param_1 + 0x1d8) == 1 || *(int *)(param_1 + 0x1d8) == 6) {
      local_20._4_4_ = (undefined4)((ulong)local_20 >> 0x20);
      local_20 = CONCAT44(local_20._4_4_,1);
      iVar4 = (*(code *)PTR_FUN_00282ce0)(1,param_4,param_5,param_1 + 8);
      return iVar4;
    }
    iVar4 = -0x1a3;
    if (_gnutls_log_level < 3) {
      return -0x1a3;
    }
    uVar8 = 0x72b;
    goto LAB_00169df8;
  }
  lVar5 = FUN_001e65fc(param_2);
  if (lVar5 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar8 = 0x733;
    goto LAB_00169d50;
  }
  iVar4 = FUN_00167a1c(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x1d8),lVar5);
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar8 = 0x737;
    goto LAB_00169df8;
  }
  local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(lVar5 + 0x14));
  puVar6 = (undefined8 *)_gnutls_mac_to_entry(*(undefined4 *)(lVar5 + 0x18));
  if ((puVar6 == (undefined8 *)0x0) &&
     (cVar3 = FUN_001e5e78(*(undefined4 *)(lVar5 + 0x14)), cVar3 == '\0')) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar8 = 0x73d;
    goto LAB_00169d50;
  }
  param_1 = param_1 + 8;
  if (puVar6 == (undefined8 *)0x0) {
    iVar4 = -0x60;
    if (_gnutls_log_level < 3) goto LAB_0016a008;
    uVar8 = 0x863;
LAB_00169f14:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","pubkey_verify_hashed_data",uVar8);
  }
  else {
    iVar4 = FUN_00167bc0(param_1,lVar5,puVar6,&local_20);
    if (iVar4 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x867;
        goto LAB_00169f14;
      }
    }
    else {
      uVar1 = *(uint *)(lVar5 + 0x14);
      if (uVar1 < 0xb) {
        uVar7 = 1L << ((ulong)uVar1 & 0x3f);
        if ((uVar7 & 0x714) == 0) {
          if ((uVar7 & 0x42) == 0) goto LAB_0016a158;
          iVar4 = FUN_0016784c(uVar1,puVar6,0,param_4,param_5,param_1,&local_20);
          if (iVar4 == 0) {
LAB_0016a13c:
            cVar3 = FUN_001e620c(lVar5,0);
            if ((cVar3 != '\0') || (iVar4 = FUN_001af72c(lVar5,param_3), iVar4 != 0)) {
              return 0;
            }
            iVar4 = -0xd9;
            if (2 < _gnutls_log_level) {
              uVar8 = 0x889;
              goto LAB_00169f14;
            }
            goto LAB_0016a008;
          }
          if (_gnutls_log_level < 3) {
            return -0x59;
          }
          uVar8 = 0x870;
        }
        else {
          uVar2 = *(uint *)((long)puVar6 + 0x1c);
          if ((*param_4 == 0) || (*(uint *)(param_4 + 1) < uVar2)) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","dsa_verify_hashed_data",0x828);
            }
            if (1 < _gnutls_log_level) {
              _gnutls_log(2,"Hash size (%d) does not correspond to hash %s(%d) or better.\n",
                          (int)param_4[1],*puVar6,uVar2);
            }
            if ((int)param_4[1] == 0x14) goto LAB_0016a104;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","dsa_verify_hashed_data",0x831);
            }
          }
          else {
LAB_0016a104:
            local_10 = *param_4;
            local_8 = (undefined4)param_4[1];
            iVar4 = (*(code *)PTR_FUN_00282ce0)(uVar1,&local_10,param_5,param_1,&local_20);
            if (iVar4 == 0) goto LAB_0016a13c;
          }
          if (_gnutls_log_level < 3) {
            return -0x59;
          }
          uVar8 = 0x87d;
        }
        iVar4 = -0x59;
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","pubkey_verify_hashed_data",uVar8);
      }
      else {
LAB_0016a158:
        iVar4 = -0x32;
        if (2 < _gnutls_log_level) {
          uVar8 = 0x883;
          goto LAB_00169f14;
        }
      }
    }
  }
LAB_0016a008:
  if (_gnutls_log_level < 3) {
    return iVar4;
  }
  uVar8 = 0x743;
LAB_00169df8:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_verify_hash2",uVar8);
  return iVar4;
}

