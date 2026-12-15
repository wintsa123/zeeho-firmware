// 功能：功能未能确认；可见对 getpid、strsep 的调用。
// rea decompile_all
// name: blkid_partlist_devno_to_partition
// address: 0x11821c
// body: available
// range: 0x11821c-0x1185d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long blkid_partlist_devno_to_partition(long param_1,undefined8 param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long local_28;
  ulong local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  pFVar1 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_00117120("trying to convert devno 0x%llx to partition",param_2);
  }
  lVar5 = FUN_00135334(param_2,0,0);
  pFVar1 = _stderr;
  if (lVar5 == 0) {
    if ((DAT_00150b0c >> 8 & 1) == 0) {
      return 0;
    }
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    pcVar6 = "failed t init sysfs context";
  }
  else {
    iVar3 = FUN_00133e04(lVar5,&local_20,"size");
    if (iVar3 == 0) {
      iVar3 = FUN_00133e04(lVar5,&local_28,"start");
      if (iVar3 == 0) {
        iVar10 = 0;
      }
      else {
        local_18 = (char *)0x0;
        FUN_001338f8(lVar5,&local_18,"dm/uuid");
        local_10 = local_18;
        iVar10 = 0;
        if (((local_18 != (char *)0x0) && (pcVar6 = strsep(&local_10,"-"), pcVar6 != (char *)0x0))
           && (iVar4 = strncasecmp(pcVar6,"part",4), iVar4 == 0)) {
          local_8 = (char *)0x0;
          lVar7 = strtol(pcVar6 + 4,&local_8,10);
          iVar10 = (int)lVar7;
          if (local_8 == pcVar6) {
            iVar10 = 0;
            iVar4 = iVar3;
          }
          else {
            iVar4 = 0;
            if (local_8 != (char *)0x0) {
              if (*local_8 != '\0') {
                iVar10 = 0;
              }
              iVar4 = 0;
              if (*local_8 != '\0') {
                iVar4 = iVar3;
              }
            }
          }
          iVar3 = iVar4;
        }
        free(local_18);
      }
    }
    else {
      iVar10 = 0;
    }
    FUN_001326c8(lVar5);
    pFVar1 = _stderr;
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar10 != 0) {
      if ((DAT_00150b0c & 0x100) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_00117120("mapped by DM, using partno %d",iVar10);
      }
      lVar5 = 0;
      do {
        if (*(int *)(param_1 + 0x10) <= (int)lVar5) {
          return 0;
        }
        lVar7 = *(long *)(param_1 + 0x18) + lVar5 * 0x100;
        iVar3 = blkid_partition_get_partno(lVar7);
        if (iVar3 == iVar10) {
          uVar8 = blkid_partition_get_size(lVar7);
          if (uVar8 == local_20) {
            return lVar7;
          }
          iVar3 = blkid_partition_is_extended(lVar7);
          if ((iVar3 != 0) && (local_20 < 0x401)) {
            return lVar7;
          }
        }
        lVar5 = lVar5 + 1;
      } while( true );
    }
    if ((DAT_00150b0c & 0x100) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_00117120("searching by offset/size");
    }
    for (lVar5 = 0; pFVar1 = _stderr, (int)lVar5 < *(int *)(param_1 + 0x10); lVar5 = lVar5 + 1) {
      lVar7 = *(long *)(param_1 + 0x18) + lVar5 * 0x100;
      lVar9 = blkid_partition_get_start(lVar7);
      if ((lVar9 == local_28) && (uVar8 = blkid_partition_get_size(lVar7), uVar8 == local_20)) {
        return lVar7;
      }
      lVar9 = blkid_partition_get_start(lVar7);
      if (((lVar9 == local_28) && (iVar3 = blkid_partition_is_extended(lVar7), iVar3 != 0)) &&
         (local_20 < 0x401)) {
        return lVar7;
      }
    }
    if ((DAT_00150b0c >> 8 & 1) == 0) {
      return 0;
    }
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    pcVar6 = "not found partition for device";
  }
  FUN_00117120(pcVar6);
  return 0;
}

