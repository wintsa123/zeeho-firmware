// 功能：功能未能确认；可见对 _gnutls_log、asn1_read_value 的调用。
// rea decompile_all
// name: gnutls_pkcs12_verify_mac
// address: 0x1993f0
// body: available
// range: 0x1993f0-0x199813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x199540 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_pkcs12_verify_mac(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  int local_1a4;
  undefined4 local_1a0;
  int local_19c;
  undefined8 local_198;
  int local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined1 auStack_178 [16];
  code *local_168;
  undefined8 local_148;
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [128];
  
  local_198 = 0;
  local_190 = 0;
  local_188 = 0;
  local_180 = 0;
  if (param_1 == (undefined8 *)0x0) {
    uVar7 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar6 = 0x442;
LAB_00199440:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_verify_mac",uVar6);
    return uVar7;
  }
  iVar2 = FUN_00193764(*param_1,"macData.iterations",&local_1a0);
  if (iVar2 < 0) {
    local_1a0 = 1;
  }
  local_19c = 0x80;
  iVar2 = asn1_read_value(*param_1,"macData.mac.digestAlgorithm.algorithm",auStack_80,&local_19c);
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_verify_mac",0x454);
    }
    uVar7 = FUN_00142d80(iVar2);
    return uVar7;
  }
  iVar2 = gnutls_oid_to_digest(auStack_80);
  if ((iVar2 == 0) || (lVar5 = _gnutls_mac_to_entry(), lVar5 == 0)) {
    uVar7 = 0xffffffa0;
    if (_gnutls_log_level < 3) {
      return 0xffffffa0;
    }
    uVar6 = 0x45b;
    goto LAB_00199440;
  }
  iVar1 = *(int *)(lVar5 + 0x1c);
  uVar3 = FUN_00180cf8(*param_1,"macData.macSalt",&local_188);
  uVar7 = (ulong)uVar3;
  if ((int)uVar3 < 0) {
    if (_gnutls_log_level < 3) goto LAB_00199754;
    uVar6 = 0x46c;
  }
  else {
    uVar3 = _gnutls_pkcs12_string_to_key
                      (lVar5,3,local_188,local_180,local_1a0,param_2,iVar1,auStack_140);
    uVar7 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      if (_gnutls_log_level < 3) goto LAB_00199754;
      uVar6 = 0x477;
    }
    else {
      uVar3 = FUN_00197f7c(*param_1,0,&local_198);
      uVar7 = (ulong)uVar3;
      if ((int)uVar3 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00199754;
        uVar6 = 0x47f;
      }
      else {
        local_1a4 = 2;
        iVar4 = iVar1;
        do {
          uVar3 = FUN_00148078(auStack_178,lVar5,auStack_140,iVar4);
          uVar7 = (ulong)uVar3;
          if ((int)uVar3 < 0) {
            if (_gnutls_log_level < 3) goto LAB_00199754;
            uVar6 = 0x48d;
            goto LAB_001995c0;
          }
          if (local_190 != 0) {
            (*local_168)(local_148,local_198);
          }
          FUN_001482bc(auStack_178,auStack_100);
          local_19c = 0x40;
          iVar4 = asn1_read_value(*param_1,"macData.mac.digest",auStack_c0,&local_19c);
          if (iVar4 != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_verify_mac",0x49a);
            }
            uVar7 = FUN_00142d80(iVar4);
            uVar7 = uVar7 & 0xffffffff;
            goto LAB_00199754;
          }
          if (local_19c == iVar1) {
            uVar3 = memcmp(auStack_c0,auStack_100,(long)iVar1);
            uVar7 = (ulong)uVar3;
            if (uVar3 == 0) goto LAB_00199754;
          }
          if ((local_1a4 == 1) || (2 < iVar2 - 0xfU)) {
            uVar7 = 0xffffff9c;
            if (_gnutls_log_level < 3) goto LAB_00199754;
            uVar6 = 0x4bb;
            goto LAB_001995c0;
          }
          uVar3 = FUN_0019826c(iVar2,local_188,local_180,local_1a0,param_2,0x20,auStack_140);
          uVar7 = (ulong)uVar3;
          local_1a4 = 1;
          iVar4 = 0x20;
        } while (-1 < (int)uVar3);
        if (_gnutls_log_level < 3) goto LAB_00199754;
        uVar6 = 0x4b3;
      }
    }
  }
LAB_001995c0:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_verify_mac",uVar6);
LAB_00199754:
  FUN_00197eac(&local_198);
  FUN_00197eac(&local_188);
  return uVar7;
}

