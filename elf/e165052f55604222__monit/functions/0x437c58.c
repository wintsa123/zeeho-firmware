// 功能：功能未能确认；可见对 Mem_free、Time_milli 的调用。
// rea decompile_all
// name: ProcessTree_init
// address: 0x437c58
// body: available
// range: 0x437c58-0x438017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ProcessTree_init(undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  long extraout_x8;
  int extraout_w9;
  int extraout_w10;
  int iVar10;
  long lVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  int local_c;
  long local_8;
  
  local_c = DAT_004a2bb8;
  local_8 = DAT_004a2bb0;
  if (DAT_004a2bb0 != 0) {
    DAT_004a2bb0 = 0;
    DAT_004a2bb8 = 0;
    for (lVar5 = 0; (int)lVar5 < local_c; lVar5 = lVar5 + 1) {
      lVar6 = lVar5 * 0xa0;
      Mem_free(*(undefined8 *)(local_8 + lVar6 + 0x90),"ProcessTree_init",
               "src/process/ProcessTree.c",0xd6);
      *(undefined8 *)(local_8 + lVar6 + 0x90) = 0;
      Mem_free(*(undefined8 *)(local_8 + lVar6 + 0x40),"ProcessTree_init",
               "src/process/ProcessTree.c",0xd7);
      *(undefined8 *)(local_8 + lVar6 + 0x40) = 0;
      Mem_free(*(undefined8 *)(local_8 + lVar6 + 0x98),"ProcessTree_init",
               "src/process/ProcessTree.c",0xd8);
      *(undefined8 *)(local_8 + lVar6 + 0x98) = 0;
    }
  }
  DAT_004a6108 = DAT_004a6100;
  lVar5 = Time_milli();
  DAT_004a6100 = (double)lVar5 / 100.0;
  DAT_004a2bb8 = initprocesstree_sysdep(&DAT_004a2bb0,param_1);
  if ((DAT_004a2bb8 < 1) || (DAT_004a2bb0 == 0)) {
    LogDebug(
            "System statistic -- cannot initialize the process tree -- process resource monitoring disabled\n"
            );
    DAT_004a5c92 = DAT_004a5c92 & 0xff7f;
    if (local_8 != 0) {
      FUN_00437a20(&local_8,&local_c);
    }
    iVar10 = -1;
  }
  else {
    if ((DAT_004a5c92 >> 7 & 1) == 0) {
      LogDebug(
              "System statistic -- initialization of the process tree succeeded -- process resource monitoring enabled\n"
              );
      DAT_004a5c92 = DAT_004a5c92 | 0x80;
    }
    iVar10 = -1;
    dVar14 = DAT_004a6100 - DAT_004a6108;
    lVar6 = DAT_004a2bb0;
    for (lVar5 = 0; iVar2 = DAT_004a2bb8, iVar12 = (int)lVar5, iVar12 < DAT_004a2bb8;
        lVar5 = lVar5 + 1) {
      lVar11 = lVar5 * 0xa0;
      lVar8 = lVar6 + lVar11;
      *(undefined4 *)(lVar8 + 0x20) = 0xbf800000;
      iVar4 = *(int *)(lVar8 + 4);
      if (((((local_8 != 0) &&
            (lVar9 = local_8, iVar3 = FUN_00437c1c(iVar4,local_8,local_c), lVar8 = extraout_x8,
            iVar4 = extraout_w9, iVar3 != -1)) && (0 < systeminfo)) &&
          ((0.0 < dVar14 &&
           (dVar13 = *(double *)(lVar9 + (long)iVar3 * (long)extraout_w10 + 0x28), 0.0 <= dVar13))))
         && (dVar13 <= *(double *)(extraout_x8 + 0x28))) {
        *(float *)(extraout_x8 + 0x20) =
             (float)(((*(double *)(extraout_x8 + 0x28) - dVar13) * 100.0) / dVar14);
      }
      iVar3 = *(int *)(lVar8 + 8);
      if ((iVar3 == iVar4) || (iVar3 == -1)) {
        *(int *)(lVar8 + 0xc) = iVar12;
        iVar10 = iVar12;
      }
      else {
        iVar4 = FUN_00437c1c(iVar3,lVar6,iVar2);
        if (iVar4 == -1) {
          DAT_004a2bb8 = iVar2 + 1;
          lVar8 = (long)DAT_004a2bb8;
          lVar6 = Mem_resize(DAT_004a2bb0,lVar8 * 0xa0,"ProcessTree_init",
                             "src/process/ProcessTree.c",0x100);
          DAT_004a2bb0 = lVar6;
          pvVar7 = memset((void *)(lVar6 + lVar8 * 0xa0 + -0xa0),0,0xa0);
          iVar10 = *(int *)(lVar6 + lVar11 + 8);
          *(int *)((long)pvVar7 + 4) = iVar10;
          *(int *)((long)pvVar7 + 8) = iVar10;
          iVar4 = iVar2;
        }
        *(int *)(lVar6 + lVar11 + 0xc) = iVar4;
        lVar11 = lVar6 + (long)iVar4 * 0xa0;
        uVar1 = *(int *)(lVar11 + 0x38) + 1;
        lVar8 = Mem_resize(*(undefined8 *)(lVar11 + 0x40),
                           -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2,
                           "ProcessTree_init","src/process/ProcessTree.c",0x106);
        *(long *)(lVar11 + 0x40) = lVar8;
        *(int *)(lVar8 + (long)*(int *)(lVar11 + 0x38) * 4) = iVar12;
        *(int *)(lVar11 + 0x38) = *(int *)(lVar11 + 0x38) + 1;
      }
    }
    Mem_free(local_8,"ProcessTree_init","src/process/ProcessTree.c",0x10b);
    local_8 = 0;
    if (iVar10 == -1) {
      LogDebug("System statistic error -- cannot find root process id\n");
      FUN_00437a20(&DAT_004a2bb0,&DAT_004a2bb8);
      iVar10 = -1;
    }
    else {
      FUN_004378b0(lVar6,iVar10);
      iVar10 = DAT_004a2bb8;
    }
  }
  return iVar10;
}

