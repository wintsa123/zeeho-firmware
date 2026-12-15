// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013a7e0
// address: 0x13a7e0
// body: available
// range: 0x13a7e0-0x13a8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013a7e0(int param_1,long param_2,long *param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  
  lVar2 = FUN_001397bc(param_2 + 0x120);
  if (lVar2 == 0) {
    iVar5 = -0x38;
    if (_gnutls_log_level < 3) {
      return -0x38;
    }
    uVar4 = 0xb1;
  }
  else {
    if (*(int *)(lVar2 + 0x34) == param_1) {
      uVar4 = *(undefined8 *)(lVar2 + 0x10);
      *param_3 = lVar2;
      return *(int *)(lVar2 + 0x20) - (int)uVar4;
    }
    if (*(int *)(param_2 + 0x694) == 1) {
      uVar4 = FUN_001355a8();
      uVar1 = *(undefined4 *)(lVar2 + 0x34);
      uVar3 = FUN_001355a8(param_1);
      FUN_00143184(param_2,"Discarded unexpected %s (%d) packet (expecting: %s)\n",uVar4,uVar1,uVar3
                  );
    }
    iVar5 = -0xf;
    FUN_00139850(param_2 + 0x120,*(undefined4 *)(lVar2 + 0x20));
    if (_gnutls_log_level < 3) {
      return -0xf;
    }
    uVar4 = 0xbc;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_record_buffer_get_packet",uVar4);
  return iVar5;
}

