// 功能：功能未能确认；可见对 fuse_fs_flush、fuse_fs_lock 的调用。
// rea decompile_all
// name: FUN_0010e018
// address: 0x10e018
// body: available
// range: 0x10e018-0x10e123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010e018(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined2 local_90;
  undefined8 local_8e;
  undefined8 uStack_86;
  undefined8 local_7e;
  undefined4 local_76;
  undefined2 local_72;
  undefined1 auStack_70 [32];
  undefined8 local_50;
  undefined1 auStack_40 [64];
  
  FUN_0010a260(*(undefined4 *)(param_1 + 0xfc),param_2,auStack_40);
  local_8e = 0;
  uStack_86 = 0;
  local_90 = 2;
  local_7e = 0;
  local_76 = 0;
  local_72 = 0;
  iVar1 = fuse_fs_flush(*(undefined8 *)(param_1 + 0x118),param_4,param_5);
  iVar2 = fuse_fs_lock(*(undefined8 *)(param_1 + 0x118),param_4,param_5,6,&local_90);
  FUN_0010939c(param_1,param_2,auStack_40);
  if (iVar2 != -0x26) {
    FUN_00108cfc(&local_90,auStack_70);
    local_50 = *(undefined8 *)(param_5 + 0x20);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x68));
    uVar3 = FUN_0010970c(param_1,param_3);
    FUN_00108a98(uVar3,auStack_70);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x68));
    if (iVar1 == -0x26) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

