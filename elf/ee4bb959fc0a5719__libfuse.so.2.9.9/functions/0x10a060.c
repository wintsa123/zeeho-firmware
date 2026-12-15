// 功能：功能未能确认；可见对 pthread_mutex_lock、free 的调用。
// rea decompile_all
// name: FUN_0010a060
// address: 0x10a060
// body: available
// range: 0x10a060-0x10a20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010a060(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 *param_6,undefined8 param_7,undefined8 *param_8,
                long param_9)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_80 [56];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined8 *puStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long lStack_10;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x68));
  iVar1 = FUN_00109854(param_1,param_2,param_3,param_6,param_8,1);
  if (iVar1 == 0) {
    iVar1 = FUN_00109854(param_1,param_4,param_5,param_7,param_9,1);
    if (iVar1 == 0) goto LAB_0010a1d4;
    if (param_8 == (undefined8 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *param_8;
    }
    FUN_00109748(param_1,param_2,uVar2,0);
    free((void *)*param_6);
  }
  if (iVar1 == -0xb) {
    memset(auStack_80,0,0x80);
    lStack_10 = param_9;
    local_48 = param_2;
    uStack_40 = param_3;
    local_38 = param_6;
    puStack_30 = param_8;
    local_28 = param_4;
    uStack_20 = param_5;
    local_18 = param_7;
    FUN_00109ed0(param_1,"QUEUE PATH1",param_2,param_3,param_8 != (undefined8 *)0x0);
    FUN_00109ed0(param_1,"      PATH2",param_4,param_5,param_9 != 0);
    iVar1 = FUN_0010922c(param_1,auStack_80);
    FUN_00109ed0(param_1,"DEQUEUE PATH1",param_2,param_3,param_8 != (undefined8 *)0x0);
    FUN_00109ed0(param_1,&DAT_0011c1bd,param_4,param_5,param_9 != 0);
  }
LAB_0010a1d4:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x68));
  return iVar1;
}

