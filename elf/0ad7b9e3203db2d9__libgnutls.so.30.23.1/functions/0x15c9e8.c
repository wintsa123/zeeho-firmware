// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: _gnutls_utf8_to_ucs2
// address: 0x15c9e8
// body: available
// range: 0x15c9e8-0x15cb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _gnutls_utf8_to_ucs2(undefined8 param_1,long param_2,undefined8 *param_3)

{
  void *__ptr;
  void *__ptr_00;
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x8;
  undefined8 uVar3;
  ulong uVar4;
  long local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (param_2 == 0) {
    uVar3 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar2 = 0x83;
LAB_0015ca1c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-iconv.c","_gnutls_utf8_to_ucs2",uVar2);
    return uVar3;
  }
  __ptr = (void *)FUN_001e98a0(param_1,param_2,0,&local_8);
  if (__ptr == (void *)0x0) {
    uVar3 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar2 = 0x87;
    goto LAB_0015ca1c;
  }
  __ptr_00 = (void *)FUN_001e7de8(&DAT_0027f3f0,__ptr,local_8,0,&local_10);
  if (__ptr_00 == (void *)0x0) {
    if (2 < _gnutls_log_level) {
      uVar3 = 0x8b;
LAB_0015cac8:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-iconv.c","_gnutls_utf8_to_ucs2",uVar3);
    }
  }
  else {
    uVar4 = local_10 * 2;
    lVar1 = (*(code *)gnutls_malloc)(uVar4 + 2);
    if (lVar1 != 0) {
      lVar1 = FUN_0015c7c8(lVar1,lVar1,__ptr,uVar4 & 0xffffffff);
      *(undefined1 *)(lVar1 + uVar4) = 0;
      *(undefined1 *)(lVar1 + uVar4 + 1) = 0;
      *param_3 = extraout_x8;
      *(int *)(param_3 + 1) = (int)uVar4;
      uVar3 = 0;
      goto LAB_0015cb6c;
    }
    if (2 < _gnutls_log_level) {
      uVar3 = 0x93;
      goto LAB_0015cac8;
    }
  }
  uVar3 = 0xffffffe7;
  (*(code *)gnutls_free)(0);
LAB_0015cb6c:
  free(__ptr);
  free(__ptr_00);
  return uVar3;
}

