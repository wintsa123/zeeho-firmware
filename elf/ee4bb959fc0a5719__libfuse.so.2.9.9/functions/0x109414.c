// 功能：功能未能确认；可见对 memcpy、fuse_add_direntry 的调用。
// rea decompile_all
// name: FUN_00109414
// address: 0x109414
// body: available
// range: 0x109414-0x10959f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109414(long param_1,undefined8 param_2,void *param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  
  if (param_3 == (void *)0x0) {
    memset(auStack_80,0,0x80);
    local_78 = 0xffffffff;
  }
  else {
    memcpy(auStack_80,param_3,0x80);
  }
  lVar3 = *(long *)(param_1 + 0x30);
  if ((*(int *)(lVar3 + 0xdc) == 0) && (local_78 = 0xffffffff, *(int *)(lVar3 + 0xe0) != 0)) {
    pthread_mutex_lock((pthread_mutex_t *)(lVar3 + 0x68));
    lVar4 = *(long *)(param_1 + 0x30);
    lVar3 = FUN_0010901c(lVar4,*(undefined8 *)(param_1 + 0x70),param_2);
    if (lVar3 != 0) {
      local_78 = *(undefined8 *)(lVar3 + 0x10);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(lVar4 + 0x68));
  }
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x58) = 1;
    uVar1 = *(uint *)(param_1 + 0x4c);
    lVar3 = fuse_add_direntry(*(undefined8 *)(param_1 + 0x38),0,0,param_2,0,0);
    uVar5 = (ulong)uVar1 + lVar3;
    iVar2 = FUN_00108fa4(param_1,uVar5 & 0xffffffff);
    if (iVar2 != -1) {
      fuse_add_direntry(*(undefined8 *)(param_1 + 0x38),
                        *(long *)(param_1 + 0x40) + (ulong)*(uint *)(param_1 + 0x4c),
                        *(int *)(param_1 + 0x50) - *(uint *)(param_1 + 0x4c),param_2,auStack_80,
                        uVar5);
LAB_0010952c:
      *(int *)(param_1 + 0x4c) = (int)uVar5;
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x58) == 0) {
    iVar2 = FUN_00108fa4(param_1,*(undefined4 *)(param_1 + 0x54));
    if (iVar2 != -1) {
      uVar1 = *(uint *)(param_1 + 0x4c);
      lVar3 = fuse_add_direntry(*(undefined8 *)(param_1 + 0x38),
                                *(long *)(param_1 + 0x40) + (ulong)uVar1,
                                *(int *)(param_1 + 0x54) - uVar1,param_2,auStack_80,param_4);
      uVar5 = (ulong)uVar1 + lVar3;
      if (uVar5 <= *(uint *)(param_1 + 0x54)) goto LAB_0010952c;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = 0xfffffffb;
  }
  return 1;
}

