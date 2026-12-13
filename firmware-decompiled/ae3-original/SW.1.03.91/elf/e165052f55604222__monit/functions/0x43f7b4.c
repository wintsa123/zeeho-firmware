// 功能：功能未能确认；可见对 Exception_throw、pthread_getspecific 的调用。
// rea decompile_all
// name: Exception_throw
// address: 0x43f7b4
// body: available
// range: 0x43f7b4-0x43f9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43f8d4 to 0x40ad80 <EXTERNAL>::longjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Exception_throw(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                    char *param_9,undefined *param_10,undefined *param_11,undefined4 param_12,
                    char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  pthread_key_t __key;
  undefined4 *puVar1;
  void *pvVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 *local_2e0;
  undefined1 *puStack_2d8;
  undefined1 *local_2d0;
  undefined8 uStack_2c8;
  char local_2a0 [512];
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_a0 = param_1;
  local_90 = param_2;
  local_80 = param_3;
  local_70 = param_4;
  local_60 = param_5;
  local_50 = param_6;
  local_40 = param_7;
  local_30 = param_8;
  local_18 = param_14;
  local_10 = param_15;
  local_8 = param_16;
  if (param_9 == (char *)0x0) {
    Exception_throw(&AssertException,"Exception_throw","src/exceptions/Exception.c",0x55,"e");
  }
  puVar1 = pthread_getspecific(Exception_Stack);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_12;
    *(undefined **)(puVar1 + 0x50) = param_10;
    *(undefined **)(puVar1 + 0x52) = param_11;
    *(char **)(puVar1 + 0x54) = param_9;
    if (param_13 != (char *)0x0) {
      local_2d0 = auStack_20;
      uStack_2c8 = 0xffffff80ffffffe8;
      local_2e0 = (undefined1 *)register0x00000008;
      puStack_2d8 = (undefined1 *)register0x00000008;
      vsnprintf((char *)(puVar1 + 0x58),0x1ff,param_13,&local_2e0);
    }
    __key = Exception_Stack;
    pvVar2 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(__key,*(void **)((long)pvVar2 + 0x158));
                    /* WARNING: Subroutine does not return */
    longjmp((__jmp_buf_tag *)(puVar1 + 2),1);
  }
  if (param_13 == (char *)0x0) {
    uVar4 = *(undefined8 *)param_9;
    if (param_10 == (undefined *)0x0) {
      param_10 = &DAT_0048f9f8;
    }
    if (param_11 == (undefined *)0x0) {
      param_11 = &DAT_0048f9f8;
    }
    pcVar3 = "%s: 0x%p\n raised in %s at %s:%d\n";
  }
  else {
    local_2a0[0] = '?';
    local_2a0[1] = '\0';
    memset(local_2a0 + 2,0,0x1fe);
    local_2d0 = auStack_20;
    uStack_2c8 = 0xffffff80ffffffe8;
    local_2e0 = (undefined1 *)register0x00000008;
    puStack_2d8 = (undefined1 *)register0x00000008;
    vsnprintf(local_2a0,0x1ff,param_13,&local_2e0);
    uVar4 = *(undefined8 *)param_9;
    if (param_10 == (undefined *)0x0) {
      param_10 = &DAT_0048f9f8;
    }
    if (param_11 == (undefined *)0x0) {
      param_11 = &DAT_0048f9f8;
    }
    pcVar3 = "%s: %s\n raised in %s at %s:%d\n";
    param_9 = local_2a0;
  }
  System_abort(pcVar3,uVar4,param_9,param_10,param_11,param_12);
  return;
}

