// 功能：功能未能确认；检查条件 param_2 == 7。
// rea decompile_all
// name: FUN_00105158
// address: 0x105158
// body: available
// range: 0x105158-0x105223 inclusive
// range: 0x105228-0x105387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105158(int *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long extraout_x9;
  int local_8;
  int iStack_4;
  
  uVar5 = 0;
  piVar3 = param_3;
  do {
    piVar4 = piVar3 + 1;
    uVar5 = uVar5 + *piVar3 * *piVar3;
    piVar3 = piVar4;
  } while (param_3 + 0x28 != piVar4);
  if ((int)uVar5 < 0x3fffffff) {
    uVar6 = uVar5 * 2;
    if (param_2 == 7) {
      iVar2 = (int)((ulong)((long)(int)uVar6 + 0x8000) >> 0x10) * 0xcccc;
LAB_001052b0:
      FUN_00104e68(iVar2,&local_8,&iStack_4);
      iVar1 = ((*(int *)(extraout_x9 + 0x10) * 0x2c + *(int *)(extraout_x9 + 0x14) * 0x25 +
                *(int *)(extraout_x9 + 0x18) * 0x16 + *(int *)(extraout_x9 + 0x1c) * 0xc) * 2 +
              0xbf57d) - (iStack_4 * 2 + (local_8 + -0x1e) * 0x10000);
      iVar2 = iVar1 >> 0x11;
      *param_4 = iVar2;
      *param_5 = (iVar1 >> 2) + iVar2 * -0x8000;
      return;
    }
    iVar2 = 0;
    if (uVar6 != 0) {
      uVar7 = uVar6;
      if (((uVar5 & 0x7fffffff) >> 0x1d & 1) != 0) goto LAB_00105234;
      do {
        uVar6 = uVar7 * 2;
        iVar2 = iVar2 + 1;
        uVar5 = uVar7 & 0x7fffffff;
        uVar7 = uVar6;
      } while ((uVar5 >> 0x1d & 1) == 0);
      if (0 < (int)uVar6) goto LAB_00105238;
    }
    iVar1 = 0;
  }
  else {
    if (param_2 == 7) {
      iVar2 = 0x66660000;
      goto LAB_001052b0;
    }
    uVar6 = 0x7fffffff;
LAB_00105234:
    iVar2 = 0;
LAB_00105238:
    iVar1 = (0x1e - iVar2) * -0xc0a8 +
            (((int)(*(int *)(&DAT_00110cb8 + (long)(((int)uVar6 >> 0x19) + -0x20) * 4) * 0x10000 -
                   (*(int *)(&DAT_00110cb8 + (long)(((int)uVar6 >> 0x19) + -0x20) * 4) -
                   *(int *)(&DAT_00110cb8 + (long)(((int)uVar6 >> 0x19) + -0x1f) * 4)) *
                   ((int)uVar6 >> 9 & 0xfffeU)) >> 0x10) * -0x6054 >> 0xf) * 2;
  }
  if (param_2 != 6) {
    if (param_2 == 5) {
      *param_7 = (int)uVar6 >> 0x10;
      iVar1 = iVar1 + 0x215300;
      *param_6 = -0xb - iVar2;
      goto LAB_001051c8;
    }
    if (param_2 == 4) {
      iVar1 = iVar1 + 0x1fd300;
      goto LAB_001051c8;
    }
    if (param_2 == 3) {
      iVar1 = iVar1 + 0x1f8300;
      goto LAB_001051c8;
    }
  }
  iVar1 = iVar1 + 0x209300;
LAB_001051c8:
  iVar2 = *param_1 * 0x15c3 + iVar1 * 0x200 + param_1[1] * 0x128f + param_1[2] * 0xae1 +
          param_1[3] * 0x614 >> 0xf;
  if (param_2 == 4) {
    iVar2 = iVar2 * 0x2a7e;
  }
  else {
    iVar2 = iVar2 * 0x2a86;
  }
  *param_4 = iVar2 >> 0x18;
  *param_5 = (iVar2 >> 9) + (iVar2 >> 0x18) * -0x8000;
  return;
}

