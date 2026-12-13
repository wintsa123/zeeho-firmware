// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: gnutls_dh_params_export2_pkcs3
// address: 0x143efc
// body: available
// range: 0x143efc-0x1442d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1440a4 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_dh_params_export2_pkcs3(undefined8 *param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  
  (*(code *)PTR_FUN_00282de8)(param_1[1],0,&local_20,1);
  (*(code *)PTR_FUN_00282de8)(*param_1,0,&local_18,1);
  lVar4 = (*(code *)gnutls_malloc)(CONCAT44(uStack_1c,local_20) + CONCAT44(uStack_14,local_18));
  if (lVar4 == 0) {
    uVar6 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar5 = 0x264;
LAB_00143f98:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_export2_pkcs3",uVar5);
    return uVar6;
  }
  (*(code *)PTR_FUN_00282de8)(*param_1,lVar4,&local_18,1);
  lVar1 = lVar4 + CONCAT44(uStack_14,local_18);
  (*(code *)PTR_FUN_00282de8)(param_1[1],lVar1,&local_20,1);
  iVar2 = asn1_create_element(DAT_00282fa0,"GNUTLS.DHParameter",&local_28);
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_export2_pkcs3",0x275);
    }
    (*(code *)gnutls_free)(lVar4);
    goto LAB_00144090;
  }
  iVar2 = asn1_write_value(local_28,"prime",lVar4,local_18);
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_export2_pkcs3",0x27e);
    }
    (*(code *)gnutls_free)(lVar4);
    asn1_delete_structure(&local_28);
    goto LAB_00144090;
  }
  if (*(int *)(param_1 + 2) < 1) {
    iVar2 = asn1_write_value(local_28,"privateValueLength",0,0);
  }
  else {
    iVar2 = FUN_00193ad4(local_28,"privateValueLength");
  }
  if (iVar2 < 0) {
    if (2 < _gnutls_log_level) {
      uVar5 = 0x28d;
LAB_0014415c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_export2_pkcs3",uVar5);
    }
  }
  else {
    iVar2 = asn1_write_value(local_28,"base",lVar1,local_20);
    if (iVar2 == 0) {
      (*(code *)gnutls_free)(lVar4);
      if (param_2 == 0) {
        uVar3 = FUN_00181070(local_28,&DAT_00200366,param_3,0);
        uVar6 = (ulong)uVar3;
        asn1_delete_structure(&local_28);
        if (-1 < (int)uVar3) {
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return uVar6;
        }
        uVar5 = 0x2a6;
      }
      else {
        uVar3 = FUN_00181070(local_28,&DAT_00200366,&local_10,0);
        uVar6 = (ulong)uVar3;
        asn1_delete_structure(&local_28);
        if ((int)uVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return uVar6;
          }
          uVar5 = 0x2b0;
        }
        else {
          uVar3 = FUN_0014b038("DH PARAMETERS",local_10,local_8,param_3);
          uVar6 = (ulong)uVar3;
          (*(code *)gnutls_free)(local_10);
          if (-1 < (int)uVar3) {
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return uVar6;
          }
          uVar5 = 0x2b9;
        }
      }
      goto LAB_00143f98;
    }
    if (2 < _gnutls_log_level) {
      uVar5 = 0x297;
      goto LAB_0014415c;
    }
  }
  (*(code *)gnutls_free)(lVar4);
  asn1_delete_structure(&local_28);
LAB_00144090:
  uVar6 = FUN_00142d80(iVar2);
  return uVar6;
}

