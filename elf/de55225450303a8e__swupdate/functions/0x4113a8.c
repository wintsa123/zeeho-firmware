// 功能：功能未能确认；可见对 asprintf、snprintf 的调用。
// rea decompile_all
// name: FUN_004113a8
// address: 0x4113a8
// body: available
// range: 0x4113a8-0x4116d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004113a8(long param_1)

{
  char *pcVar1;
  int iVar2;
  char *param2;
  long lVar3;
  void *__ptr;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *param2_00;
  char *local_830;
  char *local_828;
  long local_820 [4];
  char acStack_800 [2048];
  
  param2 = (char *)FUN_0040a778();
  local_820[0] = param_1 + 0x930;
  local_820[1] = param_1 + 0x938;
  lVar5 = *(long *)(param_1 + 0x928);
  while (lVar5 != 0) {
    lVar7 = *(long *)(lVar5 + 0xa98);
    if (*(char *)(lVar5 + 0x318) != '\0') {
      pcVar1 = (char *)(lVar5 + 0x318);
      iVar2 = asprintf(&local_830,"%s%s",param2,pcVar1);
      if ((iVar2 == -1) && (0 < DAT_004374f8)) {
        if (DAT_004374f8 < 4) {
          snprintf(acStack_800,0x800,"ERROR : Path too long: %s%s",param2,pcVar1);
        }
        else {
          snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Path too long: %s%s",
                   "corelib/installer.c","cleanup_files",0x1a8,param2,pcVar1);
        }
        FUN_0040a164(4,0,1,acStack_800);
      }
      unlink(local_830);
      free(local_830);
    }
    lVar3 = *(long *)(lVar5 + 0xa98);
    if (lVar3 != 0) {
      *(undefined8 *)(lVar3 + 0xaa0) = *(undefined8 *)(lVar5 + 0xaa0);
    }
    **(long **)(lVar5 + 0xaa0) = lVar3;
    FUN_00410c84(lVar5);
    lVar5 = lVar7;
  }
  lVar5 = 0;
  while( true ) {
    lVar7 = *(long *)local_820[lVar5];
    while (lVar7 != 0) {
      lVar3 = *(long *)(lVar7 + 0xa98);
      local_820[2] = FUN_0040a810();
      local_820[3] = FUN_0040a778();
      if (*(char *)(lVar7 + 0x318) != '\0') {
        lVar6 = 0;
        while( true ) {
          pcVar1 = (char *)(lVar7 + 0x318);
          param2_00 = (char *)local_820[lVar6 + 2];
          iVar2 = asprintf(&local_828,"%s%s",param2_00,pcVar1);
          if (iVar2 == -1) {
            if (0 < DAT_004374f8) {
              if (DAT_004374f8 < 4) {
                snprintf(acStack_800,0x800,"ERROR : Path too long: %s%s",param2_00,pcVar1);
              }
              else {
                snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Path too long: %s%s",
                         "corelib/installer.c","cleaup_img_entry",0x18d,param2_00,pcVar1);
              }
              FUN_0040a164(4,0,1,acStack_800);
            }
          }
          else {
            unlink(local_828);
            free(local_828);
          }
          if (lVar6 != 0) break;
          lVar6 = 1;
        }
      }
      lVar6 = *(long *)(lVar7 + 0xa98);
      if (lVar6 != 0) {
        *(undefined8 *)(lVar6 + 0xaa0) = *(undefined8 *)(lVar7 + 0xaa0);
      }
      **(long **)(lVar7 + 0xaa0) = lVar6;
      FUN_00410c84(lVar7);
      lVar7 = lVar3;
    }
    if (lVar5 != 0) break;
    lVar5 = 1;
  }
  FUN_00414b74(param_1 + 0x940);
  iVar2 = asprintf(&local_830,"%s%s",param2,"boot-script");
  if (iVar2 != -1) {
    unlink(local_830);
    free(local_830);
  }
  __ptr = *(void **)(param_1 + 0x918);
  while (__ptr != (void *)0x0) {
    pvVar4 = *(void **)((long)__ptr + 0x200);
    if (pvVar4 != (void *)0x0) {
      *(undefined8 *)((long)pvVar4 + 0x208) = *(undefined8 *)((long)__ptr + 0x208);
    }
    **(undefined8 **)((long)__ptr + 0x208) = pvVar4;
    free(__ptr);
    __ptr = pvVar4;
  }
  iVar2 = asprintf(&local_830,"%s%s",param2,"sw-description");
  if (iVar2 != -1) {
    unlink(local_830);
    free(local_830);
  }
  return;
}

