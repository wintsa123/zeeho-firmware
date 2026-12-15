// 功能：功能未能确认；可见对 xmalloc、vsnprintf 的调用。
// rea decompile_all
// name: rl_message
// address: 0x128678
// body: available
// range: 0x128678-0x128857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
rl_message(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  size_t sVar2;
  undefined1 *local_100;
  undefined1 *puStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_38 = param_2;
  uStack_30 = param_3;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (DAT_001535a0 == (char *)0x0) {
    DAT_001535a8 = 0x80;
    DAT_001535a0 = (char *)xmalloc(0x80);
  }
  uStack_e8 = 0xffffff80ffffffc8;
  local_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  local_f0 = auStack_40;
  iVar1 = vsnprintf(DAT_001535a0,(long)DAT_001535a8,param_1,&local_100);
  if (DAT_001535a8 + -1 <= iVar1) {
    DAT_001535a8 = iVar1 + 1;
    DAT_001535a0 = (char *)xrealloc(DAT_001535a0,(long)DAT_001535a8);
    uStack_e8 = 0xffffff80ffffffc8;
    local_100 = (undefined1 *)register0x00000008;
    puStack_f8 = (undefined1 *)register0x00000008;
    local_f0 = auStack_40;
    iVar1 = vsnprintf(DAT_001535a0,(long)(DAT_001535a8 + -1),param_1,&local_100);
  }
  if (DAT_00153570 == (void *)0x0) {
    rl_save_prompt(iVar1);
    DAT_001535ac = 1;
  }
  else if (DAT_00153570 != DAT_00153520) {
    if (DAT_00153520 != (void *)0x0) {
      free(DAT_00153520);
    }
    if (DAT_00153538 != (void *)0x0) {
      free(DAT_00153538);
    }
    DAT_00153520 = (void *)0x0;
  }
  rl_display_prompt = DAT_001535a0;
  DAT_00153520 = (char *)FUN_001275cc(DAT_001535a0,0,&DAT_00153548,&DAT_00153544,&DAT_00153540,
                                      &DAT_00153528);
  DAT_00153538 = (void *)0x0;
  if (DAT_00153520 == (char *)0x0) {
    DAT_0015351c = 0;
  }
  else {
    sVar2 = strlen(DAT_00153520);
    DAT_0015351c = (undefined4)sVar2;
  }
  (*(code *)rl_redisplay_function)();
  return 0;
}

