// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// rea decompile_all
// name: FUN_001206ac
// address: 0x1206ac
// body: available
// range: 0x1206ac-0x120b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1206e8 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001206ac(int *param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint __line;
  char *pcVar10;
  long lVar11;
  char *local_98;
  long local_90;
  char *local_88;
  undefined1 auStack_80 [128];
  
  pFVar1 = _stderr;
  if (param_1 == (int *)0x0) {
    pcVar4 = "cxt";
    pcVar10 = "mnt_context_prepare_target";
    __line = 0x6bb;
LAB_001206e8:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"libmount/src/context.c",__line,pcVar10);
  }
  if (*(long *)(param_1 + 6) == 0) {
    pcVar4 = "cxt->fs";
    pcVar10 = "mnt_context_prepare_target";
    __line = 0x6bc;
    goto LAB_001206e8;
  }
  if (((uint)param_1[0x31] >> 0x16 & 1) == 0) {
    pcVar4 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
    pcVar10 = "mnt_context_prepare_target";
    __line = 0x6bd;
    goto LAB_001206e8;
  }
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
    FUN_0011d59c(param_1,"preparing target path");
  }
  pcVar4 = (char *)mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
  if (pcVar4 == (char *)0x0) {
LAB_001207ac:
    iVar3 = 0;
  }
  else {
    lVar5 = mnt_context_switch_target_ns(param_1);
    if (lVar5 != 0) {
      if (((*param_1 != 1) || (iVar3 = mnt_context_is_restricted(param_1), iVar3 != 0)) ||
         ((*(ulong *)(param_1 + 0x1e) & 0x22000) == 0)) goto LAB_00120a10;
      lVar11 = *(long *)(param_1 + 6);
      local_98 = (char *)0x0;
      local_90 = 0;
      if (lVar11 == 0) {
        pcVar4 = "fs";
        pcVar10 = "mkdir_target";
        __line = 0x691;
        goto LAB_001206e8;
      }
      iVar3 = mnt_optstr_get_option
                        (*(undefined8 *)(lVar11 + 0x80),"X-mount.mkdir",&local_98,&local_90);
      if ((iVar3 == 0) ||
         (iVar3 = mnt_optstr_get_option
                            (*(undefined8 *)(lVar11 + 0x80),"x-mount.mkdir",&local_98,&local_90),
         iVar3 == 0)) {
        pFVar1 = _stderr;
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
          FUN_0011d664("mkdir %s (%s) wanted",pcVar4,local_98);
        }
        iVar3 = FUN_0011b668(pcVar4,auStack_80);
        pcVar10 = local_98;
        if (iVar3 != 0) {
          if ((local_98 == (char *)0x0) || (local_90 == 0)) {
LAB_001208e8:
            uVar9 = 0x1ed;
LAB_001208ec:
            iVar3 = FUN_0012abb0(pcVar4,uVar9);
            pFVar1 = _stderr;
            if (iVar3 == 0) goto LAB_00120a10;
            if ((DAT_00154eac >> 9 & 1) != 0) {
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
              FUN_0011d664("mkdir %s failed: %m",pcVar4);
            }
          }
          else {
            local_88 = (char *)0x0;
            piVar6 = __errno_location();
            *piVar6 = 0;
            uVar7 = strtol(pcVar10,&local_88,8);
            pFVar1 = _stderr;
            uVar9 = uVar7 & 0xffffffff;
            if ((*piVar6 == 0) && ((local_88 != (char *)0x0 && (local_88 == local_98 + local_90))))
            {
              if ((int)uVar7 == 0) goto LAB_001208e8;
              goto LAB_001208ec;
            }
            if ((DAT_00154eac >> 9 & 1) != 0) {
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
              FUN_0011d664("failed to parse mkdir mode \'%s\'",local_98);
            }
            iVar3 = -0x138c;
          }
          lVar5 = mnt_context_switch_ns(param_1,lVar5);
          if (lVar5 != 0) {
            return iVar3;
          }
          goto LAB_001207c4;
        }
      }
LAB_00120a10:
      lVar11 = mnt_context_get_cache(param_1);
      if (((lVar11 == 0) ||
          (pcVar10 = (char *)mnt_resolve_path(pcVar4,lVar11), pcVar10 == (char *)0x0)) ||
         (iVar3 = strcmp(pcVar10,pcVar4), iVar3 == 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = mnt_fs_set_target(*(undefined8 *)(param_1 + 6),pcVar10);
      }
      lVar5 = mnt_context_switch_ns(param_1,lVar5);
      pFVar1 = _stderr;
      if (lVar5 != 0) {
        if (iVar3 == 0) {
          if ((DAT_00154eac & 0x200) != 0) {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
            uVar8 = mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
            FUN_0011d59c(param_1,"final target \'%s\'",uVar8);
            return 0;
          }
        }
        else if ((DAT_00154eac & 0x200) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
          FUN_0011d59c(param_1,"failed to prepare target \'%s\'",pcVar4);
        }
        goto LAB_001207ac;
      }
    }
LAB_001207c4:
    iVar3 = -0x1391;
  }
  return iVar3;
}

