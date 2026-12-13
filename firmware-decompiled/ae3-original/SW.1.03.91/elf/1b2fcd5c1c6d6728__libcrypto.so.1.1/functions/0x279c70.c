// 功能：功能未能确认；可见对 OPENSSL_sk_num、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_00279c70
// address: 0x279c70
// body: available
// range: 0x279c70-0x279db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00279c70(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  
  lVar4 = *(long *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 8);
  if (*(long *)(lVar4 + 0x38) != 0) {
    iVar2 = OPENSSL_sk_num();
    if (*(void **)(lVar4 + 0x48) != (void *)0x0) {
      CRYPTO_free(*(void **)(lVar4 + 0x48));
      *(undefined8 *)(lVar4 + 0x48) = 0;
    }
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uVar3 = OPENSSL_sk_value(*(undefined8 *)(lVar4 + 0x38),iVar5);
      iVar1 = X509_check_host(uVar6,uVar3,0,*(undefined4 *)(lVar4 + 0x40),lVar4 + 0x48);
      if (0 < iVar1) goto LAB_00279c98;
    }
    if ((iVar2 != 0) &&
       (iVar2 = FUN_00279090(param_1,*(undefined8 *)(param_1 + 8),0,0x3e), iVar2 == 0)) {
      return false;
    }
  }
LAB_00279c98:
  if (((*(long *)(lVar4 + 0x50) != 0) &&
      (iVar2 = X509_check_email(uVar6,*(long *)(lVar4 + 0x50),*(undefined8 *)(lVar4 + 0x58),0),
      iVar2 < 1)) && (iVar2 = FUN_00279090(param_1,*(undefined8 *)(param_1 + 8),0,0x3f), iVar2 == 0)
     ) {
    return false;
  }
  if ((*(long *)(lVar4 + 0x60) == 0) ||
     (iVar2 = X509_check_ip(uVar6,*(long *)(lVar4 + 0x60),*(undefined8 *)(lVar4 + 0x68),0),
     0 < iVar2)) {
    return true;
  }
  iVar2 = FUN_00279090(param_1,*(undefined8 *)(param_1 + 8),0,0x40);
  return iVar2 != 0;
}

