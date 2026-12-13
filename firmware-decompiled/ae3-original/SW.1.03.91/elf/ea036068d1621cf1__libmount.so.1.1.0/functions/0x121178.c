// 功能：功能未能确认；可见对 mnt_context_tab_applied、getpid 的调用。
// rea decompile_all
// name: mnt_context_apply_fstab
// address: 0x121178
// body: available
// range: 0x121178-0x121703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_context_apply_fstab(int *param_1)

{
  uint uVar1;
  FILE *pFVar2;
  bool bVar3;
  int iVar4;
  __pid_t _Var5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  uint uVar12;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if ((param_1 == (int *)0x0) || (*(long *)(param_1 + 6) == 0)) {
    return 0xffffffea;
  }
  iVar4 = mnt_context_tab_applied();
  pFVar2 = _stderr;
  if (iVar4 != 0) {
    if ((DAT_00154eac >> 9 & 1) == 0) {
      return 0;
    }
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    pcVar11 = "fstab already applied -- skip";
    goto LAB_00121228;
  }
  iVar4 = mnt_context_is_restricted(param_1);
  pFVar2 = _stderr;
  if (iVar4 == 0) {
    uVar6 = param_1[0x18];
    if (uVar6 == 0) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var5 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0011d59c(param_1,"use default optsmode");
      }
      uVar6 = 0xc08;
      goto LAB_00121294;
    }
    if ((uVar6 >> 0xc & 1) != 0) {
      uVar6 = uVar6 & 0xfffff3df;
      goto LAB_00121294;
    }
  }
  else {
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0011d59c(param_1,"force fstab usage for non-root users!");
    }
    uVar6 = 0x430;
LAB_00121294:
    param_1[0x18] = uVar6;
  }
  iVar4 = mnt_context_get_mflags(param_1,&local_8);
  if (iVar4 == 0) {
    uVar6 = (uint)local_8 >> 5 & 1;
    uVar12 = (uint)local_8 >> 0xc & 1;
  }
  else {
    uVar12 = 0;
    uVar6 = 0;
  }
  if (*(long *)(param_1 + 6) == 0) {
    lVar9 = 0;
    lVar8 = 0;
  }
  else {
    lVar8 = mnt_fs_get_source();
    lVar9 = mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
  }
  pFVar2 = _stderr;
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    uVar1 = param_1[0x18];
    FUN_0011d59c(param_1,
                 "OPTSMODE: ignore=%d, append=%d, prepend=%d, replace=%d, force=%d, fstab=%d, mtab=%d"
                 ,uVar1 >> 1 & 1,uVar1 >> 2 & 1,uVar1 >> 3 & 1,uVar1 >> 4 & 1,uVar1 >> 5 & 1,
                 uVar1 >> 10 & 1,uVar1 >> 0xb & 1);
  }
  pFVar2 = _stderr;
  bVar3 = lVar9 == 0;
  if ((lVar8 != 0 && !bVar3) && (uVar1 = param_1[0x18] & 0x20, ((uint)param_1[0x18] >> 5 & 1) == 0))
  {
    if ((DAT_00154eac >> 9 & 1) == 0) {
      return 0;
    }
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    pcVar11 = "fstab not required -- skip";
    goto LAB_001213ac;
  }
  if ((lVar8 == 0 && !bVar3) && ((param_1[0x18] & 0xc00U) == 0)) {
    if ((DAT_00154eac >> 9 & 1) == 0) {
      return 0;
    }
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    pcVar11 = "only target; fstab/mtab not required -- skip, probably MS_PROPAGATION";
LAB_00121228:
    FUN_0011d59c(param_1,pcVar11);
    return 0;
  }
  mnt_context_get_fs(param_1);
  lVar10 = mnt_context_switch_target_ns(param_1);
  pFVar2 = _stderr;
  if (lVar10 == 0) {
    return 0xffffec6f;
  }
  if (((uint)param_1[0x18] >> 10 & 1) == 0) {
    iVar4 = -1;
LAB_00121550:
    pFVar2 = _stderr;
    if ((((uint)param_1[0x18] >> 0xb & 1) != 0) && ((uVar6 != 0 || (*param_1 == 2)))) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var5 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0011d59c(param_1,"trying to apply mtab (src=%s, target=%s)",lVar8,lVar9);
      }
      if (lVar9 == 0) {
        iVar4 = mnt_context_get_mtab(param_1,&local_10);
      }
      else {
        iVar4 = FUN_0012012c(param_1,&local_10,lVar9);
      }
      if (iVar4 == 0) {
        iVar4 = FUN_0011db44(param_1,local_10,1);
      }
    }
  }
  else {
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0011d59c(param_1,"trying to apply fstab (src=%s, target=%s)",lVar8,lVar9);
    }
    iVar4 = mnt_context_get_fstab(param_1,&local_10);
    if (iVar4 == 0) {
      iVar4 = FUN_0011db44(param_1,local_10,0);
    }
    if (iVar4 < 0) goto LAB_00121550;
  }
  lVar9 = mnt_context_switch_ns(param_1,lVar10);
  if (lVar9 == 0) {
    return 0xffffec6f;
  }
  if (iVar4 == 0) {
    if (((uVar12 ^ 1) & uVar6) != 0) {
      mnt_optstr_remove_option(*(long *)(param_1 + 6) + 0x60,"bind");
    }
  }
  else {
    iVar7 = mnt_context_is_restricted(param_1);
    pFVar2 = _stderr;
    if (((iVar7 != 0) || (lVar8 != 0 || bVar3)) || (uVar6 == 0)) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var5 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0011d59c(param_1,"failed to find entry in fstab/mtab [rc=%d]: %m",iVar4);
      }
      return 0xffffec78;
    }
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      pcVar11 = "only target; ignore missing mtab entry on remount";
      uVar1 = 0;
LAB_001213ac:
      FUN_0011d59c(param_1,pcVar11);
      return uVar1;
    }
  }
  return 0;
}

