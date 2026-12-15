// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: fopencookie
// address: 0x160050
// body: available
// range: 0x160050-0x16014f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


FILE * fopencookie(void *__magic_cookie,char *__modes,_IO_cookie_io_functions_t *__io_funcs)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  FILE *pFVar4;
  uint uVar5;
  undefined1 *local_20;
  undefined1 *puStack_18;
  undefined1 *local_10;
  undefined1 *puStack_8;
  
  cVar1 = *__modes;
  if (cVar1 == 'r') {
    uVar5 = 8;
  }
  else if (cVar1 == 'w') {
    uVar5 = 4;
  }
  else {
    if (cVar1 != 'a') {
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar2) = 0x16;
      return (FILE *)0x0;
    }
    uVar5 = 0x1004;
  }
  if ((__modes[1] == '+') || ((__modes[1] == 'b' && (__modes[2] == '+')))) {
    uVar5 = uVar5 & 0x1000;
  }
  pFVar4 = malloc(0x118);
  if (pFVar4 == (FILE *)0x0) {
    return (FILE *)0x0;
  }
  local_20 = __io_funcs->read;
  puStack_18 = __io_funcs->write;
  pFVar4->_lock = &pFVar4[1]._IO_write_end;
  local_10 = __io_funcs->seek;
  puStack_8 = __io_funcs->close;
  FUN_0015ffb0(pFVar4,uVar5,__magic_cookie,&local_20);
  return pFVar4;
}

