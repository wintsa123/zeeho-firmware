// 功能：功能未能确认；可见对 fuse_fs_getattr、fuse_fs_fgetattr 的调用。
// rea decompile_all
// name: FUN_0010b7c8
// address: 0x10b7c8
// body: available
// range: 0x10b7c8-0x10b93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b7c8(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 local_c8;
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [20];
  int local_6c;
  
  lVar2 = FUN_00109e68();
  memset(auStack_80,0,0x80);
  if ((param_3 == 0) || (*(long *)(*(long *)(lVar2 + 0x118) + 0x110) == 0)) {
    iVar1 = FUN_0010a050(lVar2,param_2,&local_c8);
    if (iVar1 != 0) goto LAB_0010b930;
    FUN_0010a260(*(undefined4 *)(lVar2 + 0xfc),param_1,auStack_c0);
    if (param_3 != 0) goto LAB_0010b864;
    iVar1 = fuse_fs_getattr(*(undefined8 *)(lVar2 + 0x118),local_c8,auStack_80);
  }
  else {
    iVar1 = FUN_0010a20c(lVar2);
    if (iVar1 != 0) goto LAB_0010b930;
    FUN_0010a260(*(undefined4 *)(lVar2 + 0xfc),param_1,auStack_c0);
LAB_0010b864:
    iVar1 = fuse_fs_fgetattr(*(undefined8 *)(lVar2 + 0x118),local_c8,auStack_80,param_3);
  }
  FUN_0010939c(lVar2,param_1,auStack_c0);
  FUN_00109de0(lVar2,param_2,local_c8);
  if (iVar1 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)(lVar2 + 0x68));
    lVar3 = FUN_0010970c(lVar2,param_2);
    if (((*(byte *)(lVar3 + 0x70) & 1) != 0) && (local_6c != 0)) {
      local_6c = local_6c + -1;
    }
    if (*(int *)(lVar2 + 0xf8) != 0) {
      FUN_001096bc(lVar3,auStack_80);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(lVar2 + 0x68));
    FUN_001089f0(lVar2,param_2,auStack_80);
    fuse_reply_attr(*(undefined8 *)(lVar2 + 0xb8),param_1,auStack_80);
    return;
  }
LAB_0010b930:
  FUN_0010940c(param_1,iVar1);
  return;
}

