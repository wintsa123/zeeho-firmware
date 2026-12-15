// 功能：功能未能确认；可见对 _gnutls_digest_exists、gnutls_hash_init 的调用。
// rea decompile_all
// name: FUN_0017144c
// address: 0x17144c
// body: available
// range: 0x17144c-0x171687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0017144c(undefined4 param_1,long param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_48;
  undefined1 auStack_40 [64];
  
  iVar2 = _gnutls_digest_exists();
  if (iVar2 != 0) {
    for (uVar6 = 0; uVar6 < param_3; uVar6 = (ulong)((int)uVar6 + 1)) {
      iVar2 = gnutls_hash_init(&local_48,param_1);
      if (iVar2 < 0) {
        if (1 < _gnutls_log_level) {
          uVar4 = gnutls_digest_get_name(param_1);
          _gnutls_log(2,"error initializing: %s\n",uVar4);
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x500;
LAB_00171544:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests.c","test_digest",uVar4);
        return 0xfffffe70;
      }
      lVar5 = uVar6 * 0x20;
      lVar1 = param_2 + lVar5;
      iVar2 = gnutls_hash(local_48,*(undefined8 *)(param_2 + lVar5),1);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x505;
        goto LAB_00171544;
      }
      iVar2 = gnutls_hash(local_48,*(long *)(param_2 + lVar5) + 1,*(int *)(lVar1 + 8) + -1);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x50b;
        goto LAB_00171544;
      }
      gnutls_hash_deinit(local_48,auStack_40);
      uVar3 = gnutls_hash_get_len(param_1);
      if (uVar3 == 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x511;
        goto LAB_00171544;
      }
      if ((uVar3 != *(uint *)(lVar1 + 0x18)) ||
         (iVar2 = memcmp(auStack_40,*(void **)(lVar1 + 0x10),(ulong)*(uint *)(lVar1 + 0x18)),
         iVar2 != 0)) {
        if (1 < _gnutls_log_level) {
          uVar4 = gnutls_digest_get_name(param_1);
          _gnutls_log(2,"%s test vector %d failed!\n",uVar4,uVar6);
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x518;
        goto LAB_00171544;
      }
    }
    if (1 < _gnutls_log_level) {
      uVar4 = gnutls_digest_get_name(param_1);
      _gnutls_log(2,"%s self check succeeded\n",uVar4);
    }
  }
  return 0;
}

