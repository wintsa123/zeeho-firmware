// 功能：功能未能确认；可见对 memcpy、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_add_named_crt
// address: 0x1be4c0
// body: available
// range: 0x1be4c0-0x1be607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_x509_trust_list_add_named_crt(uint *param_1,long param_2,void *param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  
  if (param_4 < 0x100) {
    uVar3 = FUN_0017e098(*(undefined8 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x40));
    uVar1 = *param_1;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar3 / uVar1;
    }
    lVar8 = (ulong)(uVar3 - uVar2 * uVar1) * 0x30;
    lVar5 = *(long *)(param_1 + 2) + lVar8;
    uVar7 = FUN_00159fd4(*(undefined8 *)(lVar5 + 0x10),(ulong)(*(int *)(lVar5 + 0x18) + 1) * 0x110);
    *(undefined8 *)(lVar5 + 0x10) = uVar7;
    lVar5 = *(long *)(*(long *)(param_1 + 2) + lVar8 + 0x10);
    if (lVar5 != 0) {
      lVar4 = (ulong)*(uint *)(*(long *)(param_1 + 2) + lVar8 + 0x18) * 0x110;
      *(long *)(lVar5 + lVar4) = param_2;
      memcpy((void *)(lVar5 + lVar4 + 8),param_3,param_4);
      lVar8 = *(long *)(param_1 + 2) + lVar8;
      uVar1 = *(uint *)(lVar8 + 0x18);
      *(int *)(*(long *)(lVar8 + 0x10) + (ulong)uVar1 * 0x110 + 0x108) = (int)param_4;
      *(uint *)(lVar8 + 0x18) = uVar1 + 1;
      return 0;
    }
    uVar7 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar6 = 0x29f;
  }
  else {
    uVar7 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar6 = 0x292;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_add_named_crt",uVar6);
  return uVar7;
}

