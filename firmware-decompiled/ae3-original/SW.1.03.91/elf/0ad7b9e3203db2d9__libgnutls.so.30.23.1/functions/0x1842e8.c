// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001842e8
// address: 0x1842e8
// body: available
// range: 0x1842e8-0x18488b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x184408 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001842e8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 local_8;
  
  switch(*(undefined4 *)(param_1 + 0x3a)) {
  case 1:
    puVar5 = (undefined2 *)(*(code *)gnutls_malloc)(2);
    *param_2 = puVar5;
    if (puVar5 != (undefined2 *)0x0) {
      *puVar5 = 5;
      *(undefined4 *)(param_2 + 1) = 2;
      return 0;
    }
    uVar9 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar8 = 0xf5;
    break;
  case 2:
    uVar4 = *(uint *)(param_1 + 0x10);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    local_8 = 0;
    if (uVar4 < 3) {
      uVar9 = 0xffffffce;
      if (_gnutls_log_level < 3) goto LAB_00184388;
      uVar8 = 0x134;
      goto LAB_00184364;
    }
    iVar2 = asn1_create_element(DAT_00282fa0,"GNUTLS.DSAParameters",&local_8);
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_dsa_params",0x13c);
      }
LAB_001843f8:
      uVar9 = FUN_00142d80(iVar2);
      return uVar9;
    }
    uVar4 = FUN_00152a90(local_8,"p",*param_1,1);
    uVar9 = (ulong)uVar4;
    if ((int)uVar4 < 0) {
      if (_gnutls_log_level < 3) goto LAB_00184388;
      uVar8 = 0x142;
    }
    else {
      uVar4 = FUN_00152a90(local_8,"q",param_1[1],1);
      uVar9 = (ulong)uVar4;
      if ((int)uVar4 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00184388;
        uVar8 = 0x148;
      }
      else {
        uVar4 = FUN_00152a90(local_8,"g",param_1[2],1);
        uVar9 = (ulong)uVar4;
        if (-1 < (int)uVar4) {
          uVar4 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
          uVar9 = (ulong)uVar4;
          if ((int)uVar4 < 0) {
            if (_gnutls_log_level < 3) goto LAB_00184388;
            uVar8 = 0x154;
            goto LAB_00184364;
          }
LAB_00184864:
          uVar9 = 0;
          goto LAB_00184388;
        }
        if (_gnutls_log_level < 3) goto LAB_00184388;
        uVar8 = 0x14e;
      }
    }
LAB_00184364:
    pcVar7 = "_gnutls_x509_write_dsa_params";
LAB_00184370:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c",pcVar7,uVar8);
    goto LAB_00184388;
  default:
    uVar9 = 0xfffffb1e;
    if (_gnutls_log_level < 3) {
      return 0xfffffb1e;
    }
    uVar8 = 0x108;
    break;
  case 4:
    uVar9 = FUN_00183c7c(*(undefined4 *)((long)param_1 + 0x8c),param_2);
    goto LAB_00184570;
  case 6:
    uVar9 = FUN_00183eb0(param_1 + 0x38,param_2);
LAB_00184570:
    return uVar9 & 0xffffffff;
  case 7:
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return 0;
  case 8:
  case 9:
  case 10:
    uVar1 = *(undefined4 *)((long)param_1 + 0x8c);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    local_8 = 0;
    lVar6 = gnutls_ecc_curve_get_oid(uVar1);
    if (lVar6 == 0) {
      uVar9 = 0xffffffce;
      if (_gnutls_log_level < 3) {
        return 0xffffffce;
      }
      pcVar7 = "_gnutls_x509_write_gost_params";
      uVar8 = 0x21b;
      goto LAB_001845ec;
    }
    iVar2 = asn1_create_element(DAT_00282fa0,"GNUTLS.GOSTParameters",&local_8);
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_gost_params",0x221);
      }
      goto LAB_001843f8;
    }
    iVar2 = asn1_write_value(local_8,"publicKeyParamSet",lVar6,1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x3a);
      if (iVar2 != 8) {
        if (iVar2 == 9) {
          pcVar7 = "1.2.643.7.1.1.2.2";
          goto LAB_0018474c;
        }
        if (iVar2 == 10) {
          pcVar7 = "1.2.643.7.1.1.2.3";
          goto LAB_0018474c;
        }
        if (2 < _gnutls_log_level) {
          uVar8 = 0x234;
          goto LAB_0018471c;
        }
LAB_00184710:
        uVar9 = 0xffffffce;
        goto LAB_00184388;
      }
      pcVar7 = "1.2.643.2.2.30.1";
LAB_0018474c:
      iVar2 = asn1_write_value(local_8,"digestParamSet",pcVar7,1);
      if (iVar2 == 0) {
        iVar2 = *(int *)((long)param_1 + 0x94);
        lVar6 = gnutls_gost_paramset_get_oid(iVar2);
        if (lVar6 == 0) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0x243;
LAB_0018471c:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_gost_params",
                        uVar8);
          }
          goto LAB_00184710;
        }
        iVar3 = FUN_00153918(*(undefined4 *)(param_1 + 0x3a));
        if (iVar2 == iVar3) {
          lVar6 = 0;
        }
        iVar2 = asn1_write_value(local_8,"encryptionParamSet",lVar6,lVar6 != 0);
        if (iVar2 == 0) {
          uVar4 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
          uVar9 = (ulong)uVar4;
          if (-1 < (int)uVar4) goto LAB_00184864;
          if (_gnutls_log_level < 3) goto LAB_00184388;
          uVar8 = 0x255;
          pcVar7 = "_gnutls_x509_write_gost_params";
          goto LAB_00184370;
        }
        if (2 < _gnutls_log_level) {
          uVar8 = 0x24e;
          goto LAB_001846ac;
        }
      }
      else if (2 < _gnutls_log_level) {
        uVar8 = 0x23c;
        goto LAB_001846ac;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar8 = 0x228;
LAB_001846ac:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_gost_params",uVar8);
    }
    uVar9 = FUN_00142d80(iVar2);
    uVar9 = uVar9 & 0xffffffff;
LAB_00184388:
    asn1_delete_structure(&local_8);
    return uVar9;
  }
  pcVar7 = "_gnutls_x509_write_pubkey_params";
LAB_001845ec:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c",pcVar7,uVar8);
  return uVar9;
}

