// 功能：功能未能确认；可见对 getpid、mnt_fs_get_target 的调用。
// rea decompile_all
// name: mnt_table_is_fs_mounted
// address: 0x11624c
// body: available
// range: 0x11624c-0x1168ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_table_is_fs_mounted(long param_1,undefined8 param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *__s;
  long lVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  long local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  int local_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_60;
  
  pFVar1 = _stderr;
  local_a0 = (char *)0x0;
  if ((DAT_00154eac >> 6 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","FS");
    uVar4 = mnt_fs_get_target(param_2);
    uVar5 = mnt_fs_get_source(param_2);
    FUN_00113c58(param_2,"mnt_table_is_fs_mounted: target=%s, source=%s",uVar4,uVar5);
  }
  iVar3 = mnt_fs_is_swaparea(param_2);
  if ((iVar3 != 0) || (iVar3 = mnt_table_is_empty(param_1), iVar3 != 0)) {
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 6 & 1) == 0) {
      return DAT_00154eac & 0x40;
    }
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","FS");
    FUN_00113c58(param_2,"- ignore (swap or no data)");
    return 0;
  }
  iVar3 = FUN_00113e90(param_1);
  if (iVar3 == 0) {
LAB_00116380:
    pcVar10 = (char *)0x0;
LAB_00116384:
    __s = (char *)mnt_fs_get_source(param_2);
    if (__s != (char *)0x0) goto LAB_0011644c;
  }
  else {
    iVar3 = mnt_fs_get_option(param_2,"bind",0,0);
    if ((iVar3 == 0) || (iVar3 = mnt_fs_get_option(param_2,"rbind",0,0), iVar3 == 0)) {
      uVar4 = 0x1000;
    }
    else {
      uVar4 = 0;
    }
    lVar6 = FUN_00115994(param_1,param_2,uVar4,&local_a0);
    if (lVar6 == 0) goto LAB_00116380;
    pcVar10 = (char *)mnt_fs_get_fstype();
    __s = (char *)mnt_fs_get_srcpath(lVar6);
    if ((pcVar10 == (char *)0x0) || (iVar3 = strncmp(pcVar10,"nfs",3), iVar3 != 0)) {
      pcVar10 = (char *)0x0;
    }
    else {
      pcVar10 = (char *)0x0;
      if (local_a0 != (char *)0x0) {
        __s = (char *)FUN_00130578(__s,local_a0);
        free(local_a0);
        local_a0 = (char *)0x0;
        pcVar10 = __s;
      }
    }
    if (__s == (char *)0x0) goto LAB_00116384;
LAB_0011644c:
    if ((((*(long *)(param_1 + 0x20) == 0) || (iVar3 = mnt_fs_is_pseudofs(param_2), iVar3 != 0)) ||
        (__s = (char *)mnt_resolve_spec(__s,*(undefined8 *)(param_1 + 0x20)), __s != (char *)0x0))
       && (local_a0 != (char *)0x0)) {
      lVar6 = mnt_fs_get_devno(param_2);
      if (lVar6 == 0) {
        iVar3 = FUN_0013bd40(__s,auStack_80);
        if ((iVar3 == 0) && ((local_70 & 0xf000) == 0x6000)) {
          lVar6 = local_60;
        }
      }
      goto LAB_001164b0;
    }
  }
  lVar6 = 0;
LAB_001164b0:
  lVar7 = mnt_fs_get_target(param_2);
  pFVar1 = _stderr;
  if (lVar7 == 0 || __s == (char *)0x0) {
    uVar11 = DAT_00154eac & 0x40;
    if ((DAT_00154eac >> 6 & 1) != 0) {
      _Var2 = getpid();
      uVar11 = 0;
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","FS");
      FUN_00113c58(param_2,"- ignore (no source/target)");
    }
  }
  else {
    mnt_reset_iter(auStack_80,0);
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 6 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","FS");
      FUN_00113c58(param_2,"mnt_table_is_fs_mounted: src=%s, tgt=%s, root=%s",__s,lVar7,local_a0);
    }
    lVar13 = 0;
LAB_00116668:
    iVar3 = mnt_table_next_fs(param_1,auStack_80,&local_a8);
    if (iVar3 != 0) goto LAB_001166a0;
    iVar3 = mnt_fs_streq_srcpath(local_a8,__s);
    if (iVar3 == 0 && lVar6 != 0) {
      lVar8 = mnt_fs_get_devno(local_a8);
      if (lVar8 != lVar6) goto LAB_00116658;
    }
    else if (iVar3 == 0) {
LAB_00116658:
      local_98 = 0;
      lVar8 = mnt_fs_get_srcpath(local_a8);
      if (lVar8 == 0) goto LAB_00116668;
      uVar4 = mnt_fs_get_srcpath(local_a8);
      lVar8 = FUN_00113e20(uVar4,"/dev/loop");
      if (lVar8 == 0) goto LAB_00116668;
      iVar3 = mnt_fs_get_option(param_2,"offset",&local_90,&local_88);
      uVar12 = 0;
      if (iVar3 == 0) {
        iVar3 = FUN_0011b5f8(local_90,CONCAT44(uStack_84,local_88),&local_98);
        pFVar1 = _stderr;
        if (iVar3 != 0) {
          if ((DAT_00154eac >> 6 & 1) != 0) {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","FS");
            FUN_00113c58(param_2,"failed to parse offset=");
          }
          goto LAB_00116668;
        }
        uVar12 = 0x10;
      }
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 6 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","FS");
        lVar8 = local_a8;
        uVar4 = mnt_fs_get_srcpath(local_a8);
        FUN_00113c58(lVar8,"checking for loop: src=%s",uVar4);
      }
      uVar4 = mnt_fs_get_srcpath(local_a8);
      iVar3 = FUN_00136834(uVar4,__s,local_98,0,uVar12);
      pFVar1 = _stderr;
      if (iVar3 == 0) goto LAB_00116668;
      if ((DAT_00154eac >> 6 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","FS");
        FUN_00113c58(local_a8,"used loop");
      }
    }
    if (local_a0 != (char *)0x0) {
      pcVar9 = (char *)mnt_fs_get_fstype(local_a8);
      if ((pcVar9 == (char *)0x0) || (iVar3 = strcmp(pcVar9,"cifs"), iVar3 != 0)) {
        pcVar9 = (char *)mnt_fs_get_root(local_a8);
        if ((pcVar9 == (char *)0x0) || (iVar3 = strcmp(pcVar9,local_a0), iVar3 != 0))
        goto LAB_00116668;
      }
      else {
        local_88 = 0;
        iVar3 = sscanf(__s,"%*[/]%*[^/]%*[/]%*[^/]%n",&local_88);
        if (iVar3 == -1) {
          pcVar9 = (char *)0x0;
        }
        else {
          pcVar9 = __s + local_88;
          if (local_88 == 0) {
            pcVar9 = (char *)0x0;
          }
        }
        lVar8 = mnt_fs_get_root(local_a8);
        if ((pcVar9 == (char *)0x0 || lVar8 == 0) ||
           (iVar3 = FUN_001303dc(pcVar9,lVar8), iVar3 == 0)) goto LAB_00116668;
      }
    }
    lVar8 = lVar13;
    if (lVar13 == 0) {
      iVar3 = mnt_fs_streq_target(local_a8,lVar7);
      if (iVar3 != 0) goto LAB_001166a0;
      if (*(long *)(param_1 + 0x20) == 0) goto LAB_00116668;
      lVar8 = mnt_resolve_path(lVar7);
      if (lVar8 == 0) goto LAB_00116668;
    }
    iVar3 = mnt_fs_streq_target(local_a8,lVar8);
    lVar13 = lVar8;
    if (iVar3 == 0) goto LAB_00116668;
LAB_001166a0:
    uVar11 = (uint)(local_a8 != 0);
  }
  free(local_a0);
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","TAB");
    FUN_00113c58(param_1,"mnt_table_is_fs_mounted: %s [rc=%d]",__s,uVar11);
  }
  free(pcVar10);
  return uVar11;
}

