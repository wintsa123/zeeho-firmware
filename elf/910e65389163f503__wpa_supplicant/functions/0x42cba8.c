// 功能：功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0042cba8
// address: 0x42cba8
// body: available
// range: 0x42cba8-0x42cfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042cba8(long *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined *puVar7;
  char cVar8;
  long *plVar9;
  char *pcVar10;
  
  plVar9 = (long *)param_1[0x23];
  if (plVar9 == (long *)0x0) {
    for (plVar9 = *(long **)param_1[0x1c]; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      if ((*(int *)(plVar9 + 0x7a) != 0) && (*(int *)(plVar9 + 0x68) != 2)) goto LAB_0042cc24;
    }
    if ((int)param_1[0x185] == 0) {
      FUN_004161dc(5,"P2P: P2P group interface not found");
      return 0xffffffff;
    }
  }
LAB_0042cc24:
  if (((int)param_1[0x185] == 2) ||
     (((int)param_1[0x185] != 3 &&
      ((plVar9 == (long *)0x0 || (*(int *)((long)plVar9 + 0x338) != 0)))))) {
    pcVar10 = "GO";
  }
  else {
    pcVar10 = "client";
    *(undefined4 *)((long)param_1 + 0x10c) = 0;
    *(undefined4 *)((long)param_1 + 0x114) = 1;
  }
  if (plVar9 != (long *)0x0 && param_2 != 1) {
    FUN_00412b78(param_1,plVar9,pcVar10);
  }
  iVar2 = strcmp(pcVar10,"client");
  if (iVar2 == 0) {
    FUN_0049a8c8(param_1,3);
    iVar2 = FUN_0041be40(&LAB_0042d064,param_1,0);
    if (iVar2 != 0) {
      param_2 = 7;
      FUN_004161dc(2,
                   "P2P: PSK failure removal was scheduled, so use PSK failure as reason for group removal"
                  );
      FUN_0041bce8(&LAB_0042d064,param_1,0);
    }
  }
  if (*(int *)((long)param_1 + 0xccc) != 0) {
    *(undefined4 *)((long)param_1 + 0xccc) = 0;
    FUN_00416828(param_1[5],3,"P2P-CROSS-CONNECT-DISABLE %s %s",(long)param_1 + 0x54,param_1 + 0x19a
                );
  }
  if (param_2 - 2U < 7) {
    puVar7 = (&PTR_s_reason_FORMATION_FAILED_004cfec8)[param_2 - 2U];
  }
  else {
    if (param_2 == 1) goto LAB_0042cd2c;
    puVar7 = &DAT_005034e4;
  }
  FUN_00416828(param_1[5],3,"P2P-GROUP-REMOVED %s %s%s",(long)param_1 + 0x54,pcVar10,puVar7);
LAB_0042cd2c:
  iVar2 = FUN_0041bce8(FUN_0042d030,param_1,0);
  if (0 < iVar2) {
    FUN_004161dc(2,"P2P: Cancelled P2P group freq_conflict timeout");
  }
  iVar2 = FUN_0041bce8(&LAB_0042cfc8,param_1,0);
  if (0 < iVar2) {
    FUN_004161dc(2,"P2P: Cancelled P2P group idle timeout");
  }
  iVar2 = FUN_0041bce8(FUN_0042cb74,param_1[5],0);
  if (0 < iVar2) {
    FUN_004161dc(2,"P2P: Cancelled P2P group formation timeout");
    *(undefined4 *)(param_1 + 0x18b) = 0;
    FUN_0042cb24(param_1,1);
  }
  *(undefined4 *)((long)param_1 + 0xc5c) = 0;
  FUN_0041bce8(&LAB_0042e06c,param_1,0);
  FUN_0041bce8(FUN_00432c40,param_1,0);
  lVar3 = *param_1;
  lVar4 = param_1[0x185];
  *(undefined8 *)(lVar3 + 0xe0) = 0;
  if ((int)lVar4 == 0) {
    param_1[5] = param_1[4];
    if ((*(byte *)((long)param_1 + 0xd35) >> 1 & 1) == 0) {
      *(undefined8 *)(lVar3 + 200) = 0;
      *(undefined4 *)(param_1 + 0x18b) = 0;
    }
    *(undefined4 *)(param_1 + 0x18d) = 0;
    free((void *)param_1[0x174]);
    param_1[0x174] = 0;
    free((void *)param_1[0x1b7]);
    *(undefined4 *)(param_1 + 0x1a7) = 0;
    param_1[0x1b7] = 0;
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    FUN_004161dc(2,"P2P: Remove temporary group network");
    if ((plVar9 == (long *)0x0) ||
       (((*(int *)((long)plVar9 + 0x3d0) == 0 && (*(int *)((long)plVar9 + 0x338) != 4)) &&
        ((*(uint *)((long)plVar9 + 0xc0) >> 9 & 1) == 0)))) {
      FUN_004161dc(2,"P2P: Temporary group network not found");
    }
    else {
      uVar1 = *(undefined4 *)((long)plVar9 + 0x10);
      if ((long *)param_1[0x23] == plVar9) {
        FUN_004220e0(param_1[0x4a],0);
        FUN_0045a114(param_1[0x4b],0,0);
        param_1[0x23] = 0;
      }
      FUN_00410970(param_1[0x1c],uVar1);
      FUN_0049ce34(param_1);
      FUN_004a6840(param_1);
    }
    if (param_1[0x165] == 0) {
      if (*(code **)(param_1[0x48] + 0x250) != (code *)0x0) {
        (**(code **)(param_1[0x48] + 0x250))(param_1[0x2c]);
      }
    }
    else {
      FUN_0045e66c(param_1);
    }
    *(undefined2 *)(param_1 + 0x18e) = 0;
    uVar5 = 0;
    *(undefined4 *)((long)param_1 + 0xc6c) = 0;
  }
  else {
    FUN_004161dc(2,"P2P: Remove group interface %s",(char *)((long)param_1 + 0x54));
    plVar9 = (long *)*param_1;
    pcVar10 = strdup((char *)((long)param_1 + 0x54));
    if ((int)param_1[0x185] == 2) {
      cVar8 = '\x03';
    }
    else {
      cVar8 = ((int)param_1[0x185] != 3) + '\x04';
    }
    FUN_0041bce8(FUN_00432684,param_1,0);
    FUN_0049ae90(*param_1,param_1,0);
    lVar4 = *plVar9;
    if ((lVar4 != 0 && pcVar10 != (char *)0x0) &&
       (pcVar6 = *(code **)(*(long *)(lVar4 + 0x240) + 0x1d8), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined8 *)(lVar4 + 0x160),cVar8,pcVar10);
    }
    free(pcVar10);
    uVar5 = 1;
  }
  return uVar5;
}

