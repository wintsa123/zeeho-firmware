// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013bf50
// address: 0x13bf50
// body: available
// range: 0x13bf50-0x13c223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013bf50(long param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long local_10;
  long local_8;
  
  uVar1 = FUN_0013a2e8();
  lVar5 = (long)(int)uVar1;
  if ((uVar1 == 0xffffffe4) || ((uVar1 & 0xfffffffb) == 0xffffffc8 || uVar1 == 0xfffffb1c)) {
    iVar2 = FUN_0013b7f0(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_0013a2e8(param_1,param_2,param_3,param_4);
    }
    lVar5 = (long)iVar2;
    if (*(int *)(param_1 + 0x694) == 1) {
      if (-1 < iVar2) {
        return lVar5;
      }
    }
    else if (iVar2 != -0x38) {
      if (_gnutls_log_level < 3) {
        return lVar5;
      }
      uVar4 = 0x597;
      goto LAB_0013bfb0;
    }
    if ((param_2 == -1) || ((*(long *)(param_1 + 0x720) == 0 && (*(long *)(param_1 + 0x728) == 0))))
    {
      iVar2 = 0;
    }
    else {
      (*DAT_00282fc8)(&local_10);
      lVar5 = *(long *)(param_1 + 0x720);
      if ((lVar5 <= local_10) && ((local_10 != lVar5 || (*(long *)(param_1 + 0x728) <= local_8)))) {
        iVar2 = -0x13f;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","./handshake.h","handshake_remaining_time",0x84);
        }
LAB_0013c0cc:
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_handshake_io_recv_int",0x59d);
        }
        return (long)iVar2;
      }
      iVar2 = ((int)(*(long *)(param_1 + 0x728) / 1000000) + (int)lVar5 * 1000) -
              ((int)(local_8 / 1000000) + (int)local_10 * 1000);
      if (iVar2 < 0) goto LAB_0013c0cc;
    }
    iVar6 = 8;
    while (iVar3 = FUN_00132d74(param_1,0x16,param_2,iVar2), -1 < iVar3) {
      iVar3 = FUN_0013b7f0(param_1);
      if (iVar3 == 0) {
        iVar3 = FUN_0013a2e8(param_1,param_2,param_3,param_4);
      }
      if ((*(int *)(param_1 + 0x694) != 1) || (iVar3 != -0x4e4)) goto LAB_0013c21c;
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_handshake_io_recv_int",0x5b3);
        }
        iVar3 = -0x51;
LAB_0013c21c:
        return (long)iVar3;
      }
    }
    lVar5 = (long)iVar3;
    if (iVar3 == -0x34 || iVar3 == -0x1c) {
      return lVar5;
    }
    if (_gnutls_log_level < 3) {
      return lVar5;
    }
    uVar4 = 0x5a8;
  }
  else {
    if (_gnutls_log_level < 3) {
      return lVar5;
    }
    uVar4 = 0x585;
  }
LAB_0013bfb0:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_handshake_io_recv_int",uVar4);
  return lVar5;
}

