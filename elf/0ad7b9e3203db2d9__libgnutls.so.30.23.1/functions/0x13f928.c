// 功能：功能未能确认；可见对 _gnutls_log、gnutls_record_check_pending 的调用。
// rea decompile_all
// name: FUN_0013f928
// address: 0x13f928
// body: available
// range: 0x13f928-0x13fc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013f928(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  long local_10;
  long local_8;
  
  if ((*(long *)(param_1 + 0x720) != 0) || (*(long *)(param_1 + 0x728) != 0)) {
    (*DAT_00282fc8)(&local_10);
    lVar3 = *(long *)(param_1 + 0x720);
    if ((local_10 < lVar3) || ((local_10 == lVar3 && (local_8 < *(long *)(param_1 + 0x728))))) {
      iVar1 = ((int)(*(long *)(param_1 + 0x728) / 1000000) + (int)lVar3 * 1000) -
              ((int)(local_8 / 1000000) + (int)local_10 * 1000);
      if (-1 < iVar1) {
        iVar4 = iVar1;
        goto LAB_0013f9c0;
      }
    }
    else {
      iVar1 = -0x13f;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.h","handshake_remaining_time",0x84);
      }
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0xcd6;
    goto LAB_0013fa90;
  }
  iVar4 = 0;
LAB_0013f9c0:
  iVar1 = *(int *)(param_1 + 0x188);
  if (iVar1 == 0x1e) {
LAB_0013f9d8:
    *(undefined4 *)(param_1 + 0x188) = 0x1e;
    if ((((*(int *)(param_1 + 0x694) == 1) && (iVar1 = FUN_0013c25c(param_1), iVar1 == 0)) &&
        (lVar3 = gnutls_record_check_pending(param_1), lVar3 + *(long *)(param_1 + 0x4d8) == 0)) &&
       (iVar1 = FUN_0016b8e8(param_1), iVar1 < 0)) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0xce6;
      goto LAB_0013fa90;
    }
    lVar3 = *(long *)(param_1 + 0xf8);
    if (lVar3 == 0) {
      iVar1 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar2 = 0xceb;
      goto LAB_0013fa90;
    }
    uVar5 = 3;
    if (*(int *)(lVar3 + 8) != 200) {
      uVar5 = 1;
    }
    iVar1 = FUN_0013499c(param_1,0x14,&local_10,uVar5,0,iVar4);
    if (iVar1 < 1) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","recv_handshake_final",0xcf4);
      }
      if (iVar1 == 0) {
        iVar1 = -0xf;
      }
      return iVar1;
    }
    if (*(int *)(lVar3 + 8) == 200) {
      *(int *)(param_1 + 0x6ac) = *(int *)(param_1 + 0x6ac) + 1;
    }
    if ((param_2 == 1) && (iVar1 = FUN_001582d8(param_1), iVar1 < 0)) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0xcff;
      goto LAB_0013fa90;
    }
    iVar1 = FUN_0015965c(param_1);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0xd06;
      goto LAB_0013fa90;
    }
  }
  else if (iVar1 != 0x1f) {
    if (iVar1 != 0) {
      return 0;
    }
    goto LAB_0013f9d8;
  }
  *(undefined4 *)(param_1 + 0x188) = 0x1f;
  if (((*(int *)(param_1 + 0x694) == 1) && (iVar1 = FUN_0013c25c(param_1), iVar1 == 0)) &&
     ((lVar3 = gnutls_record_check_pending(param_1), lVar3 + *(long *)(param_1 + 0x4d8) == 0 &&
      (iVar1 = FUN_0016b8e8(param_1), iVar1 < 0)))) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0xd12;
  }
  else {
    iVar1 = FUN_0013f6dc(param_1);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x188) = 0;
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0xd17;
  }
LAB_0013fa90:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","recv_handshake_final",uVar2);
  return iVar1;
}

