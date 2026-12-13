// 功能：功能未能确认；可见对 dbgoprint、asprintf 的调用。
// rea decompile_all
// name: FUN_0042da1c
// address: 0x42da1c
// body: available
// range: 0x42da1c-0x42dd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042da1c(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *local_410;
  long local_408;
  undefined1 auStack_400 [1024];
  
  local_410 = (char *)0x0;
  local_408 = 0;
  if (*(int *)(param_1 + 0x10) == 2) {
    if (Debug != 0) {
      dbgoprint(param_1,"persisting queue to disk, %d entries...\n",*(undefined4 *)(param_1 + 0x20))
      ;
    }
    if ((param_2 == 1) || (*(int *)(param_1 + 0x20) != 0)) {
      iVar1 = asprintf(&local_410,"%s.tmp",*(char **)(param_1 + 0x1d0));
      if (local_410 == (char *)0x0) {
        local_410 = *(char **)(param_1 + 0x1d0);
      }
      iVar2 = (*DAT_00487728)(&local_408);
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_004877e0)(local_408,3);
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_00487800)(local_408,*(undefined1 *)(param_1 + 0x58));
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_004877f0)(local_408,0);
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_00487778)(local_408,local_410,(long)iVar1);
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_00487730)(local_408);
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_00487898)(local_408,param_1);
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_004878b0)(local_408,"iQueueSize",3,param_1 + 0x20);
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_004878b0)(local_408,"tVars.disk.sizeOnDisk",5,param_1 + 0x260);
      if (iVar2 != 0) goto LAB_0042da60;
      iVar2 = (*DAT_004878b8)(local_408);
      if (iVar2 != 0) goto LAB_0042da60;
      if (((*(long *)(param_1 + 0x278) == 0) ||
          (iVar1 = (*DAT_004877a0)(*(long *)(param_1 + 0x278),local_408), iVar1 == 0)) &&
         ((*(long *)(param_1 + 0x288) == 0 ||
          (iVar1 = (*DAT_004877a0)(*(long *)(param_1 + 0x288),local_408), iVar1 == 0)))) {
        (*DAT_00487738)(&local_408);
        if ((*(char **)(param_1 + 0x1d0) != local_410) &&
           (iVar1 = rename(local_410,*(char **)(param_1 + 0x1d0)), iVar1 != 0)) {
          piVar3 = __errno_location();
          rs_strerror_r(*piVar3,auStack_400,0x400);
          if (Debug != 0) {
            dbgoprint(param_1,"FATAL error: renaming temporary .qi file failed: %s\n",auStack_400);
          }
          iVar2 = -0x983;
          goto LAB_0042da60;
        }
        if (((param_2 == 1) || (*(long *)(param_1 + 0x288) == 0)) ||
           (iVar1 = (*DAT_004877c0)(*(long *)(param_1 + 0x288),0), iVar1 == 0)) {
          *(undefined1 *)(param_1 + 0x74) = 1;
          goto LAB_0042da60;
        }
      }
    }
    else {
      if (*(char *)(param_1 + 0x74) != '\0') {
        unlink(*(char **)(param_1 + 0x1d0));
        *(undefined1 *)(param_1 + 0x74) = 0;
      }
      if (*(long *)(param_1 + 0x288) == 0) goto LAB_0042da5c;
      iVar1 = (*DAT_004877c0)(*(long *)(param_1 + 0x288),1);
    }
    iVar2 = iVar1;
  }
  else {
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar2 = -7;
      goto LAB_0042da60;
    }
LAB_0042da5c:
    iVar2 = 0;
  }
LAB_0042da60:
  if (*(char **)(param_1 + 0x1d0) != local_410) {
    free(local_410);
  }
  if (local_408 != 0) {
    (*DAT_00487738)(&local_408);
  }
  return iVar2;
}

