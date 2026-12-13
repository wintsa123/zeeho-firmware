// 功能：功能未能确认；检查条件 param_9 == 0。
// rea decompile_all
// name: FUN_00311914
// address: 0x311914
// body: available
// range: 0x311914-0x311b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31195c to 0x31156c FUN_0031156c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00311914(long param_1,int param_2,int param_3,undefined8 param_4,long param_5,int param_6,
                 int param_7,int param_8,long param_9,char param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  undefined2 uVar6;
  long extraout_x9;
  long lVar7;
  long extraout_x10;
  ulong extraout_x10_00;
  ulong uVar8;
  ulong extraout_x11;
  ulong uVar9;
  ulong extraout_x11_00;
  long lVar10;
  long extraout_x12;
  long extraout_x13;
  long lVar11;
  long extraout_x14;
  int *piVar12;
  int *extraout_x15;
  long lVar13;
  long extraout_x18;
  
  if (param_10 != '\0') {
    FUN_0031156c();
    return;
  }
  uVar6 = FUN_00316208(param_4);
  if (param_9 == 0) {
    lVar7 = ((long)((ulong)*(uint *)(param_1 + 0x28) << 0x20) >> 0x21) << 1;
    lVar10 = *(long *)(param_1 + 0x30) +
             (long)param_3 * (long)(int)*(uint *)(param_1 + 0x28) + (long)param_2 * 2;
    while (param_7 = param_7 + -1, param_7 != -1) {
      for (uVar8 = 0; (int)uVar8 < param_6; uVar8 = uVar8 + 1) {
        cVar4 = *(char *)(param_5 + uVar8);
        if (cVar4 != '\0') {
          if (cVar4 == -1) {
            *(undefined2 *)(lVar10 + uVar8 * 2) = uVar6;
          }
          else {
            FUN_00304814(cVar4,lVar10,uVar8 & 0xffffffff,uVar6);
            lVar7 = extraout_x10;
            uVar8 = extraout_x11;
          }
        }
      }
      lVar10 = lVar10 + lVar7;
      param_5 = param_5 + param_8;
    }
  }
  else {
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = 0;
    }
    iVar3 = param_7 + param_3;
    if (*(int *)(param_1 + 0x24) < param_7 + param_3) {
      iVar3 = *(int *)(param_1 + 0x24);
    }
    FUN_0032bd00(param_9);
    lVar7 = (long)param_8;
    param_5 = param_5 + ((long)((iVar2 - param_3) * param_8) - (long)param_2);
    for (lVar10 = 0; iVar2 + (int)lVar10 < iVar3; lVar10 = lVar10 + 1) {
      lVar13 = *(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x28) * (iVar2 + lVar10);
      piVar12 = (int *)(*(long *)(param_9 + 8) + (iVar2 + lVar10) * 0x10);
      for (lVar11 = 0; (int)lVar11 < *piVar12; lVar11 = lVar11 + 1) {
        sVar5 = *(short *)(*(long *)(piVar12 + 2) + lVar11 * 8);
        uVar1 = (uint)*(ushort *)(*(long *)(piVar12 + 2) + lVar11 * 8 + 2) + (int)sVar5;
        if (param_6 + param_2 < (int)uVar1) {
          uVar1 = param_6 + param_2;
        }
        uVar9 = (ulong)uVar1;
        uVar8 = (long)sVar5;
        if (sVar5 < param_2) {
          uVar8 = (long)param_2;
        }
        for (; (int)uVar8 < (int)uVar9; uVar8 = uVar8 + 1) {
          cVar4 = *(char *)(param_5 + uVar8);
          if (cVar4 != '\0') {
            if (cVar4 == -1) {
              *(undefined2 *)(lVar13 + uVar8 * 2) = uVar6;
            }
            else {
              FUN_00304814(cVar4,lVar13,uVar8 & 0xffffffff,uVar6);
              param_5 = extraout_x9;
              uVar8 = extraout_x10_00;
              uVar9 = extraout_x11_00;
              lVar10 = extraout_x12;
              lVar7 = extraout_x13;
              lVar11 = extraout_x14;
              piVar12 = extraout_x15;
              lVar13 = extraout_x18;
            }
          }
        }
      }
      param_5 = param_5 + lVar7;
    }
  }
  return;
}

