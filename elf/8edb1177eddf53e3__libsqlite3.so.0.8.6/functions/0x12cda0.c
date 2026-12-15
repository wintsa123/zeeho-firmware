// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_0012cda0
// address: 0x12cda0
// body: available
// range: 0x12cda0-0x12d0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012cda0(long *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *param_1;
  if (param_3 == 1) {
    uVar2 = *(uint *)((long)param_1 + 0x34) - *(uint *)(param_1 + 6);
    if ((uVar2 < *(uint *)(lVar11 + 0x10)) && (uVar2 < *(uint *)(param_1 + 5))) {
      if ((DAT_001cde10 == 0) || (DAT_001cde0c < (int)param_1[2] + *(int *)((long)param_1 + 0x14)))
      {
        iVar5 = (int)DAT_001cde50;
      }
      else {
        iVar5 = DAT_001cde3c;
      }
      if ((iVar5 == 0) || (uVar2 <= *(uint *)(param_1 + 6))) goto LAB_0012ce38;
    }
LAB_0012cdd8:
    lVar10 = 0;
  }
  else {
LAB_0012ce38:
    if (*(uint *)(param_1 + 7) <= *(uint *)((long)param_1 + 0x34)) {
      FUN_00126270(param_1);
    }
    if ((*(int *)((long)param_1 + 0x1c) == 0) ||
       (lVar10 = *(long *)(lVar11 + 0x48), *(char *)(lVar10 + 0x15) != '\0')) {
LAB_0012cee0:
      if (param_1[9] == 0) {
        if (((*(int *)((long)param_1 + 0x34) == 0) && (DAT_001cde08 != 0)) &&
           (2 < *(uint *)((long)param_1 + 0x24))) {
          FUN_00112c90();
          if (DAT_001cde08 < 1) {
            iVar5 = -0x400;
          }
          else {
            iVar5 = (int)param_1[3];
          }
          lVar11 = (long)(int)param_1[3] * (ulong)*(uint *)((long)param_1 + 0x24);
          if ((long)DAT_001cde08 * (long)iVar5 < lVar11) {
            lVar11 = (long)DAT_001cde08 * (long)iVar5;
          }
          lVar11 = FUN_00124b0c(lVar11);
          param_1[10] = lVar11;
          FUN_00112ca4();
          if (lVar11 != 0) {
            iVar6 = FUN_00112d60(lVar11);
            iVar5 = (int)param_1[3];
            lVar10 = (long)(int)param_1[2];
            iVar1 = 0;
            if (iVar5 != 0) {
              iVar1 = iVar6 / iVar5;
            }
            plVar4 = (long *)(lVar11 + lVar10);
            plVar9 = (long *)param_1[9];
            iVar6 = iVar1;
            do {
              plVar8 = plVar4;
              iVar6 = iVar6 + -1;
              *plVar8 = (long)plVar8 - lVar10;
              *(undefined1 *)((long)plVar8 + 0x14) = 1;
              plVar8[1] = (long)(plVar8 + 7);
              *(undefined1 *)((long)plVar8 + 0x15) = 0;
              plVar8[3] = (long)plVar9;
              plVar4 = (long *)((long)plVar8 + (long)iVar5);
              plVar9 = plVar8;
            } while (iVar6 != 0);
            param_1[9] = lVar11 + lVar10 + (ulong)(iVar1 - 1) * (long)iVar5;
          }
          if (param_1[9] != 0) goto LAB_0012cee8;
        }
        if (param_3 == 1) {
          FUN_00112c90();
        }
        lVar7 = FUN_00129594((int)param_1[3]);
        lVar11 = param_1[2];
        lVar10 = lVar7 + (int)lVar11;
        if (param_3 == 1) {
          FUN_00112ca4();
        }
        if (lVar7 == 0) goto LAB_0012cdd8;
        *(long *)(lVar7 + (int)lVar11) = lVar7;
        *(long *)(lVar10 + 8) = lVar10 + 0x38;
        *(undefined2 *)(lVar10 + 0x14) = 0;
      }
      else {
LAB_0012cee8:
        lVar10 = param_1[9];
        param_1[9] = *(long *)(lVar10 + 0x18);
        *(undefined8 *)(lVar10 + 0x18) = 0;
      }
      *(int *)param_1[1] = *(int *)param_1[1] + 1;
    }
    else {
      if (*(int *)((long)param_1 + 0x34) + 1U < *(uint *)((long)param_1 + 0x24)) {
        if ((DAT_001cde10 == 0) || (DAT_001cde0c < (int)param_1[2] + *(int *)((long)param_1 + 0x14))
           ) {
          iVar5 = (int)DAT_001cde50;
        }
        else {
          iVar5 = DAT_001cde3c;
        }
        if (iVar5 == 0) goto LAB_0012cee0;
      }
      FUN_0011d4dc(lVar10,0);
      FUN_00113e48(lVar10);
      if (*(int *)(*(long *)(lVar10 + 0x20) + 0x18) != (int)param_1[3]) {
        FUN_0011d490(lVar10);
        goto LAB_0012cee0;
      }
      *(int *)(lVar11 + 0x14) =
           *(int *)(lVar11 + 0x14) -
           (*(int *)(*(long *)(lVar10 + 0x20) + 0x1c) - *(int *)((long)param_1 + 0x1c));
    }
    uVar2 = *(uint *)(param_1 + 7);
    *(int *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + 1;
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = param_2 / uVar2;
    }
    lVar11 = (ulong)(param_2 - uVar3 * uVar2) * 8;
    *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(param_1[8] + lVar11);
    *(long **)(lVar10 + 0x20) = param_1;
    *(uint *)(lVar10 + 0x10) = param_2;
    *(undefined8 *)(lVar10 + 0x28) = 0;
    *(undefined8 *)(lVar10 + 0x30) = 0;
    **(undefined8 **)(lVar10 + 8) = 0;
    *(long *)(param_1[8] + lVar11) = lVar10;
    if (*(uint *)((long)param_1 + 0x2c) < param_2) {
      *(uint *)((long)param_1 + 0x2c) = param_2;
    }
  }
  return lVar10;
}

