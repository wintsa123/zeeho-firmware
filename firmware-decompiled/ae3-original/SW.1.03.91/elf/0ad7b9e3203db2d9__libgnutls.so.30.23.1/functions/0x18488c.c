// 功能：功能未能确认；可见对 asn1_delete_structure、asn1_create_element 的调用。
// rea decompile_all
// name: FUN_0018488c
// address: 0x18488c
// body: available
// range: 0x18488c-0x18501f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x184984 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0018488c(long *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 local_11;
  ulong local_10;
  int local_8;
  
  switch(*(undefined4 *)(param_2 + 0x3a)) {
  case 1:
  case 6:
    uVar8 = FUN_00183120(param_1,param_2);
    uVar8 = uVar8 & 0xffffffff;
    break;
  case 2:
    local_10 = local_10 & 0xffffffffffffff00;
    if (*param_1 != 0) {
      asn1_delete_structure(param_1);
      *param_1 = 0;
    }
    iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.DSAPrivateKey",param_1);
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_dsa",0x3bc);
      }
      uVar8 = FUN_00142d80(iVar1);
      return uVar8;
    }
    uVar2 = FUN_00152a90(*param_1,"p",*param_2,1);
    uVar8 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar7 = 0x3c6;
LAB_001849c0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_dsa",uVar7);
      }
    }
    else {
      uVar2 = FUN_00152a90(*param_1,"q",param_2[1],1);
      uVar8 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x3ce;
          goto LAB_001849c0;
        }
      }
      else {
        uVar2 = FUN_00152a90(*param_1,"g",param_2[2],1);
        uVar8 = (ulong)uVar2;
        if ((int)uVar2 < 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x3d6;
            goto LAB_001849c0;
          }
        }
        else {
          uVar2 = FUN_00152a90(*param_1,"Y",param_2[3],1);
          uVar8 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x3de;
              goto LAB_001849c0;
            }
          }
          else {
            uVar2 = FUN_00152aa0(*param_1,&DAT_00206cd5,param_2[4],1);
            uVar8 = (ulong)uVar2;
            if ((int)uVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar7 = 0x3e6;
                goto LAB_001849c0;
              }
            }
            else {
              iVar1 = asn1_write_value(*param_1,"version",&local_10,1);
              if (iVar1 == 0) {
                return 0;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_dsa",0x3ec);
              }
              uVar8 = FUN_00142d80(iVar1);
              uVar8 = uVar8 & 0xffffffff;
            }
          }
        }
      }
    }
    asn1_delete_structure2(param_1,1);
    break;
  default:
    uVar8 = 0xfffffb1e;
    break;
  case 4:
  case 7:
    local_11 = 1;
    local_10 = 0;
    local_8 = 0;
    lVar5 = gnutls_ecc_curve_get_oid(*(undefined4 *)((long)param_2 + 0x8c));
    if (lVar5 == 0) {
      if (_gnutls_log_level < 3) {
        return 0xffffffce;
      }
      uVar7 = 0x322;
      goto LAB_00184b90;
    }
    if (*param_1 != 0) {
      asn1_delete_structure(param_1);
      *param_1 = 0;
    }
    uVar3 = asn1_create_element(DAT_00282fa0,"GNUTLS.ECPrivateKey",param_1);
    uVar8 = uVar3 & 0xffffffff;
    if ((int)uVar3 == 0) {
      uVar3 = asn1_write_value(*param_1,"Version",&local_11,1);
      uVar8 = uVar3 & 0xffffffff;
      if ((int)uVar3 != 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x334;
          goto LAB_00184c08;
        }
        goto LAB_00184c2c;
      }
      lVar4 = FUN_001e4f28(*(undefined4 *)((long)param_2 + 0x8c));
      if ((lVar4 == 0) || (*(int *)(lVar4 + 0x14) != 7)) {
        if (*(int *)(param_2 + 0x10) != 3) {
          if (_gnutls_log_level < 3) {
            return 0xffffffce;
          }
          uVar7 = 0x34d;
          goto LAB_00184b90;
        }
        uVar2 = FUN_0015af9c(*(undefined4 *)((long)param_2 + 0x8c),*param_2,param_2[1],&local_10);
        uVar8 = (ulong)uVar2;
        if ((int)uVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return uVar8;
          }
          pcVar6 = "_gnutls_asn1_encode_ecc";
          uVar7 = 0x354;
          goto LAB_00184d98;
        }
        uVar2 = FUN_00152aa0(*param_1,"privateKey",param_2[2],1);
        uVar8 = (ulong)uVar2;
        if (-1 < (int)uVar2) {
          uVar3 = asn1_write_value(*param_1,"publicKey",local_10,local_8 << 3);
          uVar8 = uVar3 & 0xffffffff;
          if ((int)uVar3 == 0) goto LAB_00184e68;
          if (2 < _gnutls_log_level) {
            uVar7 = 0x361;
            goto LAB_00184c08;
          }
          goto LAB_00184c2c;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_ecc",0x35a);
        }
        goto LAB_00184e10;
      }
      if ((*(int *)(param_2 + 0x14) == 0) || (*(int *)(param_2 + 0x16) == 0)) {
        if (_gnutls_log_level < 3) {
          return 0xffffffce;
        }
        uVar7 = 0x33b;
LAB_00184b90:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_ecc",uVar7);
        return 0xffffffce;
      }
      uVar3 = asn1_write_value(*param_1,"privateKey",param_2[0x15]);
      uVar8 = uVar3 & 0xffffffff;
      if ((int)uVar3 != 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x33f;
          goto LAB_00184c08;
        }
        goto LAB_00184c2c;
      }
      uVar3 = asn1_write_value(*param_1,"publicKey",param_2[0x13],*(int *)(param_2 + 0x14) << 3);
      uVar8 = uVar3 & 0xffffffff;
      if ((int)uVar3 != 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x347;
          goto LAB_00184c08;
        }
        goto LAB_00184c2c;
      }
LAB_00184e68:
      uVar3 = asn1_write_value(*param_1,"parameters","namedCurve",1);
      uVar8 = uVar3 & 0xffffffff;
      if ((int)uVar3 != 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x36b;
          goto LAB_00184c08;
        }
        goto LAB_00184c2c;
      }
      uVar2 = asn1_write_value(*param_1,"parameters.namedCurve",lVar5,1);
      uVar8 = (ulong)uVar2;
      if (uVar2 != 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x373;
          goto LAB_00184c08;
        }
        goto LAB_00184c2c;
      }
    }
    else {
      if (2 < _gnutls_log_level) {
        uVar7 = 0x32d;
LAB_00184c08:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_ecc",uVar7);
      }
LAB_00184c2c:
      uVar8 = FUN_00142d80(uVar8);
      uVar8 = uVar8 & 0xffffffff;
LAB_00184e10:
      asn1_delete_structure2(param_1,1);
    }
    FUN_001830dc(&local_10);
    break;
  case 8:
  case 9:
  case 10:
    lVar5 = gnutls_pk_get_oid(*(undefined4 *)(param_2 + 0x3a));
    if ((*(int *)(param_2 + 0x10) == 3) && (lVar5 != 0)) {
      if (*param_1 != 0) {
        asn1_delete_structure(param_1);
        *param_1 = 0;
      }
      iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.GOSTPrivateKey",param_1);
      if (iVar1 == 0) {
        uVar2 = FUN_00152ab0(*param_1,&DAT_00200366,param_2[2]);
        uVar8 = (ulong)uVar2;
        if (-1 < (int)uVar2) {
          return 0;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_gost",0x39e);
        }
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_gost",0x396);
        }
        uVar8 = FUN_00142d80(iVar1);
        uVar8 = uVar8 & 0xffffffff;
      }
      asn1_delete_structure2(param_1,1);
      return uVar8;
    }
    uVar8 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar7 = 0x38b;
    pcVar6 = "_gnutls_asn1_encode_gost";
LAB_00184d98:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c",pcVar6,uVar7);
  }
  return uVar8;
}

