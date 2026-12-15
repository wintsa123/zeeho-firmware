// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: FUN_001a5dd8
// address: 0x1a5dd8
// body: available
// range: 0x1a5dd8-0x1a61f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a5ee8 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a5dd8(undefined8 *param_1,undefined8 *param_2,long param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  int local_9c [3];
  undefined8 local_90;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  lVar3 = FUN_001e4f28(param_4);
  if ((lVar3 != 0) && (*(int *)(lVar3 + 0x14) == 7)) {
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_decode_ecc_key",0xf4);
    return 0xffffffce;
  }
  FUN_00153b68(param_3);
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.ECPrivateKey",param_1);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_decode_ecc_key",0xfd);
    }
    uVar4 = FUN_00142d80(iVar1);
    return uVar4;
  }
  local_9c[2] = *(int *)(param_2 + 1);
  iVar1 = asn1_der_decoding2(param_1,*param_2,local_9c + 2,6,0);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_decode_ecc_key",0x105);
    }
LAB_001a5f54:
    uVar4 = FUN_00142d80(iVar1);
    uVar4 = uVar4 & 0xffffffff;
    goto LAB_001a6004;
  }
  uVar2 = FUN_00193764(*param_1,"Version",local_9c);
  uVar4 = (ulong)uVar2;
  if ((int)uVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001a6004;
    uVar5 = 0x10c;
  }
  else {
    if (local_9c[0] != 1) {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"ECC private key version %u is not supported\n");
      }
      if (2 < _gnutls_log_level) {
        uVar5 = 0x114;
LAB_001a602c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_decode_ecc_key",uVar5);
      }
LAB_001a6000:
      uVar4 = 0xfffffebe;
      goto LAB_001a6004;
    }
    if (param_4 == 0) {
      local_9c[1] = 0x80;
      iVar1 = asn1_read_value(*param_1,"parameters.namedCurve",auStack_80);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_decode_ecc_key",0x120);
        }
        goto LAB_001a5f54;
      }
      iVar1 = gnutls_oid_to_ecc_curve(auStack_80);
      *(int *)(param_3 + 0x8c) = iVar1;
      if (iVar1 == 0) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"Curve %s is not supported\n",auStack_80);
        }
        if (2 < _gnutls_log_level) {
          uVar5 = 0x129;
          goto LAB_001a602c;
        }
        goto LAB_001a6000;
      }
    }
    else {
      *(int *)(param_3 + 0x8c) = param_4;
    }
    uVar2 = FUN_00180694(*param_1,"publicKey",&local_90);
    uVar4 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001a6004;
      uVar5 = 0x135;
    }
    else {
      uVar2 = FUN_0015b220(local_90,local_88,param_3,param_3 + 8);
      uVar4 = (ulong)uVar2;
      FUN_001a54cc(&local_90);
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001a6004;
        uVar5 = 0x140;
      }
      else {
        *(int *)(param_3 + 0x80) = *(int *)(param_3 + 0x80) + 2;
        uVar2 = FUN_00152a80(*param_1,"privateKey",param_3 + 0x10);
        uVar4 = (ulong)uVar2;
        if (-1 < (int)uVar2) {
          *(int *)(param_3 + 0x80) = *(int *)(param_3 + 0x80) + 1;
          *(undefined4 *)(param_3 + 0x1d0) = 4;
          return 0;
        }
        if (_gnutls_log_level < 3) goto LAB_001a6004;
        uVar5 = 0x14a;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_decode_ecc_key",uVar5);
LAB_001a6004:
  asn1_delete_structure2(param_1,1);
  FUN_00153bdc(param_3);
  FUN_00153b74(param_3);
  return uVar4;
}

