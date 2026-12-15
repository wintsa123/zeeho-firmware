// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d7ca8
// address: 0x1d7ca8
// body: available
// range: 0x1d7ca8-0x1d7e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d7ca8(int *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long local_8;
  
  iVar2 = FUN_0014cd68(param_1,9,&local_8);
  if ((iVar2 < 0) || (*(int *)(local_8 + 0x10) == 0)) {
    return 0;
  }
  if (*param_1 == 1) {
    if (*(int *)(local_8 + 0x14) == 0) {
      return 0;
    }
    iVar2 = FUN_0015ddac(param_2,0x10,2);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0x104;
    }
    else {
      iVar2 = FUN_0015ddac(param_2,0x10,*(undefined4 *)(local_8 + 0x14));
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar3 = 0x109;
      }
      else {
        iVar4 = 4;
LAB_001d7e18:
        iVar2 = FUN_0015e31c(param_2,8,local_8 + 0x18,*(undefined4 *)(local_8 + 0x118));
        if (-1 < iVar2) {
          return *(int *)(local_8 + 0x118) + 1 + iVar4;
        }
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar3 = 0x122;
      }
    }
  }
  else {
    iVar2 = FUN_0015ddac(param_2,0x10,*(int *)(local_8 + 0x10) << 1);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0x110;
    }
    else {
      lVar5 = 0;
      do {
        if (*(uint *)(local_8 + 0x10) <= (uint)lVar5) {
          iVar4 = (*(uint *)(local_8 + 0x10) + 1) * 2;
          goto LAB_001d7e18;
        }
        lVar1 = lVar5 * 4;
        lVar5 = lVar5 + 1;
        iVar2 = FUN_0015ddac(param_2,0x10,*(undefined4 *)(local_8 + lVar1));
      } while (-1 < iVar2);
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0x118;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srtp.c","_gnutls_srtp_send_params",uVar3);
  return iVar2;
}

