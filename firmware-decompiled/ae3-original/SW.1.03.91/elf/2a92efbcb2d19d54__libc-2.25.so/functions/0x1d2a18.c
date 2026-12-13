// 功能：功能未能确认；可见对 flockfile、vasprintf 的调用。
// rea decompile_all
// name: argp_failure
// address: 0x1d2a18
// body: available
// range: 0x1d2a18-0x1d2bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d2bd0 to 0x133ae8 exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void argp_failure(long param_1,int param_2,int param_3,char *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  _IO_FILE *__stream;
  undefined1 *local_190;
  undefined1 *puStack_188;
  undefined8 *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  __stream = (_IO_FILE *)stderr;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  if (param_1 == 0) {
    if (stderr == (undefined *)0x0) {
      return;
    }
    flockfile((_IO_FILE *)stderr);
    puVar3 = program_invocation_short_name;
  }
  else {
    if ((*(uint *)(param_1 + 0x1c) >> 1 & 1) != 0) {
      return;
    }
    __stream = *(_IO_FILE **)(param_1 + 0x48);
    if (__stream == (_IO_FILE *)0x0) {
      return;
    }
    flockfile(__stream);
    puVar3 = *(undefined **)(param_1 + 0x40);
  }
  FUN_0015f0b8(__stream,&DAT_0021aae0,puVar3);
  if (param_4 != (char *)0x0) {
    local_180 = &local_20;
    uStack_178 = 0xffffff80ffffffe0;
    local_190 = (undefined1 *)register0x00000008;
    puStack_188 = (undefined1 *)register0x00000008;
    iVar1 = vasprintf((char **)&local_170,param_4,&local_190);
    if (iVar1 < 0) {
      local_170 = (char *)0x0;
    }
    FUN_0015f0b8(__stream,": %s",local_170);
    free(local_170);
  }
  if (param_3 != 0) {
    pcVar2 = strerror_r(param_3,(char *)((long)register0x00000008 + -0x168),200);
    FUN_0015f0b8(__stream,": %s",pcVar2);
  }
  if (__stream->_mode < 1) {
    pcVar2 = __stream->_IO_write_ptr;
    if (pcVar2 < __stream->_IO_write_end) {
      __stream->_IO_write_ptr = pcVar2 + 1;
      *pcVar2 = '\n';
    }
    else {
      __overflow(__stream,10);
    }
  }
  else {
    putwc_unlocked(L'\n',__stream);
  }
  funlockfile(__stream);
  if ((param_2 != 0) && ((param_1 == 0 || ((*(uint *)(param_1 + 0x1c) >> 5 & 1) == 0)))) {
                    /* WARNING: Subroutine does not return */
    exit(param_2);
  }
  return;
}

