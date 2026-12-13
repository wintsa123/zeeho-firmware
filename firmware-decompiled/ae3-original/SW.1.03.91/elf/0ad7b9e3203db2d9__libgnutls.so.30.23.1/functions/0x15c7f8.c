// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: _gnutls_ucs2_to_utf8
// address: 0x15c7f8
// body: available
// range: 0x15c7f8-0x15c9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _gnutls_ucs2_to_utf8(void *param_1,ulong param_2,undefined8 *param_3,int param_4)

{
  void *__dest;
  void *__src;
  undefined1 *__dest_00;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_2 < 3) {
    if (param_2 == 0) {
      uVar2 = 0xffffffce;
      if (_gnutls_log_level < 3) {
        return 0xffffffce;
      }
      uVar1 = 0x4e;
      goto LAB_0015c89c;
    }
  }
  else if (*(char *)((long)param_1 + (param_2 - 1)) == '\0') {
    if (*(char *)((long)param_1 + (param_2 - 2)) == '\0') {
      param_2 = param_2 - 2;
    }
  }
  __dest = (void *)(*(code *)gnutls_malloc)(param_2 + 2);
  if (__dest == (void *)0x0) {
    uVar2 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar1 = 0x52;
LAB_0015c89c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-iconv.c","_gnutls_ucs2_to_utf8",uVar1);
    return uVar2;
  }
  if (param_4 == 0) {
    if (param_1 != __dest) {
      memcpy(__dest,param_1,param_2 & 0xffffffff);
    }
  }
  else {
    FUN_0015c7c8(__dest,param_1,param_2 & 0xffffffff);
  }
  __src = (void *)FUN_001e8f80(__dest,param_2 >> 1,0);
  if (__src == (void *)0x0) {
    if (2 < _gnutls_log_level) {
      uVar2 = 0x5a;
LAB_0015c920:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-iconv.c","_gnutls_ucs2_to_utf8",uVar2);
    }
  }
  else {
    __dest_00 = (undefined1 *)(*(code *)gnutls_malloc)(1);
    if (__dest_00 != (undefined1 *)0x0) {
      memcpy(__dest_00,__src,0);
      *__dest_00 = 0;
      *param_3 = __dest_00;
      uVar2 = 0;
      *(undefined4 *)(param_3 + 1) = 0;
      goto LAB_0015c9cc;
    }
    if (2 < _gnutls_log_level) {
      uVar2 = 0x60;
      goto LAB_0015c920;
    }
  }
  uVar2 = 0xffffffe7;
  (*(code *)gnutls_free)(0);
LAB_0015c9cc:
  (*(code *)gnutls_free)(__dest);
  free(__src);
  return uVar2;
}

