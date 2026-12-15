// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_dh_params_import_pkcs3
// address: 0x143b70
// body: available
// range: 0x143b70-0x143efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x143ca0 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_dh_params_import_pkcs3(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_3 == 1) {
    uVar2 = FUN_0014b800("DH PARAMETERS",*param_2,*(undefined4 *)(param_2 + 1),&local_10);
    uVar5 = (ulong)uVar2;
    if (-1 < (int)uVar2) {
      bVar1 = true;
      goto LAB_00143c14;
    }
    if (_gnutls_log_level < 3) {
      return uVar5;
    }
    uVar4 = 0x1be;
    goto LAB_00143bd0;
  }
  bVar1 = false;
  local_10 = *param_2;
  local_8 = *(undefined4 *)(param_2 + 1);
LAB_00143c14:
  iVar3 = asn1_create_element(DAT_00282fa0,"GNUTLS.DHParameter",&local_18);
  if (iVar3 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_import_pkcs3",0x1cb);
    }
    if (bVar1) {
      (*(code *)gnutls_free)(local_10);
    }
LAB_00143c90:
    uVar5 = FUN_00142d80(iVar3);
    return uVar5;
  }
  iVar3 = asn1_der_decoding(&local_18,local_10,local_8,0);
  if (bVar1) {
    (*(code *)gnutls_free)(local_10);
    local_10 = 0;
  }
  if (iVar3 != 0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"DHParams: Decoding error %d\n",iVar3);
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_import_pkcs3",0x1e0);
    }
    asn1_delete_structure(&local_18);
    goto LAB_00143c90;
  }
  iVar3 = FUN_00193764(local_18,"privateValueLength",&local_1c);
  if (iVar3 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_import_pkcs3",0x1e8);
    }
    *(undefined4 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 2) = local_1c;
  }
  uVar2 = FUN_00152a78(local_18,"prime",param_1);
  uVar5 = (ulong)uVar2;
  if ((int)uVar2 < 0) {
    asn1_delete_structure(&local_18);
    if (_gnutls_log_level < 3) {
      return uVar5;
    }
    uVar4 = 0x1f2;
LAB_00143bd0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_import_pkcs3",uVar4);
  }
  else {
    iVar3 = (*(code *)PTR___gmpz_cmp_ui_00282d50)(*param_1,0);
    if (iVar3 == 0) {
      asn1_delete_structure(&local_18);
      if (2 < _gnutls_log_level) {
        uVar4 = 0x1f8;
LAB_00143e3c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_import_pkcs3",uVar4);
      }
    }
    else {
      uVar2 = FUN_00152a78(local_18,"base",param_1 + 1);
      uVar5 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        asn1_delete_structure(&local_18);
        FUN_00143268(param_1);
        if (_gnutls_log_level < 3) {
          return uVar5;
        }
        uVar4 = 0x201;
        goto LAB_00143bd0;
      }
      iVar3 = (*(code *)PTR___gmpz_cmp_ui_00282d50)(param_1[1],0);
      if (iVar3 != 0) {
        asn1_delete_structure(&local_18);
        return 0;
      }
      asn1_delete_structure(&local_18);
      FUN_00143268(param_1);
      if (2 < _gnutls_log_level) {
        uVar4 = 0x208;
        goto LAB_00143e3c;
      }
    }
    uVar5 = 0xffffffc9;
  }
  return uVar5;
}

