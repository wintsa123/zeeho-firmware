// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: gnutls_x509_policies_set
// address: 0x1c2ac8
// body: available
// range: 0x1c2ac8-0x1c2cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_x509_policies_set(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  void *__dest;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 0x3400);
  if (uVar7 + 1 < 0x41) {
    uVar4 = (*(code *)gnutls_strdup)(*param_2);
    *(undefined8 *)(param_1 + (ulong)uVar7 * 0xd0) = uVar4;
    if (*(long *)(param_1 + (ulong)*(uint *)(param_1 + 0x3400) * 0xd0) == 0) {
      if (2 < _gnutls_log_level) {
        uVar4 = 0x740;
LAB_001c2bf4:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_policies_set",uVar4);
      }
LAB_001c2be8:
      uVar4 = 0xffffffe7;
    }
    else {
      uVar7 = 0;
      puVar5 = param_2 + 2;
      while( true ) {
        uVar2 = *(uint *)(param_1 + 0x3400);
        if (*(uint *)(param_2 + 1) <= uVar7) break;
        lVar6 = (ulong)uVar7 * 0x18;
        uVar3 = *(undefined4 *)(puVar5 + 2);
        lVar1 = param_1 + lVar6 + (ulong)uVar2 * 0xd0;
        *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)puVar5;
        *(undefined4 *)(lVar1 + 0x20) = uVar3;
        uVar4 = (*(code *)gnutls_malloc)(*(int *)(puVar5 + 2) + 1);
        *(undefined8 *)(lVar1 + 0x18) = uVar4;
        __dest = *(void **)(param_1 + lVar6 + (ulong)*(uint *)(param_1 + 0x3400) * 0xd0 + 0x18);
        if (__dest == (void *)0x0) {
          if (_gnutls_log_level < 3) goto LAB_001c2be8;
          uVar4 = 0x74a;
          goto LAB_001c2bf4;
        }
        uVar7 = uVar7 + 1;
        memcpy(__dest,(void *)puVar5[1],(ulong)*(uint *)(puVar5 + 2));
        *(undefined1 *)
         (*(long *)(param_1 + lVar6 + (ulong)*(uint *)(param_1 + 0x3400) * 0xd0 + 0x18) +
         (ulong)*(uint *)(puVar5 + 2)) = 0;
        puVar5 = puVar5 + 3;
      }
      *(uint *)(param_1 + (ulong)uVar2 * 0xd0 + 8) = *(uint *)(param_2 + 1);
      *(uint *)(param_1 + 0x3400) = uVar2 + 1;
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xffffffce;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_policies_set",0x73c);
    }
  }
  return uVar4;
}

