// 功能：功能未能确认；可见对 mnt_fs_get_srcpath、getpid 的调用。
// rea decompile_all
// name: mnt_update_set_fs
// address: 0x119cc0
// body: available
// range: 0x119cc0-0x11a2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119f28 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_update_set_fs(undefined8 *param_1,ulong param_2,char *param_3,long param_4)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  char *__function;
  undefined8 uVar9;
  void *local_10;
  void *local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    return -0x16;
  }
  uVar8 = (uint)param_2;
  if ((uVar8 >> 0xd & 1) != 0) {
    if (param_4 == 0) {
      return -0x16;
    }
    lVar5 = mnt_fs_get_srcpath(param_4);
    if (lVar5 == 0) {
      return -0x16;
    }
  }
  pFVar1 = _stderr;
  if (param_3 != (char *)0x0 && param_4 != 0) {
    return -0x16;
  }
  if ((DAT_00154eac >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    FUN_00119204(param_1,"resetting FS [target=%s, flags=0x%08lx]",param_3,param_2);
  }
  pFVar1 = _stderr;
  if (param_4 != 0) {
    if ((DAT_00154eac >> 7 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
      FUN_00119204(param_1,"FS template:");
    }
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 7 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
      mnt_fs_print_debug(param_4,_stderr);
    }
  }
  mnt_unref_fs(param_1[1]);
  free((void *)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  if ((param_2 & 0x1e0000) != 0) {
    param_1[3] = 0;
    return 1;
  }
  param_1[3] = param_2;
  iVar3 = FUN_00119be4(param_1,0,0);
  pFVar1 = _stderr;
  if (iVar3 != 0) {
    if ((DAT_00154eac >> 7 & 1) == 0) {
      return iVar3;
    }
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    FUN_00119204(param_1,"no writable file available [rc=%d]",iVar3);
    return iVar3;
  }
  if (param_3 != (char *)0x0) {
    pcVar4 = strdup(param_3);
    *param_1 = pcVar4;
LAB_00119ee0:
    if (pcVar4 == (char *)0x0) {
      return -0xc;
    }
    goto LAB_0011a1e0;
  }
  if (param_4 == 0) goto LAB_0011a1e0;
  if ((*(int *)(param_1 + 4) == 0) || ((param_2 & 0x2000) != 0)) {
    pcVar4 = (char *)FUN_0010ef2c(param_4);
    param_1[1] = pcVar4;
    goto LAB_00119ee0;
  }
  local_10 = (void *)0x0;
  if (param_1[1] != 0) {
    pcVar4 = "upd->fs == NULL";
    __function = "utab_new_entry";
    uVar8 = 0x130;
LAB_00119f28:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"libmount/src/tab_update.c",uVar8,__function);
  }
  if ((DAT_00154eac >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    FUN_001192cc("prepare utab entry");
  }
  lVar5 = mnt_fs_get_user_options(param_4);
  lVar6 = mnt_fs_get_attributes(param_4);
  param_1[1] = 0;
  if (lVar5 != 0) {
    uVar7 = mnt_get_builtin_optmap(2);
    iVar3 = mnt_optstr_get_options(lVar5,&local_10,uVar7,4);
    if (iVar3 != 0) goto LAB_0011a018;
  }
  pFVar1 = _stderr;
  if ((local_10 == (void *)0x0) && (lVar6 == 0)) {
    if ((DAT_00154eac >> 7 & 1) == 0) {
      return 1;
    }
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    FUN_001192cc("utab entry unnecessary (no options)");
    return 1;
  }
  lVar5 = mnt_copy_fs(0,param_4);
  param_1[1] = lVar5;
  if (lVar5 == 0) {
    iVar3 = -0xc;
    goto LAB_0011a018;
  }
  iVar3 = mnt_fs_set_options(lVar5,local_10);
  if ((iVar3 != 0) ||
     (iVar3 = mnt_fs_set_attributes(param_1[1],lVar6), pFVar1 = _stderr, iVar3 != 0))
  goto LAB_0011a018;
  if ((uVar8 >> 5 & 1) == 0) {
    local_8 = (void *)0x0;
    if ((DAT_00154eac >> 7 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
      FUN_001192cc("setting FS root");
    }
    if (param_1[1] == 0) {
      pcVar4 = "upd->fs";
      __function = "set_fs_root";
      uVar8 = 0x175;
      goto LAB_00119f28;
    }
    pcVar4 = (char *)mnt_fs_get_fstype(param_4);
    if ((uVar8 >> 0xc & 1) != 0) {
      if (param_1[5] == 0) {
        uVar7 = mnt_new_table_from_file("/proc/self/mountinfo");
        param_1[5] = uVar7;
      }
      lVar5 = mnt_fs_get_srcpath(param_4);
      if ((lVar5 == 0) || (iVar3 = mnt_fs_set_bindsrc(param_1[1],lVar5), iVar3 == 0))
      goto LAB_0011a134;
LAB_0011a280:
      free(local_8);
LAB_0011a018:
      free(local_10);
      mnt_unref_fs(param_1[1]);
      param_1[1] = 0;
      return iVar3;
    }
    if ((pcVar4 != (char *)0x0) &&
       (((iVar3 = strcmp(pcVar4,"btrfs"), iVar3 == 0 || (iVar3 = strcmp(pcVar4,"auto"), iVar3 == 0))
        && (param_1[5] == 0)))) {
      uVar7 = mnt_new_table_from_file("/proc/self/mountinfo");
      param_1[5] = uVar7;
    }
LAB_0011a134:
    lVar5 = FUN_00115994(param_1[5],param_4,param_2,&local_8);
    if (lVar5 != 0) {
      uVar7 = mnt_fs_get_srcpath();
      iVar3 = mnt_fs_set_source(param_1[1],uVar7);
      if (iVar3 != 0) goto LAB_0011a280;
      uVar9 = param_1[1];
      uVar7 = mnt_fs_get_fstype(lVar5);
      mnt_fs_set_fstype(uVar9,uVar7);
    }
    *(void **)(param_1[1] + 0x48) = local_8;
  }
  free(local_10);
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    FUN_001192cc("utab entry OK");
  }
LAB_0011a1e0:
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    FUN_00119204(param_1,"ready");
  }
  *(undefined4 *)((long)param_1 + 0x24) = 1;
  return 0;
}

