// 功能：调用 QSequentialAnimationGroup::currentAnimationChanged 处理状态变化。
// rea decompile_all
// name: FUN_0019a154
// address: 0x19a154
// body: available
// range: 0x199fb4-0x19a223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19a12c to 0x18df60 QAbstractAnimation::stop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19a150 to 0x1998b4 FUN_001998b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19a170 to 0x186ea0 QSequentialAnimationGroup::currentAnimationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019a154(QSequentialAnimationGroup *param_1,int param_2,int param_3,undefined8 *param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  QObject *pQVar10;
  long lVar11;
  undefined4 *puVar12;
  QAbstractAnimation *this;
  uint uVar13;
  QAbstractAnimation *this_00;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QSequentialAnimationGroup::currentAnimationChanged(param_1,*(QAbstractAnimation **)param_4[1])
      ;
      return;
    }
    if (param_3 != 1) {
      return;
    }
    lVar7 = *(long *)(param_1 + 8);
    this_00 = *(QAbstractAnimation **)(lVar7 + 8);
    plVar1 = (long *)(lVar7 + 0xb0);
    while( true ) {
      iVar2 = *(int *)(lVar7 + 0xa8);
      iVar3 = *(int *)(*plVar1 + 4);
      if (iVar2 < iVar3) break;
      uVar13 = *(uint *)(*plVar1 + 8);
      uVar9 = iVar3 + 1;
      cVar4 = FUN_0019a450();
      uVar13 = uVar13 & 0x7fffffff;
      if (cVar4 == '\0') {
        if (uVar13 < uVar9) {
          lVar11 = 8;
          goto LAB_0019a044;
        }
      }
      else {
        lVar11 = (ulong)(uVar13 < uVar9) << 3;
LAB_0019a044:
        iVar2 = *(int *)(*plVar1 + 4);
        if (uVar13 < uVar9) {
          uVar9 = iVar2 + 1;
        }
        else {
          uVar9 = *(uint *)(*plVar1 + 8) & 0x7fffffff;
        }
        FUN_0019a608(plVar1,iVar2,uVar9,lVar11);
      }
      lVar6 = *plVar1;
      lVar11 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 4;
      if (lVar6 + lVar11 != 0) {
        *(undefined4 *)(lVar6 + lVar11) = 0xffffffff;
      }
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    this = *(QAbstractAnimation **)(lVar7 + 0xa0);
    FUN_0019a7a4(plVar1);
    lVar6 = *plVar1;
    lVar11 = *(long *)(lVar6 + 0x10);
    uVar5 = QAbstractAnimation::currentTime(this);
    pQVar10 = *(QObject **)(lVar7 + 8);
    *(undefined4 *)(lVar6 + lVar11 + (long)iVar2 * 4) = uVar5;
    QObject::disconnect(*(QObject **)(lVar7 + 0xa0),(char *)0x0,pQVar10,
                        "1_q_uncontrolledAnimationFinished()");
    if (*(int *)(lVar7 + 0x74) == 0) {
      lVar11 = *(long *)(lVar7 + 0xa0);
      cVar4 = FUN_0019a450(*(undefined8 *)(lVar7 + 0x98));
      if (cVar4 != '\0') {
        FUN_0019a814(lVar7 + 0x98,*(undefined4 *)(*(long *)(lVar7 + 0x98) + 4));
      }
      if (lVar11 == *(long *)(*(long *)(lVar7 + 0x98) +
                              (long)*(int *)(*(long *)(lVar7 + 0x98) + 0xc) * 8 + 8))
      goto LAB_0019a118;
    }
    iVar2 = *(int *)(lVar7 + 0xa8);
    if (*(int *)(lVar7 + 0x74) == 1) {
      if (iVar2 == 0) {
LAB_0019a118:
        QAbstractAnimation::stop(this_00);
        return;
      }
    }
    else if (*(int *)(lVar7 + 0x74) == 0) {
      iVar2 = iVar2 + 1;
      goto LAB_0019a13c;
    }
    iVar2 = iVar2 + -1;
LAB_0019a13c:
    FUN_001998b4(lVar7,iVar2,0);
    return;
  }
  if (param_2 == 0xc) {
    puVar12 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      param_3 = *(int *)param_4[1];
      goto joined_r0x0019a200;
    }
  }
  else {
    if (param_2 == 10) {
      if (*(code **)param_4[1] != QSequentialAnimationGroup::currentAnimationChanged) {
        return;
      }
      if (((undefined8 *)param_4[1])[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (param_2 != 0xb) {
      if (param_2 != 1) {
        return;
      }
      if (param_3 == 0) {
        param_4 = (undefined8 *)*param_4;
        uVar8 = QSequentialAnimationGroup::currentAnimation(param_1);
        *param_4 = uVar8;
        return;
      }
      return;
    }
    puVar12 = (undefined4 *)*param_4;
joined_r0x0019a200:
    if (param_3 == 0) {
      uVar5 = FUN_0019a478();
      goto LAB_0019a19c;
    }
  }
  uVar5 = 0xffffffff;
LAB_0019a19c:
  *puVar12 = uVar5;
  return;
}

