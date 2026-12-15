// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// rea decompile_all
// name: FUN_00120300
// address: 0x120300
// body: available
// range: 0x120300-0x1206ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120338 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00120300(long param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  uint __line;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pFVar1 = _stderr;
  if (param_1 == 0) {
    pcVar4 = "cxt";
    __line = 0x63b;
LAB_00120338:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"libmount/src/context.c",__line,"mnt_context_prepare_srcpath");
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    pcVar4 = "cxt->fs";
    __line = 0x63c;
    goto LAB_00120338;
  }
  if ((*(uint *)(param_1 + 0xc4) >> 0x16 & 1) == 0) {
    pcVar4 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
    __line = 0x63d;
    goto LAB_00120338;
  }
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
    FUN_0011d59c(param_1,"preparing source path");
  }
  pcVar4 = (char *)mnt_fs_get_source(*(undefined8 *)(param_1 + 0x18));
  if (pcVar4 == (char *)0x0) {
    iVar3 = FUN_0011e698(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = mnt_fs_set_source(*(undefined8 *)(param_1 + 0x18),&DAT_0013bee9);
    return iVar3;
  }
  iVar3 = mnt_fs_is_netfs(*(undefined8 *)(param_1 + 0x18));
  pFVar1 = _stderr;
  if (iVar3 != 0) {
    return 0;
  }
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
    FUN_0011d59c(param_1,"srcpath \'%s\'",pcVar4);
  }
  lVar7 = mnt_context_switch_target_ns(param_1);
  if (lVar7 == 0) {
    return -0x1391;
  }
  lVar5 = mnt_context_get_cache(param_1);
  iVar3 = mnt_fs_get_tag(*(undefined8 *)(param_1 + 0x18),&local_10,&uStack_8);
  if (iVar3 == 0) {
    if ((lVar5 == 0) ||
       (pcVar6 = (char *)mnt_resolve_tag(local_10,uStack_8,lVar5), pcVar6 == (char *)0x0)) {
      iVar3 = -0x138a;
    }
    else {
      iVar3 = mnt_fs_set_source(*(undefined8 *)(param_1 + 0x18),pcVar6);
LAB_001204f0:
      pcVar4 = pcVar6;
      if (iVar3 == 0) goto LAB_001204f4;
    }
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      FUN_0011d59c(param_1,"failed to prepare srcpath [rc=%d]",iVar3);
    }
    goto LAB_001204b8;
  }
  if (((lVar5 != 0) && (iVar3 = mnt_fs_is_pseudofs(*(undefined8 *)(param_1 + 0x18)), iVar3 == 0)) &&
     (pcVar6 = (char *)mnt_resolve_path(pcVar4,lVar5), pcVar6 != (char *)0x0)) {
    iVar3 = strcmp(pcVar6,pcVar4);
    if (iVar3 != 0) {
      iVar3 = mnt_fs_set_source(*(undefined8 *)(param_1 + 0x18),pcVar6);
      goto LAB_001204f0;
    }
    pcVar4 = pcVar6;
  }
LAB_001204f4:
  if (((*(ulong *)(param_1 + 0x68) & 0x3020) == 0) &&
     (iVar3 = mnt_fs_is_pseudofs(*(undefined8 *)(param_1 + 0x18)), iVar3 == 0)) {
    iVar3 = FUN_001218c8(param_1);
    if ((iVar3 != 0) && (iVar3 = FUN_00121ab8(param_1), iVar3 != 0)) goto LAB_001204b8;
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      pcVar4 = (char *)mnt_fs_get_source(*(undefined8 *)(param_1 + 0x18));
      pcVar6 = "final srcpath \'%s\'";
      goto LAB_00120550;
    }
  }
  else {
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      pcVar6 = "REMOUNT/BIND/MOVE/pseudo FS source: %s";
LAB_00120550:
      FUN_0011d59c(param_1,pcVar6,pcVar4);
    }
  }
  iVar3 = 0;
LAB_001204b8:
  lVar7 = mnt_context_switch_ns(param_1,lVar7);
  if (lVar7 == 0) {
    return -0x1391;
  }
  return iVar3;
}

