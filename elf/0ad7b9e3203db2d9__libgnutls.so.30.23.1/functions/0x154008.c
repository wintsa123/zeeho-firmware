// 功能：功能未能确认；可见对 _gnutls_log、asn1_delete_structure 的调用。
// rea decompile_all
// name: FUN_00154008
// address: 0x154008
// body: available
// range: 0x154008-0x1540db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00154008(undefined8 param_1,code *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long unaff_x20;
  long unaff_x21;
  undefined8 uVar4;
  long *unaff_x25;
  long unaff_x29;
  
  lVar3 = (*param_2)((long)*(int *)(unaff_x29 + 0x54));
  if (lVar3 == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c",unaff_x21 + 0x142,0x291);
    }
    uVar4 = 0xffffffe7;
    asn1_delete_structure();
  }
  else {
    iVar2 = asn1_der_coding(*(undefined8 *)(unaff_x29 + 0x58));
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c",unaff_x20 + 0x4ac,0x299);
      }
      asn1_delete_structure();
      uVar4 = FUN_00142d80(iVar2);
      return uVar4;
    }
    asn1_delete_structure();
    uVar1 = *(undefined4 *)(unaff_x29 + 0x54);
    *unaff_x25 = lVar3;
    *(undefined4 *)(unaff_x25 + 1) = uVar1;
    uVar4 = 0;
  }
  return uVar4;
}

