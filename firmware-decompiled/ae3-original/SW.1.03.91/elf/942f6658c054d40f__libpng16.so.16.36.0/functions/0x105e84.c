// 功能：功能未能确认；可见对 png_set_mem_fn、png_set_error_fn 的调用。
// rea decompile_all
// name: FUN_00105e84
// address: 0x105e84
// body: available
// range: 0x105e84-0x105fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00105e84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  void *__dest;
  __jmp_buf_tag _Stack_698;
  undefined1 auStack_560 [312];
  code *local_428;
  __jmp_buf_tag *local_420;
  undefined8 local_418;
  undefined1 *local_370;
  code *local_368;
  void *local_360;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined8 local_c4;
  
  memset(auStack_560,0,0x560);
  local_cc = 1000000;
  local_c8 = 1000000;
  local_c4 = 0x7a1200000003e8;
  png_set_mem_fn(auStack_560,param_5,param_6,param_7);
  png_set_error_fn(auStack_560,param_2,param_3,param_4);
  iVar1 = _setjmp(&_Stack_698);
  if (iVar1 == 0) {
    local_420 = &_Stack_698;
    local_418 = 0;
    local_428 = longjmp;
    iVar1 = FUN_00105d78(auStack_560,param_1);
    if (iVar1 != 0) {
      __dest = (void *)png_malloc_warn(auStack_560,0x560);
      if (__dest == (void *)0x0) {
        return (void *)0x0;
      }
      local_428 = (code *)0x0;
      local_370 = &LAB_0010575c;
      local_420 = (__jmp_buf_tag *)0x0;
      local_418 = 0;
      local_368 = png_free;
      local_360 = __dest;
      memcpy(__dest,auStack_560,0x560);
      return __dest;
    }
  }
  return (void *)0x0;
}

