// 功能：功能未能确认；可见对 time、gnutls_handshake 的调用。
// rea decompile_all
// name: FUN_00134664
// address: 0x134664
// body: available
// range: 0x134664-0x13499b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00134664(int *param_1,undefined4 param_2)

{
  int iVar1;
  time_t tVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (*(char *)((long)param_1 + 0x193) != '\0') {
    return 0;
  }
  if (((char)param_1[100] != '\0') || (*(char *)((long)param_1 + 0x191) != '\0')) {
    lVar4 = -10;
    if (_gnutls_log_level < 3) {
      return -10;
    }
    uVar3 = 0x667;
    goto LAB_001346c8;
  }
  switch(param_1[0x205]) {
  case 1:
    iVar1 = FUN_0016b0d8(param_1);
    lVar4 = (long)iVar1;
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return lVar4;
      }
      uVar3 = 0x6bb;
      goto LAB_001346c8;
    }
    param_1[0x205] = 0;
  case 0:
    if (((param_1[0x1a5] == 1) && (*(long *)(param_1 + 0x1b0) != 0)) &&
       (tVar2 = time((time_t *)0x0), *(long *)(param_1 + 0x1b0) < tVar2)) {
      FUN_0016ad44(param_1);
    }
    break;
  case 2:
  case 5:
    break;
  case 3:
    if ((*param_1 != 2) || (((uint)*(undefined8 *)(param_1 + 0x208) >> 8 & 1) == 0)) {
      lVar4 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0x696;
      goto LAB_001346c8;
    }
    param_1[0x205] = 2;
    iVar1 = gnutls_handshake(param_1);
    lVar4 = (long)iVar1;
    if (iVar1 < 0) {
      param_1[0x205] = 3;
      if (_gnutls_log_level < 3) {
        return lVar4;
      }
      uVar3 = 0x6a0;
      goto LAB_001346c8;
    }
    goto LAB_00134890;
  case 4:
    iVar1 = FUN_00132d74(param_1,0x16,0xffffffff);
    if (iVar1 < 0 && iVar1 != -0x148) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","check_session_status",0x687);
      }
      return (long)iVar1;
    }
    iVar1 = FUN_00139110(param_1);
    lVar4 = (long)iVar1;
    if (-1 < iVar1) {
      return -0x1c;
    }
    if (_gnutls_log_level < 3) {
      return lVar4;
    }
    uVar3 = 0x68b;
    goto LAB_001346c8;
  case 6:
    if ((*param_1 != 1) || (((uint)*(undefined8 *)(param_1 + 0x208) >> 0x11 & 1) == 0)) {
      lVar4 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0x6aa;
      goto LAB_001346c8;
    }
    param_1[0x205] = 5;
    iVar1 = gnutls_handshake(param_1);
    lVar4 = (long)iVar1;
    if (iVar1 < 0) {
      param_1[0x205] = 6;
      if (_gnutls_log_level < 3) {
        return lVar4;
      }
      uVar3 = 0x6b3;
      goto LAB_001346c8;
    }
LAB_00134890:
    param_1[0x205] = 0;
    break;
  case 7:
    param_1[0x205] = 0;
    iVar1 = gnutls_handshake(param_1);
    lVar4 = (long)iVar1;
    if (iVar1 < 0) {
      param_1[0x205] = 7;
      if (_gnutls_log_level < 3) {
        return lVar4;
      }
      uVar3 = 0x680;
      goto LAB_001346c8;
    }
    break;
  case 8:
    param_1[0x205] = 0;
    iVar1 = gnutls_reauth(param_1,0,0,param_2);
    lVar4 = (long)iVar1;
    if (iVar1 < 0) {
      param_1[0x205] = 8;
      if (_gnutls_log_level < 3) {
        return lVar4;
      }
      uVar3 = 0x674;
      goto LAB_001346c8;
    }
    break;
  default:
    lVar4 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar3 = 0x6c5;
LAB_001346c8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","check_session_status",uVar3);
    return lVar4;
  }
  return 1;
}

