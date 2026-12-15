// 功能：功能未能确认；可见对 getpid、fdopen 的调用。
// rea decompile_all
// name: FUN_00119528
// address: 0x119528
// body: available
// range: 0x119528-0x119a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00119528(long param_1,long param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  FILE *pFVar6;
  long lVar7;
  char *pcVar8;
  int *piVar9;
  char *local_a8;
  long local_a0;
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  __uid_t local_68;
  __gid_t _Stack_64;
  
  pFVar6 = _stderr;
  local_a8 = (char *)0x0;
  if ((param_2 == 0) || (*(long *)(param_1 + 0x10) == 0)) {
    iVar3 = -0x16;
  }
  else {
    if ((DAT_00154eac >> 7 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar6,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
      FUN_00119204(param_1,"%s: updating",*(undefined8 *)(param_1 + 0x10));
    }
    iVar3 = FUN_0011cd5c(*(undefined8 *)(param_1 + 0x10),&local_a8);
    if (-1 < iVar3) {
      pFVar6 = fdopen(iVar3,"we");
      if (pFVar6 == (FILE *)0x0) {
        piVar9 = __errno_location();
        iVar4 = *piVar9;
        close(iVar3);
        iVar3 = -iVar4;
      }
      else {
        mnt_reset_iter(auStack_98,0);
        if ((*(int *)(param_2 + 0xc) != 0) &&
           (lVar7 = mnt_table_get_intro_comment(param_2), lVar7 != 0)) {
          pcVar8 = (char *)mnt_table_get_intro_comment(param_2);
          fputs(pcVar8,pFVar6);
        }
LAB_00119628:
        do {
          iVar4 = mnt_table_next_fs(param_2,auStack_98,&local_a0);
          lVar7 = local_a0;
          if (iVar4 != 0) {
            if ((*(int *)(param_2 + 0xc) != 0) &&
               (lVar7 = mnt_table_get_trailing_comment(param_2), lVar7 != 0)) {
              pcVar8 = (char *)mnt_table_get_trailing_comment(param_2);
              fputs(pcVar8,pFVar6);
            }
            iVar4 = fflush(pFVar6);
            if (iVar4 != 0) {
              piVar9 = __errno_location();
              pFVar1 = _stderr;
              iVar4 = -*piVar9;
              if ((DAT_00154eac >> 7 & 1) == 0) goto LAB_001197f0;
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
              pcVar8 = "%s: fflush failed: %m";
              goto LAB_001197e8;
            }
            iVar5 = fchmod(iVar3,0x1a4);
            iVar4 = 0;
            if (iVar5 == 0) {
LAB_00119924:
              iVar5 = FUN_0013bd40(*(undefined8 *)(param_1 + 0x10),auStack_80);
              if (iVar5 == 0) {
                iVar3 = fchown(iVar3,local_68,_Stack_64);
                iVar4 = 0;
                if (iVar3 != 0) {
                  piVar9 = __errno_location();
                  iVar4 = -*piVar9;
                }
              }
            }
            else {
              piVar9 = __errno_location();
              iVar4 = -*piVar9;
              if (*piVar9 == 0) goto LAB_00119924;
            }
            fclose(pFVar6);
            if (iVar4 == 0) {
              iVar3 = rename(local_a8,*(char **)(param_1 + 0x10));
              iVar4 = 0;
              if (iVar3 != 0) {
                piVar9 = __errno_location();
                iVar4 = -*piVar9;
              }
            }
            iVar3 = iVar4;
            goto LAB_00119984;
          }
          if (*(int *)(param_1 + 0x20) == 0) {
            iVar4 = FUN_00119368(pFVar6,local_a0);
          }
          else {
            if (local_a0 == 0) {
              iVar4 = -0x16;
              break;
            }
            mnt_fs_get_source(local_a0);
            pcVar8 = (char *)FUN_0012b240();
            if (pcVar8 != (char *)0x0) {
              iVar4 = fprintf(pFVar6,"SRC=%s ",pcVar8);
              free(pcVar8);
              if (iVar4 < 0) break;
            }
            mnt_fs_get_target(lVar7);
            pcVar8 = (char *)FUN_0012b240();
            if (pcVar8 != (char *)0x0) {
              iVar4 = fprintf(pFVar6,"TARGET=%s ",pcVar8);
              free(pcVar8);
              if (iVar4 < 0) break;
            }
            mnt_fs_get_root(lVar7);
            pcVar8 = (char *)FUN_0012b240();
            if (pcVar8 != (char *)0x0) {
              iVar4 = fprintf(pFVar6,"ROOT=%s ",pcVar8);
              free(pcVar8);
              if (iVar4 < 0) break;
            }
            mnt_fs_get_bindsrc(lVar7);
            pcVar8 = (char *)FUN_0012b240();
            if (pcVar8 != (char *)0x0) {
              iVar4 = fprintf(pFVar6,"BINDSRC=%s ",pcVar8);
              free(pcVar8);
              if (iVar4 < 0) break;
            }
            mnt_fs_get_attributes(lVar7);
            pcVar8 = (char *)FUN_0012b240();
            if (pcVar8 != (char *)0x0) {
              iVar4 = fprintf(pFVar6,"ATTRS=%s ",pcVar8);
              free(pcVar8);
              if (iVar4 < 0) break;
            }
            mnt_fs_get_user_options(lVar7);
            pcVar8 = (char *)FUN_0012b240();
            if (pcVar8 != (char *)0x0) {
              iVar4 = fprintf(pFVar6,"OPTS=%s",pcVar8);
              free(pcVar8);
              if (iVar4 < 0) break;
            }
            iVar4 = fprintf(pFVar6,"\n");
            if (0 < iVar4) goto LAB_00119628;
          }
        } while (iVar4 == 0);
        pFVar1 = _stderr;
        if ((DAT_00154eac >> 7 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
          pcVar8 = "%s: write entry failed: %m";
LAB_001197e8:
          FUN_00119204(param_1,pcVar8,local_a8);
        }
LAB_001197f0:
        fclose(pFVar6);
        iVar3 = iVar4;
      }
LAB_00119984:
      unlink(local_a8);
      free(local_a8);
      pFVar6 = _stderr;
      if ((DAT_00154eac >> 7 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar6,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
        FUN_00119204(param_1,"%s: done [rc=%d]",*(undefined8 *)(param_1 + 0x10),iVar3);
      }
    }
  }
  return iVar3;
}

