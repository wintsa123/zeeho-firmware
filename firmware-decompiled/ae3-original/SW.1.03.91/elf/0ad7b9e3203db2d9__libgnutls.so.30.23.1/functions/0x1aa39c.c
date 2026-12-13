// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: FUN_001aa39c
// address: 0x1aa39c
// body: available
// range: 0x1aa39c-0x1aa693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aa4d0 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001aa39c(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined1 auStack_1d8 [200];
  undefined1 auStack_110 [272];
  
  local_200 = 0;
  uStack_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  lVar3 = FUN_001a2804();
  if ((lVar3 == 0) || (*(int *)(lVar3 + 0x40) != 0)) {
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","encode_to_pkcs8_key",0x148);
    return 0xffffffce;
  }
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-8-EncryptedPrivateKeyInfo",&local_200);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","encode_to_pkcs8_key",0x14f);
    }
    uVar4 = FUN_00142d80(iVar1);
    return uVar4;
  }
  iVar1 = asn1_write_value(local_200,"encryptionAlgorithm.algorithm",*(undefined8 *)(lVar3 + 0x28),1
                          );
  if (iVar1 == 0) {
    uVar2 = FUN_001a4230(param_1,param_3,auStack_110,auStack_1d8,&uStack_1f8);
    uVar4 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001aa5a4;
      uVar5 = 0x165;
    }
    else {
      uVar2 = FUN_001a45bc(param_1,local_200,"encryptionAlgorithm.parameters",auStack_110,
                           auStack_1d8);
      uVar4 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001aa5a4;
        uVar5 = 0x16e;
      }
      else {
        uVar2 = FUN_001a4e9c(param_2,auStack_1d8,&uStack_1f8,&local_1e8);
        uVar4 = (ulong)uVar2;
        if (-1 < (int)uVar2) {
          iVar1 = asn1_write_value(local_200,"encryptedData",local_1e8,local_1e0);
          if (iVar1 == 0) {
            FUN_001a9b8c(&local_1e8);
            FUN_001a9bc8(&uStack_1f8);
            *param_4 = local_200;
            return 0;
          }
          if (2 < _gnutls_log_level) {
            uVar5 = 0x181;
            goto LAB_001aa514;
          }
          goto LAB_001aa534;
        }
        if (_gnutls_log_level < 3) goto LAB_001aa5a4;
        uVar5 = 0x177;
      }
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","encode_to_pkcs8_key",uVar5);
  }
  else {
    if (2 < _gnutls_log_level) {
      uVar5 = 0x15a;
LAB_001aa514:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","encode_to_pkcs8_key",uVar5);
    }
LAB_001aa534:
    uVar4 = FUN_00142d80(iVar1);
    uVar4 = uVar4 & 0xffffffff;
  }
LAB_001aa5a4:
  FUN_001a9bc8(&uStack_1f8);
  FUN_001a9b8c(&local_1e8);
  asn1_delete_structure2(&local_200,1);
  return uVar4;
}

