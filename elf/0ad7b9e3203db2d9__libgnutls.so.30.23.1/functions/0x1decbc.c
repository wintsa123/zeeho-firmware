// 功能：功能未能确认；可见对 memcpy、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001decbc
// address: 0x1decbc
// body: available
// range: 0x1decbc-0x1dee43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001decbc(long param_1,ushort *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar3 = FUN_0014d620(param_1,4);
  if (lVar3 == 0) {
    iVar2 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar4 = 0x139;
  }
  else {
    iVar2 = FUN_0014d850(param_1,4,0x148,1);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x140;
    }
    else if (param_3 + -2 < 0) {
      iVar2 = 0;
      if (_gnutls_log_level < 3) {
        return 0;
      }
      uVar4 = 0x144;
    }
    else {
      uVar1 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
      if ((long)((param_3 + -2) - (ulong)uVar1) < 0) {
        iVar2 = -9;
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar4 = 0x147;
      }
      else if ((*(int *)(param_1 + 0x1940) == 4) &&
              (lVar3 = *(long *)(param_1 + 0x1938), lVar3 != 0)) {
        if (uVar1 < 0x81) {
          memcpy((void *)(lVar3 + 0xc0),param_2 + 1,(ulong)uVar1);
          *(undefined1 *)(lVar3 + (ulong)(ushort)uVar1 + 0xc0) = 0;
          return 0;
        }
        iVar2 = -0x5a;
        if (_gnutls_log_level < 3) {
          return -0x5a;
        }
        uVar4 = 0x154;
      }
      else {
        iVar2 = -0x3b;
        if (_gnutls_log_level < 3) {
          return -0x3b;
        }
        uVar4 = 0x14f;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk.c","_gnutls_proc_psk_server_kx",uVar4);
  return iVar2;
}

