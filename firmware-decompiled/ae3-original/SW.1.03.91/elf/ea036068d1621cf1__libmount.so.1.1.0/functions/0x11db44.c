// 功能：功能未能确认；可见对 __assert_fail、mnt_fs_get_source 的调用。
// rea decompile_all
// name: FUN_0011db44
// address: 0x11db44
// body: available
// range: 0x11db44-0x11de6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11db7c to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011db44(long param_1,undefined8 param_2,undefined4 param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *__assertion;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (param_1 == 0) {
    __assertion = "cxt";
    uVar8 = 0x831;
LAB_0011db7c:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"libmount/src/context.c",uVar8,"apply_table");
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    __assertion = "cxt->fs";
    uVar8 = 0x832;
    goto LAB_0011db7c;
  }
  lVar4 = mnt_fs_get_source();
  lVar5 = mnt_fs_get_target(*(undefined8 *)(param_1 + 0x18));
  if (lVar4 == 0 || lVar5 == 0) {
    if (lVar4 == 0) {
      if (lVar5 != 0) {
        lVar6 = mnt_table_find_target(param_2,lVar5,param_3);
        goto LAB_0011dc10;
      }
LAB_0011dd78:
      iVar3 = mnt_context_is_swapmatch(param_1);
      if (iVar3 == 0) {
        return -5000;
      }
      if ((lVar4 == 0) || (iVar3 = mnt_fs_get_tag(*(undefined8 *)(param_1 + 0x18),0,0), iVar3 != 0))
      {
        lVar6 = 0;
      }
      else {
        lVar6 = mnt_table_find_target(param_2,lVar4,param_3);
      }
      if (lVar6 == 0 && lVar5 != 0) {
        lVar6 = mnt_table_find_source(param_2,lVar5,param_3);
      }
      goto LAB_0011dbf4;
    }
    lVar6 = mnt_table_find_source(param_2,lVar4,param_3);
LAB_0011dc10:
    if (lVar6 == 0) goto LAB_0011dd78;
  }
  else {
    lVar6 = mnt_table_find_pair(param_2,lVar4,lVar5,param_3);
LAB_0011dbf4:
    if (lVar6 == 0) {
      return -5000;
    }
  }
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
    FUN_0011d59c(param_1,"apply entry:");
  }
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
    mnt_fs_print_debug(lVar6,_stderr);
  }
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = mnt_fs_get_source(lVar6);
  iVar3 = mnt_fs_set_source(uVar9,uVar7);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = mnt_fs_get_target(lVar6);
  iVar3 = mnt_fs_set_target(uVar9,uVar7);
  if (iVar3 != 0) {
    return iVar3;
  }
  lVar4 = mnt_fs_get_fstype(*(undefined8 *)(param_1 + 0x18));
  if (lVar4 == 0) {
    uVar9 = *(undefined8 *)(param_1 + 0x18);
    uVar7 = mnt_fs_get_fstype(lVar6);
    iVar3 = mnt_fs_set_fstype(uVar9,uVar7);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  lVar4 = mnt_fs_get_root(*(undefined8 *)(param_1 + 0x18));
  if ((lVar4 == 0) && (lVar4 = mnt_fs_get_root(lVar6), lVar4 != 0)) {
    uVar9 = *(undefined8 *)(param_1 + 0x18);
    uVar7 = mnt_fs_get_root(lVar6);
    iVar3 = mnt_fs_set_root(uVar9,uVar7);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  uVar8 = *(uint *)(param_1 + 0x60);
  if ((uVar8 >> 1 & 1) == 0) {
    if ((uVar8 >> 4 & 1) == 0) {
      if ((uVar8 >> 2 & 1) == 0) {
        if ((uVar8 >> 3 & 1) == 0) goto LAB_0011dd64;
        uVar9 = *(undefined8 *)(param_1 + 0x18);
        uVar7 = mnt_fs_get_options(lVar6);
        iVar3 = mnt_fs_prepend_options(uVar9,uVar7);
      }
      else {
        uVar9 = *(undefined8 *)(param_1 + 0x18);
        uVar7 = mnt_fs_get_options(lVar6);
        iVar3 = mnt_fs_append_options(uVar9,uVar7);
      }
    }
    else {
      uVar9 = *(undefined8 *)(param_1 + 0x18);
      uVar7 = mnt_fs_get_options(lVar6);
      iVar3 = mnt_fs_set_options(uVar9,uVar7);
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
LAB_0011dd64:
  *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x200000;
  return 0;
}

