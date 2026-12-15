// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001867b8
// address: 0x1867b8
// body: available
// range: 0x1867b8-0x186aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x186860 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001867b8(undefined8 param_1,undefined4 param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined1 auStack_80 [128];
  
  local_88 = 0;
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.GOSTParameters",&local_88);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_gost_params",0x1ca);
    }
    uVar4 = FUN_00142d80(iVar1);
    return uVar4;
  }
  local_8c = param_2;
  uVar2 = asn1_der_decoding2(&local_88,param_1,&local_8c,6,0);
  if (uVar2 == 0) {
    local_90 = 0x80;
    uVar2 = asn1_read_value(local_88,"publicKeyParamSet",auStack_80,&local_90);
    if (uVar2 == 0) {
      iVar1 = gnutls_oid_to_ecc_curve(auStack_80);
      if (iVar1 == 0) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"Curve %s is not supported\n",auStack_80);
        }
        uVar4 = 0xfffffebe;
        if (_gnutls_log_level < 3) goto LAB_001868d0;
        uVar5 = 0x1e2;
LAB_001869bc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_gost_params",uVar5);
        goto LAB_001868d0;
      }
      local_90 = 0x80;
      uVar2 = asn1_read_value(local_88,"digestParamSet",auStack_80,&local_90);
      if (uVar2 == 0) {
        local_90 = 0x80;
        uVar2 = asn1_read_value(local_88,"encryptionParamSet",auStack_80,&local_90);
        uVar4 = (ulong)(uVar2 & 0xfffffffd);
        if ((uVar2 & 0xfffffffd) == 0) {
          if (uVar2 == 2) {
            iVar3 = FUN_00153918(param_4);
          }
          else {
            iVar3 = gnutls_oid_to_gost_paramset(auStack_80);
          }
          if (iVar3 != 0) {
            *(int *)(param_3 + 0x8c) = iVar1;
            *(int *)(param_3 + 0x94) = iVar3;
            goto LAB_001868d0;
          }
          if (_gnutls_log_level < 3) goto LAB_001868d0;
          uVar5 = 0x200;
          goto LAB_001869bc;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_gost_params",0x1f5);
        }
      }
      else if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_gost_params",0x1eb);
      }
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_gost_params",0x1da);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_gost_params",0x1d1);
  }
  uVar4 = FUN_00142d80(uVar2);
  uVar4 = uVar4 & 0xffffffff;
LAB_001868d0:
  asn1_delete_structure(&local_88);
  return uVar4;
}

