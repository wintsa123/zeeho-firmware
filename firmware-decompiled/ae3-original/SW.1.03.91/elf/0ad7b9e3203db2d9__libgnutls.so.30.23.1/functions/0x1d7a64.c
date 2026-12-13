// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d7a64
// address: 0x1d7a64
// body: available
// range: 0x1d7a64-0x1d7ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d7a64(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong local_8;
  
  lVar2 = (*(code *)gnutls_calloc)(1,0x120);
  if (lVar2 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srtp.c","_gnutls_srtp_unpack",0x288);
    return -0x19;
  }
  iVar1 = FUN_0015de84(param_1,&local_8,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001d7b48;
    uVar3 = 0x28c;
  }
  else {
    *(int *)(lVar2 + 0x10) = (int)local_8;
    for (lVar4 = 0; (uint)lVar4 < *(uint *)(lVar2 + 0x10); lVar4 = lVar4 + 1) {
      iVar1 = FUN_0015de84(param_1,&local_8,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001d7b48;
        uVar3 = 0x28e;
        goto LAB_001d7b28;
      }
      *(int *)(lVar2 + lVar4 * 4) = (int)local_8;
    }
    iVar1 = FUN_0015de84(param_1,&local_8,0);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001d7b48;
      uVar3 = 0x290;
    }
    else {
      *(int *)(lVar2 + 0x14) = (int)local_8;
      iVar1 = FUN_0015de84(param_1,&local_8,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001d7b48;
        uVar3 = 0x292;
      }
      else {
        *(int *)(lVar2 + 0x11c) = (int)local_8;
        if ((int)local_8 == 0) {
LAB_001d7c9c:
          *param_2 = lVar2;
          return 0;
        }
        iVar1 = FUN_0015de84(param_1,&local_8,0);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001d7b48;
          uVar3 = 0x294;
        }
        else {
          *(int *)(lVar2 + 0x118) = (int)local_8;
          iVar1 = FUN_0015d318(param_1,lVar2 + 0x18,local_8 & 0xffffffff);
          if (-1 < iVar1) goto LAB_001d7c9c;
          iVar1 = -0x12e;
          if (_gnutls_log_level < 3) goto LAB_001d7b48;
          uVar3 = 0x295;
        }
      }
    }
  }
LAB_001d7b28:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srtp.c","_gnutls_srtp_unpack",uVar3);
LAB_001d7b48:
  (*(code *)gnutls_free)(lVar2);
  return iVar1;
}

