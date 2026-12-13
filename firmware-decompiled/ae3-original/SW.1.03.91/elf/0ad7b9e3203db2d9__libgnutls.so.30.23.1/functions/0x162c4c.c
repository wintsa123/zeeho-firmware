// 功能：功能未能确认；可见对 gnutls_buffer_append_data、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00162c4c
// address: 0x162c4c
// body: available
// range: 0x162c4c-0x162e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00162c4c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = *(ulong *)(param_2 + 0x18);
  iVar1 = gnutls_buffer_append_data(param_2,&DAT_002080ab,3);
  if (iVar1 < 0) {
    if (2 < _gnutls_log_level) {
      uVar3 = 0xa1;
LAB_00162cac:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supplemental.c","_gnutls_gen_supplemental",uVar3);
    }
  }
  else {
    for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0x9a0); uVar5 = uVar5 + 1) {
      iVar1 = FUN_00162a5c(param_1,*(long *)(param_1 + 0x998) + uVar5 * 0x20,param_2);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0xa8;
        goto LAB_00162cac;
      }
    }
    for (uVar5 = 0; uVar5 < DAT_00282fe0; uVar5 = uVar5 + 1) {
      iVar1 = FUN_00162a5c(param_1,DAT_00282fe8 + uVar5 * 0x20,param_2);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0xae;
        goto LAB_00162cac;
      }
    }
    uVar5 = uVar4 & 0xffffffff;
    lVar2 = (*(long *)(param_2 + 0x18) + -3) - uVar5;
    *(char *)(*(long *)(param_2 + 8) + uVar5) = (char)((ulong)lVar2 >> 0x10);
    iVar1 = (int)uVar4;
    *(char *)(*(long *)(param_2 + 8) + (ulong)(iVar1 + 1)) = (char)((ulong)lVar2 >> 8);
    *(char *)(*(long *)(param_2 + 8) + (ulong)(iVar1 + 2)) = (char)lVar2;
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"EXT[%p]: Sending %d bytes of supplemental data\n",param_1,
                  *(undefined4 *)(param_2 + 0x18));
    }
    iVar1 = (int)*(undefined8 *)(param_2 + 0x18) - iVar1;
  }
  return iVar1;
}

