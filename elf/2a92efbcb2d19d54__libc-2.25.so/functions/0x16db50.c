// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: _IO_default_xsputn
// address: 0x16db50
// body: available
// range: 0x16db50-0x16dc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_default_xsputn(long param_1,undefined1 *param_2,ulong param_3)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  ulong __n;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar6 = param_3;
  while( true ) {
    pvVar2 = *(void **)(param_1 + 0x28);
    puVar5 = param_2;
    if (pvVar2 < *(void **)(param_1 + 0x30)) {
      __n = (long)*(void **)(param_1 + 0x30) - (long)pvVar2;
      if (uVar6 < __n) {
        __n = uVar6;
      }
      if (__n < 0x15) {
        if (__n != 0) {
          uVar3 = 0;
          do {
            *(undefined1 *)((long)pvVar2 + uVar3) = param_2[uVar3];
            uVar3 = uVar3 + 1;
          } while (uVar3 != __n);
          puVar5 = param_2 + __n;
          *(ulong *)(param_1 + 0x28) = (long)pvVar2 + __n;
          uVar6 = uVar6 - __n;
        }
      }
      else {
        puVar5 = param_2 + __n;
        pvVar2 = memcpy(pvVar2,param_2,__n);
        uVar6 = uVar6 - __n;
        *(ulong *)(param_1 + 0x28) = (long)pvVar2 + __n;
      }
    }
    if (uVar6 == 0) break;
    lVar4 = *(long *)(param_1 + 0xd8);
    if (0xbcf < lVar4 - 0x243db0U) {
      FUN_0016a2d8();
    }
    param_2 = puVar5 + 1;
    iVar1 = (**(code **)(lVar4 + 0x18))(param_1,*puVar5);
    if (iVar1 == -1) {
      return param_3 - uVar6;
    }
    uVar6 = uVar6 - 1;
  }
  return param_3;
}

