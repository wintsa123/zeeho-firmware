// 功能：功能未能确认；函数体调用了 FUN_001b8edc、FUN_001b8fb0。
// rea decompile_all
// name: QQmlChangeSet::change
// address: 0x1b7900
// body: available
// range: 0x1b7900-0x1b7b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlChangeSet::change(QVector<QQmlChangeSet::Change>*) */

void __thiscall QQmlChangeSet::change(QQmlChangeSet *this,QVector *param_1)

{
  QQmlChangeSet *pQVar1;
  QQmlChangeSet *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  int *piVar12;
  int local_10;
  int iStack_c;
  undefined8 local_8;
  
  pQVar1 = this + 8;
  pQVar2 = this + 0x10;
  piVar6 = (int *)FUN_001b8edc(pQVar1);
  piVar7 = (int *)FUN_001b8edc(pQVar2);
  piVar8 = (int *)FUN_001b8edc(param_1);
LAB_001b7958:
  do {
    piVar9 = (int *)FUN_001b8fb0(param_1);
    if (piVar8 == piVar9) {
      return;
    }
    while( true ) {
      piVar10 = (int *)FUN_001b8fb0(pQVar1);
      piVar9 = piVar8;
      if ((piVar6 == piVar10) || (*piVar8 <= *piVar6 + piVar6[1])) break;
      piVar6 = piVar6 + 4;
    }
    while( true ) {
      piVar8 = piVar9 + 4;
      piVar10 = (int *)FUN_001b8fb0(pQVar1);
      if (piVar6 == piVar10) break;
      iVar4 = *piVar6;
      iVar3 = *piVar9 + piVar9[1];
      if (iVar3 <= iVar4) break;
      iVar5 = iVar4 - *piVar9;
      iVar3 = (iVar3 - iVar4) - piVar6[1];
      iVar4 = iVar4 + piVar6[1];
      if (iVar5 == 0) {
        *piVar9 = iVar4;
        piVar9[1] = iVar3;
      }
      else {
        local_8 = 0xffffffff;
        local_10 = iVar4;
        iStack_c = iVar3;
        lVar11 = FUN_001b8db4(param_1,piVar8,&local_10);
        piVar9 = (int *)(lVar11 + -0x10);
        *(int *)(lVar11 + -0xc) = iVar5;
      }
      piVar6 = piVar6 + 4;
    }
    for (; (piVar10 = (int *)FUN_001b8fb0(pQVar2), piVar7 != piVar10 &&
           (*piVar7 + piVar7[1] < *piVar9)); piVar7 = piVar7 + 4) {
    }
    piVar10 = (int *)FUN_001b8fb0(pQVar2);
    if (piVar7 != piVar10) {
      iVar3 = *piVar9;
      iVar4 = *piVar7;
      if (iVar4 <= iVar3 + piVar9[1]) {
        if (iVar3 < iVar4) {
          *piVar7 = iVar3;
          piVar7[1] = piVar7[1] + (iVar4 - iVar3);
        }
        if (*piVar7 + piVar7[1] < *piVar9 + piVar9[1]) {
          piVar7[1] = (*piVar9 + piVar9[1]) - *piVar7;
          piVar9 = piVar7 + 4;
          for (piVar10 = piVar9; piVar12 = (int *)FUN_001b8fb0(pQVar2), piVar10 != piVar12;
              piVar10 = piVar10 + 4) {
            iVar3 = *piVar7 + piVar7[1];
            if (iVar3 < *piVar10) break;
            iVar4 = *piVar10 + piVar10[1];
            if (iVar3 < iVar4) {
              piVar7[1] = iVar4 - *piVar7;
            }
          }
          if (piVar10 != piVar9) {
            lVar11 = FUN_001b8f08(pQVar2,piVar9,piVar10);
            piVar7 = (int *)(lVar11 + -0x10);
          }
        }
        goto LAB_001b7958;
      }
    }
    if (0 < piVar9[1]) {
      lVar11 = FUN_001b8fe4(pQVar2,piVar7,1,piVar9);
      piVar7 = (int *)(lVar11 + 0x10);
    }
  } while( true );
}

