// 功能：功能未能确认；可见对 getpid、mnt_reset_iter 的调用。
// rea decompile_all
// name: mnt_table_get_root_fs
// address: 0x1143f4
// body: available
// range: 0x1143f4-0x1145cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mnt_table_get_root_fs(long param_1,long *param_2)

{
  FILE *pFVar1;
  long lVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  undefined8 uVar6;
  long local_40;
  long local_38;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  if ((param_1 != 0 && param_2 != (long *)0x0) &&
     (iVar3 = FUN_00113e90(), pFVar1 = _stderr, iVar3 != 0)) {
    if ((DAT_00154eac >> 5 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_00113c58(param_1,"lookup root fs");
    }
    *param_2 = 0;
    mnt_reset_iter(auStack_30,0);
    iVar3 = 0;
    while (iVar5 = mnt_table_next_fs(param_1,auStack_30,&local_40), iVar5 == 0) {
      iVar5 = mnt_fs_get_parent_id(local_40);
      if ((*param_2 == 0) || (iVar5 < iVar3)) {
        *param_2 = local_40;
        iVar3 = iVar5;
      }
    }
    while (*param_2 != 0) {
      iVar3 = mnt_fs_get_parent_id();
      mnt_reset_iter(auStack_18,0);
      do {
        iVar5 = mnt_table_next_fs(param_1,auStack_18,&local_38);
        if (iVar5 != 0) goto LAB_00114544;
        iVar5 = mnt_fs_get_id(local_38);
        lVar2 = local_38;
        pFVar1 = _stderr;
      } while (iVar3 != iVar5);
      if (local_38 == 0) {
LAB_00114544:
        if (*param_2 == 0) {
          return 0xffffffea;
        }
        return 0;
      }
      if (local_38 == *param_2) {
        return 0;
      }
      if ((DAT_00154eac >> 5 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
        uVar6 = mnt_fs_get_target(lVar2);
        FUN_00113c58(param_1," messy mountinfo, walk to %s",uVar6);
      }
      *param_2 = lVar2;
    }
  }
  return 0xffffffea;
}

