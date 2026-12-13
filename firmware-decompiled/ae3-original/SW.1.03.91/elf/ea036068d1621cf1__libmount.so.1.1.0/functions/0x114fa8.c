// 功能：功能未能确认；可见对 getpid、mnt_reset_iter 的调用。
// rea decompile_all
// name: mnt_table_find_srcpath
// address: 0x114fa8
// body: available
// range: 0x114fa8-0x1153d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long mnt_table_find_srcpath(long param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *__s2;
  long lVar6;
  char *pcVar7;
  int *piVar8;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  undefined1 auStack_18 [24];
  
  pFVar1 = _stderr;
  local_38 = 0;
  if (param_1 == 0 || param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  if (1 < param_3) {
    return 0;
  }
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","TAB");
    FUN_00113c58(param_1,"lookup SRCPATH: \'%s\'",param_2);
  }
  mnt_reset_iter(auStack_18,param_3);
  iVar5 = 0;
  while( true ) {
    while( true ) {
      iVar3 = mnt_table_next_fs(param_1,auStack_18,&local_38);
      if (iVar3 != 0) {
        if (*(long *)(param_1 + 0x20) == 0) {
          return 0;
        }
        __s2 = (char *)mnt_resolve_path(param_2);
        pFVar1 = _stderr;
        if (__s2 == (char *)0x0) {
          return 0;
        }
        if ((DAT_00154eac >> 5 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","TAB");
          FUN_00113c58(param_1,"lookup canonical SRCPATH: \'%s\'",__s2);
        }
        iVar3 = mnt_table_get_nents(param_1);
        if (iVar5 < iVar3) {
          mnt_reset_iter(auStack_18,param_3);
          while (iVar4 = mnt_table_next_fs(param_1,auStack_18,&local_38), iVar4 == 0) {
            iVar4 = mnt_fs_streq_srcpath(local_38,__s2);
            if (iVar4 != 0) {
              return local_38;
            }
          }
        }
        if (iVar5 != 0) {
          iVar4 = mnt_cache_read_tags(*(undefined8 *)(param_1 + 0x20),__s2);
          mnt_reset_iter(auStack_18,param_3);
          if (iVar4 == 0) {
            while (iVar4 = mnt_table_next_fs(param_1,auStack_18,&local_38), iVar4 == 0) {
              iVar4 = mnt_fs_get_tag(local_38,&local_28,&local_20);
              if ((iVar4 == 0) &&
                 (iVar4 = mnt_cache_device_has_tag
                                    (*(undefined8 *)(param_1 + 0x20),__s2,local_28,local_20),
                 iVar4 != 0)) {
                return local_38;
              }
            }
          }
          else if ((iVar4 < 0) && (piVar8 = __errno_location(), *piVar8 == 0xd)) {
            while (iVar4 = mnt_table_next_fs(param_1,auStack_18,&local_38), iVar4 == 0) {
              iVar4 = mnt_fs_get_tag(local_38,&local_28,&local_20);
              if (((iVar4 == 0) &&
                  (pcVar7 = (char *)mnt_resolve_tag(local_28,local_20,
                                                    *(undefined8 *)(param_1 + 0x20)),
                  pcVar7 != (char *)0x0)) && (iVar4 = strcmp(pcVar7,__s2), iVar4 == 0)) {
                return local_38;
              }
            }
          }
        }
        if (iVar3 < iVar5) {
          return 0;
        }
        mnt_reset_iter(auStack_18,param_3);
        do {
          iVar5 = mnt_table_next_fs(param_1,auStack_18,&local_38);
          if (iVar5 != 0) {
            return 0;
          }
          iVar5 = mnt_fs_is_netfs(local_38);
        } while (((iVar5 != 0) || (iVar5 = mnt_fs_is_pseudofs(local_38), iVar5 != 0)) ||
                ((lVar6 = mnt_fs_get_srcpath(local_38), lVar6 == 0 ||
                 ((pcVar7 = (char *)mnt_resolve_path(lVar6,*(undefined8 *)(param_1 + 0x20)),
                  pcVar7 == (char *)0x0 || (iVar5 = strcmp(pcVar7,__s2), iVar5 != 0))))));
        return local_38;
      }
      iVar3 = mnt_fs_streq_srcpath(local_38,param_2);
      lVar6 = local_38;
      if (iVar3 != 0) break;
      iVar3 = mnt_fs_get_tag(local_38,0,0);
      if (iVar3 == 0) {
        iVar5 = iVar5 + 1;
      }
    }
    if (*(char **)(local_38 + 0x58) == (char *)0x0) {
      return local_38;
    }
    iVar3 = strcmp(*(char **)(local_38 + 0x58),"btrfs");
    if (iVar3 != 0) break;
    mnt_fs_get_target(lVar6);
    lVar6 = FUN_00129968();
    pFVar1 = _stderr;
    if (lVar6 == -1) {
      if ((DAT_00154eac >> 5 & 1) == 0) {
        return local_38;
      }
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","TAB");
      FUN_00113d20("not found btrfs volume setting");
      return local_38;
    }
    iVar3 = mnt_fs_get_option(local_38,"subvolid",&local_30,&local_28);
    if (iVar3 != 0) {
      return local_38;
    }
    iVar3 = FUN_0011b5f8(local_30,local_28,&local_20);
    pFVar1 = _stderr;
    if (iVar3 == 0) {
      if (local_20 == lVar6) {
        return local_38;
      }
    }
    else if ((DAT_00154eac >> 5 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","TAB");
      FUN_00113c58(param_1,"failed to parse subvolid=");
    }
  }
  return local_38;
}

