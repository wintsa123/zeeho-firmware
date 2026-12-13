// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: FUN_00429750
// address: 0x429750
// body: available
// range: 0x429750-0x429aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00429750(long *param_1,int param_2,int *param_3,int *param_4,int param_5,long param_6,
            uint *param_7)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  long lVar5;
  char *pcVar6;
  long lVar7;
  undefined4 uVar8;
  ulong uVar9;
  uint local_4;
  
  local_4 = *param_7;
  *param_7 = 0;
  __ptr = (void *)FUN_00427e38((int)param_1[0x1da],8);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  uVar2 = FUN_00428a2c(param_1,__ptr,(int)param_1[0x1da]);
  iVar3 = FUN_00428130(param_1);
  FUN_004161dc(2,"P2P: Setup freqs: freq=%d num_MCC=%d shared_freqs=%u num_unused=%d",param_2,
               (int)param_1[0x1da],uVar2,iVar3);
  if (param_2 < 1) {
    param_2 = FUN_00429684(param_1,__ptr,uVar2);
    if (*(int *)(param_1[0x1c] + 0x158) == 0) {
      if (*param_4 == 0) {
        FUN_004161dc(2,"P2P: best_freq=%d, go=%d",param_2,param_5);
        iVar4 = FUN_00427b60(param_1,(param_5 == 0) + '\x03',&local_4,param_6);
        if ((iVar4 == 0) && (local_4 != 0)) {
          *param_7 = local_4;
          for (uVar2 = 0; uVar9 = (ulong)uVar2, uVar2 < *param_7; uVar2 = uVar2 + 1) {
            lVar5 = uVar9 * 4;
            iVar4 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),*(undefined4 *)(param_6 + lVar5));
            if ((iVar4 != 0) &&
               (iVar4 = FUN_0042803c(*param_1,*(undefined4 *)(param_6 + lVar5)), iVar4 == 0)) break;
            FUN_004161dc(2,"P2P: preferred_freq_list[%d]=%d is disallowed",uVar9,
                         *(undefined4 *)(param_6 + lVar5));
          }
          if (*param_7 == uVar2) {
            FUN_004161dc(2,"P2P: All driver preferred frequencies are disallowed for P2P use");
            *param_7 = 0;
          }
          else {
            param_2 = *(int *)(param_6 + uVar9 * 4);
            FUN_004161dc(2,"P2P: Using preferred_freq_list[%d]=%d",uVar9,param_2);
          }
        }
        else {
          FUN_004161dc(2,"P2P: No preferred frequency list available");
        }
        goto LAB_00429a0c;
      }
      if (0 < param_2) goto LAB_00429a54;
    }
    else {
LAB_00429a0c:
      if (0 < param_2) {
        if ((*param_4 == 0) && (0 < iVar3)) {
          FUN_004161dc(2,"P2P: Try to prefer a frequency (%u MHz) we are already using",param_2);
          *param_4 = param_2;
          uVar8 = 0;
          goto LAB_0042989c;
        }
LAB_00429a54:
        pcVar6 = "P2P: Try to force us to use frequency (%u MHz) which is already in use";
        goto LAB_004298e4;
      }
    }
    if (iVar3 < 1) {
      FUN_004161dc(2,
                   "P2P: All channels are in use and none of them are P2P enabled. Cannot start P2P group"
                  );
      goto LAB_00429874;
    }
    FUN_004161dc(2,
                 "P2P: Current operating channels are not available for P2P. Try to use another channel"
                );
    *param_3 = 0;
  }
  else {
    if (param_5 == 0) {
      iVar4 = FUN_0043f5d8(*(undefined8 *)(*param_1 + 0xb8),param_2);
    }
    else {
      iVar4 = FUN_0043f524();
    }
    if (iVar4 == 0) {
      if ((((uint)param_1[0x76] >> 2 & 1) == 0) ||
         (iVar4 = FUN_00493580(param_2,param_1[0x1cc],(short)param_1[0x1cd]), iVar4 == 0)) {
        uVar8 = 0xfffffffd;
        FUN_004161dc(2,"P2P: The forced channel (%u MHz) is not supported for P2P uses",param_2);
        goto LAB_0042989c;
      }
      FUN_004161dc(2,
                   "P2P: The forced channel for GO (%u MHz) is DFS, and DFS is offloaded to the driver"
                   ,param_2);
    }
    lVar5 = 0;
    bVar1 = 0;
    while ((uint)lVar5 < uVar2) {
      lVar7 = lVar5 * 8;
      lVar5 = lVar5 + 1;
      if (*(int *)((long)__ptr + lVar7) == param_2) {
        bVar1 = 1;
      }
    }
    if ((bool)((bVar1 ^ 1) & iVar3 < 1)) {
      FUN_004161dc(2,"P2P: Cannot start P2P group on %u MHz as there are no available channels",
                   param_2);
LAB_00429874:
      uVar8 = 0xfffffffe;
      goto LAB_0042989c;
    }
    pcVar6 = "P2P: Trying to force us to use the requested channel (%u MHz)";
LAB_004298e4:
    FUN_004161dc(2,pcVar6,param_2);
    *param_3 = param_2;
  }
  uVar8 = 0;
LAB_0042989c:
  free(__ptr);
  return uVar8;
}

