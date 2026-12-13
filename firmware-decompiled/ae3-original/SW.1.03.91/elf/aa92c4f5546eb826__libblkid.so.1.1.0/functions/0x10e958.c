// 功能：功能未能确认；可见对 blkid_init_debug、getpid 的调用。
// rea decompile_all
// name: blkid_evaluate_tag
// address: 0x10e958
// body: available
// range: 0x10e958-0x10ec13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * blkid_evaluate_tag(char *param_1,undefined *param_2,long *param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  void *__ptr;
  char *pcVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  char *local_18;
  undefined *local_10;
  long local_8;
  
  local_18 = (char *)0x0;
  local_10 = (undefined *)0x0;
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((param_3 == (long *)0x0) || (*param_3 == 0)) {
    blkid_init_debug(0);
  }
  pFVar1 = _stderr;
  if ((DAT_00150b0c >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
    if (param_2 == (undefined *)0x0) {
      pcVar4 = "";
      puVar5 = &DAT_00139084;
    }
    else {
      pcVar4 = "=";
      puVar5 = param_2;
    }
    FUN_0010e418("evaluating  %s%s%s",param_1,pcVar4,puVar5);
  }
  if (param_2 == (undefined *)0x0) {
    pcVar4 = strchr(param_1,0x3d);
    if (pcVar4 != (char *)0x0) {
      iVar3 = blkid_parse_tag_string(param_1,&local_18,&local_10);
      if (((iVar3 == 0) && (local_18 != (char *)0x0)) &&
         (param_1 = local_18, param_2 = local_10, local_10 != (undefined *)0x0)) goto LAB_0010ea98;
      goto LAB_0010ea80;
    }
    pcVar4 = strdup(param_1);
  }
  else {
LAB_0010ea98:
    lVar6 = FUN_0010ba00(0);
    if (lVar6 != 0) {
      for (lVar7 = 0; pFVar1 = _stderr, (int)lVar7 < *(int *)(lVar6 + 8); lVar7 = lVar7 + 1) {
        iVar3 = *(int *)(lVar6 + lVar7 * 4);
        if (iVar3 == 0) {
          pcVar4 = (char *)FUN_0010e4b4(param_1,param_2);
LAB_0010eb44:
          if (pcVar4 != (char *)0x0) goto LAB_0010ead0;
        }
        else if (iVar3 == 1) {
          if (param_3 == (long *)0x0) {
            local_8 = 0;
          }
          else {
            local_8 = *param_3;
          }
          if ((DAT_00150b0c >> 7 & 1) != 0) {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
            FUN_0010e418("evaluating by blkid scan %s=%s",param_1,param_2);
          }
          if (local_8 == 0) {
            __ptr = (void *)FUN_0010b1cc(lVar6);
            blkid_get_cache(&local_8,__ptr);
            free(__ptr);
          }
          if (local_8 != 0) {
            pcVar4 = (char *)blkid_get_devname(local_8,param_1,param_2);
            if (param_3 == (long *)0x0) {
              blkid_put_cache();
            }
            else {
              *param_3 = local_8;
            }
            goto LAB_0010eb44;
          }
        }
      }
      pcVar4 = (char *)0x0;
LAB_0010ead0:
      pFVar1 = _stderr;
      if ((DAT_00150b0c >> 7 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
        FUN_0010e418("%s=%s evaluated as %s",param_1,param_2,pcVar4);
      }
      goto LAB_0010ea24;
    }
LAB_0010ea80:
    pcVar4 = (char *)0x0;
  }
  lVar6 = 0;
LAB_0010ea24:
  FUN_0010bbf4(lVar6);
  free(local_18);
  free(local_10);
  return pcVar4;
}

