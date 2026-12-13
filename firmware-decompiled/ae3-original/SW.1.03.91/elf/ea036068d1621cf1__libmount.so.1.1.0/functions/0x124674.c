// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// rea decompile_all
// name: mnt_context_do_mount
// address: 0x124674
// body: available
// range: 0x124674-0x124a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1246ac to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_context_do_mount(int *param_1)

{
  bool bVar1;
  FILE *pFVar2;
  bool bVar3;
  __pid_t _Var4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint __line;
  char *pcVar11;
  long *plVar12;
  long *local_8;
  
  pFVar2 = _stderr;
  if (param_1 == (int *)0x0) {
    pcVar7 = "cxt";
    pcVar11 = "mnt_context_do_mount";
    __line = 0x40e;
    goto LAB_001246ac;
  }
  if (*(long *)(param_1 + 6) == 0) {
    pcVar7 = "cxt->fs";
    pcVar11 = "mnt_context_do_mount";
    __line = 0x40f;
    goto LAB_001246ac;
  }
  if (param_1[0x35] != 1) {
    pcVar7 = "cxt->helper_exec_status == 1";
    pcVar11 = "mnt_context_do_mount";
    __line = 0x410;
    goto LAB_001246ac;
  }
  if (param_1[0x3c] != 1) {
    pcVar7 = "cxt->syscall_status == 1";
    pcVar11 = "mnt_context_do_mount";
    __line = 0x411;
    goto LAB_001246ac;
  }
  if (((uint)param_1[0x31] >> 0x16 & 1) == 0) {
    pcVar11 = "mnt_context_do_mount";
    __line = 0x412;
LAB_00124758:
    pcVar7 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
LAB_001246ac:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar7,"libmount/src/context_mount.c",__line,pcVar11);
  }
  if (((uint)param_1[0x31] >> 0x18 & 1) == 0) {
    pcVar7 = "(cxt->flags & MNT_FL_PREPARED)";
    pcVar11 = "mnt_context_do_mount";
    __line = 0x413;
    goto LAB_001246ac;
  }
  if (*param_1 != 1) {
    pcVar7 = "(cxt->action == MNT_ACT_MOUNT)";
    pcVar11 = "mnt_context_do_mount";
    __line = 0x414;
    goto LAB_001246ac;
  }
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var4 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_00122910(param_1,"mount: do mount");
  }
  if (((uint)param_1[0x31] >> 0x14 & 1) == 0) {
    uVar8 = mnt_fs_get_fs_options(*(undefined8 *)(param_1 + 6));
    *(undefined8 *)(param_1 + 0x1c) = uVar8;
  }
  lVar9 = mnt_context_switch_target_ns(param_1);
  if (lVar9 == 0) {
    return -0x1391;
  }
  pcVar7 = (char *)mnt_fs_get_fstype(*(undefined8 *)(param_1 + 6));
  if (pcVar7 == (char *)0x0) {
    pcVar7 = *(char **)(param_1 + 2);
    if (pcVar7 == (char *)0x0) {
      bVar3 = false;
    }
    else {
      iVar5 = strncmp(pcVar7,"no",2);
      bVar3 = iVar5 == 0;
    }
    pFVar2 = _stderr;
    if (((uint)param_1[0x31] >> 0x16 & 1) == 0) {
      pcVar11 = "do_mount_by_pattern";
      __line = 0x38f;
      goto LAB_00124758;
    }
    bVar1 = (bool)(bVar3 ^ 1);
    if (pcVar7 == (char *)0x0) {
      bVar1 = false;
    }
    if (!bVar1) {
      if ((DAT_00154eac & 0x200) != 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_00122910(param_1,"trying to mount by FS pattern \'%s\'",pcVar7);
      }
      lVar10 = mnt_context_switch_origin_ns(param_1);
      if (lVar10 != 0) {
        if (!bVar3) {
          pcVar7 = (char *)0x0;
        }
        iVar5 = FUN_0011c588(&local_8,pcVar7);
        lVar10 = mnt_context_switch_ns(param_1,lVar10);
        if (lVar10 != 0) {
          if (iVar5 == 0) {
            plVar12 = local_8;
            if (local_8 == (long *)0x0) {
              iVar5 = -0x1389;
            }
            else {
              for (; *plVar12 != 0; plVar12 = plVar12 + 1) {
                iVar5 = FUN_00122ba8(param_1);
                iVar6 = mnt_context_get_status(param_1);
                if ((iVar6 != 0) ||
                   ((iVar6 = mnt_context_get_syscall_errno(param_1), iVar6 != 0x16 &&
                    (iVar6 = mnt_context_get_syscall_errno(param_1), iVar6 != 0x13)))) break;
              }
              FUN_0011c338(local_8);
            }
          }
          goto LAB_00124898;
        }
      }
      iVar5 = -0x1391;
      goto LAB_00124898;
    }
    if ((DAT_00154eac & 0x200) != 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_00122910(param_1,"use FS pattern as FS list");
    }
  }
  else {
    pcVar11 = strchr(pcVar7,0x2c);
    if (pcVar11 == (char *)0x0) {
      iVar5 = FUN_00122ba8(param_1,0);
      goto LAB_00124898;
    }
  }
  iVar5 = FUN_001235cc(param_1,pcVar7);
LAB_00124898:
  lVar9 = mnt_context_switch_ns(param_1,lVar9);
  if (lVar9 == 0) {
    return -0x1391;
  }
  return iVar5;
}

