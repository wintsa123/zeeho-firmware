// 功能：功能未能确认；可见对 memcpy、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00160c54
// address: 0x160c54
// body: available
// range: 0x160c54-0x160d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00160c54(long *param_1,void *param_2,int param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  if (*param_1 == 0) {
    puVar1 = (undefined8 *)(*(code *)gnutls_malloc)();
    *param_1 = (long)puVar1;
    if (puVar1 != (undefined8 *)0x0) {
LAB_00160d30:
      *puVar1 = puVar1 + 3;
      pvVar2 = memcpy(puVar1 + 3,param_2,(long)param_3);
      *(undefined1 *)((long)pvVar2 + (long)param_3) = 0;
      *(int *)(puVar1 + 1) = param_3;
      puVar1[2] = 0;
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar3 = 0x59;
  }
  else {
    while (*(long *)(lVar4 + 0x10) != 0) {
      lVar4 = *(long *)(lVar4 + 0x10);
    }
    puVar1 = (undefined8 *)(*(code *)gnutls_malloc)((long)(param_3 + 1) + 0x18);
    *(undefined8 **)(lVar4 + 0x10) = puVar1;
    if (puVar1 != (undefined8 *)0x0) goto LAB_00160d30;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar3 = 0x6b;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","./str_array.h","_gnutls_str_array_append",uVar3);
  return 0xffffffe7;
}

