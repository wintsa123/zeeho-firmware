// 功能：功能未能确认；检查条件 param_3 < 0x20064。
// rea decompile_all
// name: FUN_004030d4
// address: 0x4030d4
// body: available
// range: 0x4030d4-0x40329b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004030d4(ulong param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 uVar9;
  long lVar10;
  ulong uVar11;
  
  if (param_3 < 0x20064) {
    if (param_3 == 0) goto LAB_0040314c;
  }
  else {
    FUN_00403b3c("ps/display.c",0x1e0,"please report this bug");
  }
  if (param_4 == 0) {
    uVar9 = 0x4c;
  }
  else {
    uVar9 = 0x2b;
  }
  (&DAT_004235a0)[(int)(param_3 - 1)] = uVar9;
LAB_0040314c:
  uVar2 = DAT_00422370;
  uVar11 = -((param_1 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (param_1 & 0xffffffff) << 3;
  (&DAT_004235a0)[(int)param_3] = 0;
  FUN_00406648(*(undefined8 *)(DAT_00422408 + uVar11),uVar2);
  uVar7 = 0;
  do {
    uVar5 = uVar7 & 0xffffffff;
    iVar6 = (int)uVar7;
    if (param_2 <= iVar6) {
      return;
    }
    lVar10 = uVar7 * 8;
    uVar7 = uVar7 + 1;
  } while (*(int *)(*(long *)(DAT_00422408 + lVar10) + 4) != **(int **)(DAT_00422408 + uVar11));
  if (param_3 != 0) {
    if (param_4 == 0) {
      uVar9 = 0x20;
    }
    else {
      uVar9 = 0x7c;
    }
    (&DAT_004235a0)[(int)(param_3 - 1)] = uVar9;
  }
  (&DAT_004235a0)[(int)param_3] = 0;
  lVar10 = ((long)iVar6 + 1) * 8;
  uVar3 = param_3;
  if (param_3 + 1 < 0x20064) {
    uVar3 = param_3 + 1;
  }
  do {
    uVar1 = (int)uVar5 + 1;
    if ((int)uVar1 < param_2) {
      bVar4 = *(int *)(*(long *)(DAT_00422408 + lVar10) + 4) == **(int **)(DAT_00422408 + uVar11);
    }
    else {
      bVar4 = false;
    }
    if ((**(int **)(DAT_00422408 + uVar11) == 1) && (DAT_00422368 != 0x75)) {
      uVar8 = param_3;
    }
    else {
      uVar8 = uVar3;
    }
    FUN_004030d4(uVar5,param_2,uVar8,bVar4);
    if (bVar4 == false) break;
    lVar10 = lVar10 + 8;
    uVar5 = (ulong)uVar1;
  } while ((int)uVar1 < param_2);
  (&DAT_004235a0)[(int)param_3] = 0;
  return;
}

