// 功能：功能未能确认；可见对 fuse_fs_release、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0010c2fc
// address: 0x10c2fc
// body: available
// range: 0x10c2fc-0x10c433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c38c to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010c2fc(long param_1,undefined8 param_2,undefined *param_3,undefined8 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 local_8;
  
  if (param_3 == (undefined *)0x0) {
    if (*(int *)(param_1 + 0x120) == 0) {
      puVar6 = &DAT_0011d8a2;
      if (*(int *)(param_1 + 0xd0) != 0) {
        puVar6 = (undefined *)0x0;
      }
    }
    else {
      puVar6 = (undefined *)0x0;
    }
  }
  else {
    puVar6 = param_3;
  }
  fuse_fs_release(*(undefined8 *)(param_1 + 0x118),puVar6,param_4);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x68));
  lVar4 = FUN_0010970c(param_1,param_2);
  if (*(int *)(lVar4 + 0x38) < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("node->open_count > 0","fuse.c",0xc51,"fuse_do_release");
  }
  iVar3 = *(int *)(lVar4 + 0x38) + -1;
  *(int *)(lVar4 + 0x38) = iVar3;
  if (((*(byte *)(lVar4 + 0x70) & 1) == 0) || (iVar3 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    *(byte *)(lVar4 + 0x70) = *(byte *)(lVar4 + 0x70) & 0xfe;
  }
  uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x68));
  uVar5 = (ulong)uVar2;
  if (bVar1) {
    if (param_3 == (undefined *)0x0) {
      uVar5 = (ulong)*(uint *)(param_1 + 0xd0);
      if (*(uint *)(param_1 + 0xd0) != 0) {
        iVar3 = FUN_0010a050(param_1,param_2,&local_8);
        if (iVar3 == 0) {
          fuse_fs_unlink(*(undefined8 *)(param_1 + 0x118),local_8);
        }
        uVar5 = FUN_00109de0(param_1,param_2,local_8);
      }
    }
    else {
      uVar5 = fuse_fs_unlink(*(undefined8 *)(param_1 + 0x118),param_3);
    }
  }
  return uVar5;
}

