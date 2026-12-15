// 功能：功能未能确认；可见对 memcpy、__underflow 的调用。
// rea decompile_all
// name: _IO_default_xsgetn
// address: 0x16dcd8
// body: available
// range: 0x16dcd8-0x16ddb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_default_xsgetn(_IO_FILE *param_1,void *param_2,ulong param_3)

{
  ulong __n;
  char *__src;
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = param_3;
  while( true ) {
    __src = param_1->_IO_read_ptr;
    if (__src < param_1->_IO_read_end) {
      uVar2 = (long)param_1->_IO_read_end - (long)__src;
      __n = uVar4;
      if (uVar2 < uVar4) {
        __n = uVar2;
      }
      if (__n < 0x15) {
        if (__n != 0) {
          lVar3 = 0;
          do {
            *(char *)((long)param_2 + lVar3) = __src[lVar3];
            lVar3 = lVar3 + 1;
          } while (lVar3 != (ulong)((int)__n - 1) + 1);
          param_2 = (void *)((long)param_2 + lVar3);
          param_1->_IO_read_ptr = __src + lVar3;
          uVar4 = uVar4 - __n;
        }
      }
      else {
        param_2 = memcpy(param_2,__src,__n);
        uVar4 = uVar4 - __n;
        param_2 = (void *)((long)param_2 + __n);
        param_1->_IO_read_ptr = param_1->_IO_read_ptr + __n;
      }
    }
    if (uVar4 == 0) break;
    iVar1 = __underflow(param_1);
    if (iVar1 == -1) {
      return param_3 - uVar4;
    }
  }
  return param_3;
}

