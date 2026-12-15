// 功能：功能未能确认；可见对 getpid、mnt_unref_fs 的调用。
// rea decompile_all
// name: mnt_diff_tables
// address: 0x116d3c
// body: available
// range: 0x116d3c-0x117163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mnt_diff_tables(undefined4 *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  char *__s1;
  char *__s2;
  char *pcVar11;
  long *plVar12;
  long *plVar13;
  long local_20;
  undefined1 auStack_18 [24];
  
  pFVar2 = _stderr;
  if ((param_1 == (undefined4 *)0x0 || param_2 == 0) || (param_3 == 0)) {
    return 0xffffffea;
  }
  if ((DAT_00154eac >> 10 & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","DIFF");
    FUN_001168f0(param_1,"resetting");
  }
  while (plVar12 = *(long **)(param_1 + 2), plVar12 != (long *)(param_1 + 2)) {
    lVar8 = *plVar12;
    plVar13 = (long *)plVar12[1];
    *(long **)(lVar8 + 8) = plVar13;
    *plVar13 = lVar8;
    puVar9 = *(undefined8 **)(param_1 + 8);
    *(long **)(param_1 + 8) = plVar12;
    *plVar12 = (long)(param_1 + 6);
    plVar12[1] = (long)puVar9;
    *puVar9 = plVar12;
    mnt_unref_fs(plVar12[-1]);
    mnt_unref_fs(plVar12[-2]);
    *(undefined4 *)(plVar12 + -3) = 0;
    plVar12[-2] = 0;
    plVar12[-1] = 0;
  }
  *param_1 = 0;
  iVar4 = mnt_table_get_nents(param_2);
  iVar5 = mnt_table_get_nents(param_3);
  pFVar2 = _stderr;
  uVar1 = 0;
  if (iVar4 != 0 || iVar5 != 0) {
    if ((DAT_00154eac >> 10 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","DIFF");
      FUN_001168f0(param_1,"analyze new (%d entries), old (%d entries)",iVar5,iVar4);
    }
    mnt_reset_iter(auStack_18,0);
    if (iVar4 == 0 && iVar5 != 0) {
      while (iVar4 = mnt_table_next_fs(param_3,auStack_18,&local_20), iVar4 == 0) {
        FUN_001169b8(param_1,0,local_20,1);
      }
    }
    else if (iVar4 == 0 || iVar5 != 0) {
LAB_00116e84:
      iVar4 = mnt_table_next_fs(param_3,auStack_18,&local_20);
      if (iVar4 == 0) {
        uVar7 = mnt_fs_get_source(local_20);
        uVar10 = mnt_fs_get_target(local_20);
        lVar8 = mnt_table_find_pair(param_2,uVar7,uVar10,0);
        if (lVar8 != 0) goto LAB_0011705c;
        uVar7 = 1;
        lVar8 = 0;
        goto LAB_00117050;
      }
      mnt_reset_iter(auStack_18,0);
LAB_00116ea4:
      iVar4 = mnt_table_next_fs(param_2,auStack_18,&local_20);
      if (iVar4 == 0) {
        pcVar6 = (char *)mnt_fs_get_source(local_20);
        uVar7 = mnt_fs_get_target(local_20);
        lVar8 = mnt_table_find_pair(param_3,pcVar6,uVar7,0);
        if (lVar8 == 0) {
          iVar4 = mnt_fs_get_id(local_20);
          for (plVar13 = *(long **)(param_1 + 2); plVar12 != plVar13; plVar13 = (long *)*plVar13) {
            if (((((int)plVar13[-3] == 1) && (plVar13[-1] != 0)) &&
                (iVar5 = mnt_fs_get_id(), iVar4 == iVar5)) &&
               ((pcVar11 = (char *)mnt_fs_get_source(plVar13[-1]),
                pcVar11 == (char *)0x0 && pcVar6 == (char *)0x0 ||
                ((pcVar11 != (char *)0x0 && pcVar6 != (char *)0x0 &&
                 (iVar5 = strcmp(pcVar11,pcVar6), iVar5 == 0)))))) {
              if (plVar13 + -3 != (long *)0x0) {
                mnt_ref_fs(local_20);
                mnt_unref_fs(plVar13[-2]);
                *(undefined4 *)(plVar13 + -3) = 3;
                plVar13[-2] = local_20;
                goto LAB_00116ea4;
              }
              break;
            }
          }
          FUN_001169b8(param_1,local_20,0,2);
        }
        goto LAB_00116ea4;
      }
    }
    else {
      while (iVar4 = mnt_table_next_fs(param_2,auStack_18,&local_20), iVar4 == 0) {
        FUN_001169b8(param_1,local_20,0,2);
      }
    }
    pFVar2 = _stderr;
    if ((DAT_00154eac >> 10 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","DIFF");
      FUN_001168f0(param_1,"%d changes detected",*param_1);
    }
    uVar1 = *param_1;
  }
  return uVar1;
LAB_0011705c:
  pcVar6 = (char *)mnt_fs_get_vfs_options();
  pcVar11 = (char *)mnt_fs_get_vfs_options(local_20);
  __s1 = (char *)mnt_fs_get_fs_options(lVar8);
  __s2 = (char *)mnt_fs_get_fs_options(local_20);
  if (((pcVar6 != (char *)0x0 && pcVar11 != (char *)0x0) &&
      (iVar4 = strcmp(pcVar6,pcVar11), iVar4 != 0)) ||
     ((__s1 != (char *)0x0 && __s2 != (char *)0x0 && (iVar4 = strcmp(__s1,__s2), iVar4 != 0)))) {
    uVar7 = 4;
LAB_00117050:
    FUN_001169b8(param_1,lVar8,local_20,uVar7);
  }
  goto LAB_00116e84;
}

