// 功能：功能未能确认；可见对 QQuickAbstractAnimation::initInstance 的调用。
// rea decompile_all
// name: FUN_00331338
// address: 0x331338
// body: available
// range: 0x331338-0x3315c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00331338(QQuickAbstractAnimation *param_1,undefined8 param_2,undefined8 param_3,int param_4
                 )

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  QAbstractAnimationJob *pQVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_8 [8];
  
  lVar10 = *(long *)(param_1 + 8);
  plVar3 = operator_new(0x30);
  iVar2 = 0;
  *(undefined4 *)(plVar3 + 4) = 0;
  *plVar3 = (long)&PTR_FUN_00422138;
  *(undefined1 *)((long)plVar3 + 0x25) = 0;
  *(undefined1 *)((long)plVar3 + 0x26) = 0;
  plVar3[1] = (long)&QListData::shared_null;
  *(undefined4 *)(plVar3 + 2) = 6;
  plVar3[3] = *(long *)(lVar10 + 0x98);
  *(bool *)((long)plVar3 + 0x24) = param_4 == 1;
  plVar3[5] = 0;
  do {
    iVar1 = FUN_00229c8c(param_2);
    if (iVar1 <= iVar2) {
      pQVar8 = operator_new(0x98);
      FUN_00225a24();
      iVar2 = FUN_00229c8c(plVar3 + 1);
      if (iVar2 == 0) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
      else {
        FUN_00225a64(pQVar8,plVar3);
        *(long *)(pQVar8 + 0x80) = (long)plVar3 + 0x25;
      }
      *(undefined4 *)(pQVar8 + 0x88) = *(undefined4 *)(lVar10 + 0xa0);
      FUN_003319dc(pQVar8 + 0x90,lVar10 + 0xa8);
      QQuickAbstractAnimation::initInstance(param_1,pQVar8);
      return;
    }
    lVar4 = FUN_0022a638(param_2,iVar2);
    if ((*(long **)(lVar4 + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(lVar4 + 0x40) + 0x10))(), iVar1 == 3)) {
      if (*(int *)(*(long *)(lVar10 + 0xb0) + 0xc) != *(int *)(*(long *)(lVar10 + 0xb0) + 8)) {
        lVar5 = *(long *)(lVar4 + 0x40) + -0x10;
        if (*(long *)(lVar4 + 0x40) == 0) {
          lVar5 = 0;
        }
        lVar5 = FUN_00333ff8(lVar5);
        plVar6 = (long *)FUN_00229d14(lVar10 + 0xb0);
        plVar7 = (long *)FUN_00229d28(lVar10 + 0xb0);
        for (lVar9 = (long)plVar7 - (long)plVar6 >> 5; 0 < lVar9; lVar9 = lVar9 + -1) {
          if (lVar5 == *plVar6) goto LAB_003314a8;
          if (lVar5 == plVar6[1]) {
            plVar6 = plVar6 + 1;
            goto LAB_003314a8;
          }
          if (lVar5 == plVar6[2]) {
            plVar6 = plVar6 + 2;
            goto LAB_003314a8;
          }
          if (lVar5 == plVar6[3]) {
            plVar6 = plVar6 + 3;
            goto LAB_003314a8;
          }
          plVar6 = plVar6 + 4;
        }
        lVar9 = (long)plVar7 - (long)plVar6 >> 3;
        if (lVar9 == 2) {
LAB_00331528:
          if (lVar5 != *plVar6) {
            plVar6 = plVar6 + 1;
LAB_00331508:
            if (lVar5 != *plVar6) goto LAB_00331448;
          }
        }
        else if (lVar9 == 3) {
          if (lVar5 != *plVar6) {
            plVar6 = plVar6 + 1;
            goto LAB_00331528;
          }
        }
        else {
          if (lVar9 == 1) goto LAB_00331508;
          plVar6 = plVar7;
        }
LAB_003314a8:
        if (plVar7 == plVar6) goto LAB_00331448;
      }
      lVar5 = *(long *)(lVar4 + 0x40) + -0x10;
      if (*(long *)(lVar4 + 0x40) == 0) {
        lVar5 = 0;
      }
      FUN_00335790(auStack_8,lVar5);
      FUN_00232c00(plVar3 + 1,auStack_8);
      FUN_0022a5fc(auStack_8);
    }
LAB_00331448:
    iVar2 = iVar2 + 1;
  } while( true );
}

