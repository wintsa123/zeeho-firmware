// 功能：功能未能确认；函数体调用了 FUN_001b8edc、FUN_001b8a4c。
// rea decompile_all
// name: QQmlChangeSet::insert
// address: 0x1b83d4
// body: available
// range: 0x1b83d4-0x1b86d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlChangeSet::insert(QVector<QQmlChangeSet::Change> const&) */

void __thiscall QQmlChangeSet::insert(QQmlChangeSet *this,QVector *param_1)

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
  long lVar10;
  int *piVar11;
  int iVar12;
  undefined8 local_20;
  undefined8 uStack_18;
  int local_10;
  int iStack_c;
  undefined8 local_8;
  
  pQVar1 = this + 8;
  piVar6 = (int *)FUN_001b8edc(pQVar1);
  pQVar2 = this + 0x10;
  piVar7 = (int *)FUN_001b8edc(pQVar2);
  iVar12 = 0;
  piVar11 = (int *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  do {
    piVar8 = (int *)FUN_001b8a4c(param_1);
    if (piVar11 == piVar8) {
      for (; piVar7 = (int *)FUN_001b8fb0(pQVar1), piVar6 != piVar7; piVar6 = piVar6 + 4) {
        *piVar6 = *piVar6 + iVar12;
      }
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + iVar12;
      return;
    }
    if (piVar11[1] != 0) {
      local_20 = *(undefined8 *)piVar11;
      uStack_18 = *(undefined8 *)(piVar11 + 2);
      iVar5 = *piVar11 - iVar12;
      while( true ) {
        piVar9 = piVar11 + 4;
        piVar8 = (int *)FUN_001b8a4c(param_1);
        if ((((piVar9 == piVar8) || (*piVar9 != *piVar11 + piVar11[1])) || (piVar11[6] != -1)) ||
           (piVar11[2] != -1)) break;
        local_20 = CONCAT44(local_20._4_4_ + piVar11[5],(undefined4)local_20);
        piVar11 = piVar9;
      }
      for (; (piVar8 = (int *)FUN_001b8fb0(pQVar2), piVar7 != piVar8 && (iVar5 <= *piVar7));
          piVar7 = piVar7 + 4) {
        *piVar7 = *piVar7 + iVar12;
      }
      piVar8 = (int *)FUN_001b8fb0(pQVar2);
      if ((piVar7 != piVar8) && (iVar3 = *piVar7, iVar3 < iVar5 + piVar11[1])) {
        iVar4 = iVar5 - iVar3;
        local_10 = iVar3 + iVar12;
        local_8 = 0xffffffff;
        iStack_c = iVar4;
        lVar10 = FUN_001b8db4(pQVar2,piVar7,&local_10);
        piVar7 = (int *)(lVar10 + 0x10);
        *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + iVar4 + piVar11[1];
        *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) - iVar4;
      }
      for (; (piVar8 = (int *)FUN_001b8fb0(pQVar1), piVar6 != piVar8 &&
             (*piVar6 + piVar6[1] < iVar5)); piVar6 = piVar6 + 4) {
        *piVar6 = *piVar6 + iVar12;
      }
      piVar9 = (int *)FUN_001b8fb0(pQVar1);
      piVar8 = piVar6;
      if (piVar6 == piVar9) {
LAB_001b8530:
        lVar10 = FUN_001b8fe4(pQVar1,piVar8,1,&local_20);
        piVar6 = (int *)(lVar10 + 0x10);
      }
      else {
        iVar3 = *piVar6;
        iVar5 = iVar5 - iVar3;
        if (iVar5 < 0) goto LAB_001b8530;
        iVar4 = piVar6[1];
        if ((piVar11[2] != -1) || (piVar6[2] != -1)) {
          if (iVar5 < iVar4) {
            if (0 < iVar5) {
              local_8 = *(undefined8 *)(piVar6 + 2);
              local_10 = iVar3 + iVar12;
              iStack_c = iVar5;
              lVar10 = FUN_001b8db4(pQVar1,piVar6,&local_10);
              piVar8 = (int *)(lVar10 + 0x10);
              *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + iVar5;
              *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) - iVar5;
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + iVar5;
            }
          }
          else {
            piVar8 = piVar6 + 4;
            *piVar6 = iVar3 + iVar12;
          }
          goto LAB_001b8530;
        }
        if (iVar5 < iVar4) {
          *piVar6 = iVar3 - local_20._4_4_;
          piVar6[1] = local_20._4_4_ + iVar4;
        }
        else {
          *piVar6 = iVar3 + iVar12;
          piVar6[1] = local_20._4_4_ + iVar4;
          piVar6 = piVar6 + 4;
        }
      }
      iVar12 = iVar12 + local_20._4_4_;
    }
    piVar11 = piVar11 + 4;
  } while( true );
}

