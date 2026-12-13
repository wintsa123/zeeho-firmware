// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d6160
// address: 0x1d6160
// body: available
// range: 0x1d6160-0x1d62a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d6160(int *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  if ((*param_1 == 2) && (uVar2 = *(uint *)(*(long *)(param_1 + 0x68) + 0xa20), uVar2 != 0)) {
    iVar3 = FUN_0015ddac(param_2,0x10);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0xe8;
LAB_001d61d0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supported_groups.c",
                    "_gnutls_supported_groups_send_params",uVar5);
      }
    }
    else {
      uVar6 = 0;
      do {
        puVar4 = *(undefined8 **)(*(long *)(param_1 + 0x68) + uVar6 * 8 + 0x820);
        uVar1 = *(uint *)(puVar4 + 6) & 0xffff;
        if (3 < _gnutls_log_level) {
          _gnutls_log(4,"EXT[%p]: Sent group %s (0x%x)\n",param_1,*puVar4,uVar1);
        }
        iVar3 = FUN_0015ddac(param_2,0x10,uVar1);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar5 = 0xf4;
          goto LAB_001d61d0;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
      } while (uVar2 != uVar1);
      iVar3 = uVar2 * 2 + 2;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

