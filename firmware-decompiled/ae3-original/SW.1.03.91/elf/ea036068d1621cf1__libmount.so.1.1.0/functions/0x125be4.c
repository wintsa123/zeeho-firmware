// 功能：功能未能确认；可见对 getpid、mnt_context_is_nocanonicalize 的调用。
// rea decompile_all
// name: mnt_context_find_umount_fs
// address: 0x125be4
// body: available
// range: 0x125be4-0x1260cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_context_find_umount_fs(long param_1,char *param_2,long *param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 local_90;
  char *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_90 = 0;
  local_88 = (char *)0x0;
  if (param_3 != (long *)0x0) {
    *param_3 = 0;
  }
  pFVar1 = _stderr;
  if ((param_1 == 0 || param_2 == (char *)0x0) || (param_3 == (long *)0x0)) {
    return 0xffffffea;
  }
  if ((DAT_00154eac >> 9 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
    FUN_00125a28(param_1,"umount: lookup FS for \'%s\'",param_2);
  }
  if (*param_2 != '\0') {
    iVar3 = mnt_context_is_nocanonicalize(param_1);
    if (((iVar3 == 0) || (iVar3 = FUN_0011f974(param_1), iVar3 != 0)) || (*param_2 != '/')) {
      uVar4 = mnt_context_get_mtab(param_1,&local_90);
    }
    else {
      uVar4 = FUN_0012012c(param_1,&local_90,param_2);
    }
    pFVar1 = _stderr;
    if (uVar4 != 0) {
      if ((DAT_00154eac >> 9 & 1) == 0) {
        return uVar4;
      }
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      FUN_00125a28(param_1,"umount: failed to read mtab");
      return uVar4;
    }
    iVar3 = mnt_table_get_nents(local_90);
    pFVar1 = _stderr;
    if (iVar3 != 0) {
      lVar6 = mnt_context_switch_target_ns(param_1);
      if (lVar6 == 0) {
        return 0xffffec6f;
      }
      do {
        lVar7 = mnt_table_find_target(local_90,param_2,1);
        if (((lVar7 == 0) && (iVar3 = mnt_context_is_swapmatch(param_1), iVar3 != 0)) &&
           (lVar8 = mnt_table_find_source(local_90,param_2,1), uVar10 = local_90, lVar8 != 0)) {
          uVar9 = mnt_fs_get_target();
          lVar7 = mnt_table_find_target(uVar10,uVar9,1);
          pFVar1 = _stderr;
          if (lVar7 == 0) {
            if ((DAT_00154eac >> 9 & 1) != 0) {
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
              FUN_00125a28(param_1,"mtab is broken?!?!");
            }
LAB_00125e7c:
            free(local_88);
            lVar6 = mnt_context_switch_ns(param_1,lVar6);
            if (lVar6 == 0) {
              return 0xffffec6f;
            }
            return 0xffffffea;
          }
          if (lVar8 != lVar7) {
            if ((DAT_00154eac >> 9 & 1) != 0) {
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
              uVar10 = mnt_fs_get_source(lVar7);
              FUN_00125a28(param_1,"umount: %s: %s is mounted over it on the same point",param_2,
                           uVar10);
            }
            goto LAB_00125e7c;
          }
        }
        uVar5 = (uint)(lVar7 == 0);
        uVar4 = uVar5;
        if (local_88 != (char *)0x0) {
          uVar4 = 0;
        }
        if (uVar4 == 0) goto LAB_00126040;
        iVar3 = mnt_context_is_swapmatch(param_1);
        if (((iVar3 == 0) || (iVar3 = FUN_0011b668(param_2,auStack_80), iVar3 != 0)) ||
           ((local_70 & 0xf000) != 0x8000)) goto LAB_00126034;
        lVar7 = mnt_context_get_cache(param_1);
        if (lVar7 == 0) {
          pcVar11 = param_2;
        }
        else {
          pcVar11 = (char *)mnt_resolve_path(param_2,lVar7);
        }
        iVar3 = FUN_00136e90(pcVar11,&local_88);
        pFVar1 = _stderr;
        if (iVar3 != 1) goto LAB_00125fdc;
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
          FUN_00125a28(param_1,"umount: %s --> %s (retry)",param_2,local_88);
        }
        param_2 = local_88;
      } while( true );
    }
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      FUN_00125a28(param_1,"umount: mtab empty");
    }
  }
  return 1;
LAB_00125fdc:
  if ((1 < iVar3) && ((DAT_00154eac >> 9 & 1) != 0)) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
    FUN_00125a28(param_1,"umount: warning: %s is associated with more than one loopdev",param_2);
  }
LAB_00126034:
  lVar7 = 0;
  uVar5 = uVar4;
LAB_00126040:
  *param_3 = lVar7;
  free(local_88);
  lVar6 = mnt_context_switch_ns(param_1,lVar6);
  pFVar1 = _stderr;
  if (lVar6 == 0) {
    return 0xffffec6f;
  }
  if ((DAT_00154eac >> 9 & 1) == 0) {
    return uVar5;
  }
  _Var2 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
  if (lVar7 == 0) {
    pcVar11 = "<not found>";
  }
  else {
    pcVar11 = (char *)mnt_fs_get_target(lVar7);
  }
  FUN_00125a28(param_1,"umount fs: %s",pcVar11);
  return uVar5;
}

