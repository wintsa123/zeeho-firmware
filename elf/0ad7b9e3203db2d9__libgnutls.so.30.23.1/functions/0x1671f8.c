// 功能：功能未能确认；可见对 gnutls_pcert_import_x509、gnutls_pcert_deinit 的调用。
// rea decompile_all
// name: gnutls_pcert_import_x509_list
// address: 0x1671f8
// body: available
// range: 0x1671f8-0x167333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pcert_import_x509_list(long param_1,long param_2,uint *param_3,ulong param_4)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  undefined1 auStack_80 [128];
  
  if (((param_4 & 4) == 0) || (uVar3 = *param_3, uVar3 < 2)) {
LAB_001672d4:
    lVar4 = param_2;
LAB_001672d8:
    for (uVar3 = 0; uVar3 < *param_3; uVar3 = uVar3 + 1) {
      iVar1 = gnutls_pcert_import_x509
                        (param_1 + (ulong)uVar3 * 0x20,*(undefined8 *)(lVar4 + (ulong)uVar3 * 8),0);
      if (iVar1 < 0) {
        for (lVar4 = 0; (uint)lVar4 < uVar3; lVar4 = lVar4 + 1) {
          gnutls_pcert_deinit(param_1 + lVar4 * 0x20);
        }
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  else {
    if (uVar3 < 0x11) {
      lVar4 = FUN_00182c58(auStack_80,param_2,param_3,0);
      if (param_2 != lVar4) goto LAB_001672d8;
      iVar1 = -0x4e2;
      if (_gnutls_log_level < 3) {
        return -0x4e2;
      }
      uVar2 = 0x83;
    }
    else {
      iVar1 = FUN_00182db8(param_2,uVar3);
      if (-1 < iVar1) goto LAB_001672d4;
      iVar1 = -0x144;
      if (_gnutls_log_level < 3) {
        return -0x144;
      }
      uVar2 = 0x7d;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pcert.c","gnutls_pcert_import_x509_list",uVar2);
  }
  return iVar1;
}

