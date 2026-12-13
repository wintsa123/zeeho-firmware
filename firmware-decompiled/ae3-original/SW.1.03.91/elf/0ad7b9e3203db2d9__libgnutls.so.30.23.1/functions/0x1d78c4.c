// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: gnutls_alpn_set_protocols
// address: 0x1d78c4
// body: available
// range: 0x1d78c4-0x1d7a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_alpn_set_protocols(undefined8 param_1,long param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint *puVar4;
  long lVar5;
  long local_8;
  
  iVar1 = FUN_0014cd68(param_1,0xb,&local_8);
  if (iVar1 < 0) {
    lVar2 = (*(code *)gnutls_calloc)(1,0x138);
    if (lVar2 == 0) {
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","alpn.c","gnutls_alpn_set_protocols",0x129);
      return 0xffffffe7;
    }
    local_8 = lVar2;
    FUN_0014ccac(param_1,0xb,lVar2);
  }
  else {
    lVar2 = local_8;
  }
  if (param_3 < 9) {
    puVar4 = (uint *)(param_2 + 8);
    for (lVar5 = 0; lVar5 != (ulong)param_3 * 4; lVar5 = lVar5 + 4) {
      if (0x1f < *puVar4) {
        if (_gnutls_log_level < 3) goto LAB_001d79c8;
        uVar3 = 0x137;
        goto LAB_001d79d4;
      }
      memcpy((void *)(lVar2 + lVar5 * 8),*(void **)(puVar4 + -2),(ulong)*puVar4);
      *(uint *)(lVar2 + lVar5 + 0x100) = *puVar4;
      *(int *)(lVar2 + 0x120) = *(int *)(lVar2 + 0x120) + 1;
      puVar4 = puVar4 + 4;
    }
    *(undefined4 *)(lVar2 + 0x134) = param_4;
    uVar3 = 0;
  }
  else {
    if (2 < _gnutls_log_level) {
      uVar3 = 0x133;
LAB_001d79d4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","alpn.c","gnutls_alpn_set_protocols",uVar3);
    }
LAB_001d79c8:
    uVar3 = 0xffffffce;
  }
  return uVar3;
}

