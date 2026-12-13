// 功能：功能未能确认；可见对 QQuickFlickable::contentX、QQuickFlickable::contentY 的调用。
// rea decompile_all
// name: FUN_00353858
// address: 0x353858
// body: available
// range: 0x353858-0x353d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00353858(long *param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  QQuickItemViewTransitioner *this;
  QQuickFlickable *this_00;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if ((*(byte *)(param_1 + 0xe3) >> 4 & 1) != 0) {
    return;
  }
  this_00 = (QQuickFlickable *)param_1[1];
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 0x10;
  uVar9 = QQuickFlickable::contentX(this_00);
  uVar10 = QQuickFlickable::contentY(this_00);
  uVar11 = QQuickItem::width((QQuickItem *)this_00);
  uStack_68 = QQuickItem::height((QQuickItem *)this_00);
  local_80 = uVar9;
  uStack_78 = uVar10;
  local_70 = uVar11;
  cVar2 = FUN_00351900(param_1);
  if ((cVar2 == '\0') && (iVar3 = FUN_00229c8c(param_1 + 0xb2), iVar3 == 0)) {
    (**(code **)(*param_1 + 0x98))(param_1);
    pcVar8 = *(code **)(*param_1 + 0x158);
    FUN_00350204(param_1);
    (*pcVar8)(param_1);
    (**(code **)(*param_1 + 0xa0))(param_1);
    if (param_1[0xdf] != 0) {
      *(undefined1 *)(param_1[0xdf] + 0x148) = 0;
    }
  }
  else {
    if (((*(byte *)((long)param_1 + 0x719) >> 6 & 1) != 0) &&
       (((QQuickItemViewTransitioner *)param_1[0xdf] != (QQuickItemViewTransitioner *)0x0 &&
        (cVar2 = QQuickItemViewTransitioner::canTransition
                           ((QQuickItemViewTransitioner *)param_1[0xdf],4,0), cVar2 != '\0')))) {
      for (iVar3 = 0; iVar4 = FUN_00229c8c(param_1 + 0xb2), iVar3 < iVar4; iVar3 = iVar3 + 1) {
        puVar7 = (undefined8 *)FUN_00357e80(param_1 + 0xb2,iVar3);
        FUN_0034ed68(*puVar7,param_1[0xdf],4,0);
      }
    }
    local_60[0] = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    local_30[0] = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    cVar2 = FUN_00354808(param_1,local_60,local_30);
    if ((cVar2 == '\0') && ((*(byte *)(param_1 + 0xe3) >> 6 & 1) == 0)) {
      if ((*(byte *)((long)param_1 + 0x719) >> 4 & 1) != 0) {
        *(byte *)((long)param_1 + 0x719) = *(byte *)((long)param_1 + 0x719) & 0xef;
        FUN_00353368(param_1);
      }
    }
    else {
      *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xbf;
      if (((QQuickItemViewTransitioner *)param_1[0xdf] != (QQuickItemViewTransitioner *)0x0) &&
         (cVar2 = QQuickItemViewTransitioner::canTransition
                            ((QQuickItemViewTransitioner *)param_1[0xdf],1,1), cVar2 != '\0')) {
        FUN_00353368(param_1);
        FUN_003571b8(&local_90,param_1 + 0xb2);
        FUN_003571e0(&puStack_88,param_1 + 0xb2);
        for (; puStack_88 != local_90; local_90 = local_90 + 1) {
          uVar9 = *local_90;
          cVar2 = FUN_0034ebfc(uVar9);
          if (cVar2 == '\0') {
            FUN_0034ed68(uVar9,param_1[0xdf],1,1);
          }
        }
      }
      (**(code **)(*param_1 + 0x1e8))(param_1);
      (**(code **)(*param_1 + 0x1a8))(param_1,0);
      iVar3 = FUN_00350d78(param_1);
      FUN_00353368(param_1);
      FUN_003570f0(param_1);
      (**(code **)(*param_1 + 0x140))(param_1);
      cVar2 = QQuickFlickable::isMoving(this_00);
      if (((cVar2 == '\0') && (cVar2 = QQuickFlickable::isFlicking(this_00), cVar2 == '\0')) &&
         (cVar2 = (**(code **)(*param_1 + 0x150))(param_1), cVar2 == '\0')) {
        (**(code **)(*param_1 + 0x160))(param_1);
        FUN_00353368(param_1);
      }
      (**(code **)(*param_1 + 0x118))(param_1);
      (**(code **)(*param_1 + 0x120))(param_1);
      (**(code **)(*param_1 + 0xa0))(param_1);
      FUN_00350b1c(param_1);
      if ((QQuickItemViewTransitioner *)param_1[0xdf] != (QQuickItemViewTransitioner *)0x0) {
        if ((iVar3 != -1) &&
           ((cVar2 = QQuickItemViewTransitioner::canTransition
                               ((QQuickItemViewTransitioner *)param_1[0xdf],3,0), cVar2 != '\0' ||
            (cVar2 = QQuickItemViewTransitioner::canTransition
                               ((QQuickItemViewTransitioner *)param_1[0xdf],4,0), cVar2 != '\0'))))
        {
          (**(code **)(*param_1 + 0x1c8))(param_1,iVar3,local_60,local_30);
        }
        plVar1 = param_1 + 0xe0;
        FUN_003537a0(param_1);
        FUN_0035759c(plVar1);
        puVar7 = (undefined8 *)(param_1[0xe0] + *(long *)(param_1[0xe0] + 0x10));
        while( true ) {
          FUN_0035759c(plVar1);
          lVar5 = *plVar1;
          iVar3 = *(int *)(lVar5 + 4);
          if (puVar7 == (undefined8 *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)iVar3 * 8)) break;
          cVar2 = FUN_003508bc(param_1,*puVar7,&local_80);
          if (*(int *)(*plVar1 + 4) < iVar3) {
            puVar6 = puVar7;
          }
          else {
            puVar6 = puVar7 + 1;
            if (cVar2 == '\0') {
              (**(code **)(*param_1 + 0xb0))(param_1,*puVar7);
              puVar6 = (undefined8 *)FUN_0035760c(plVar1,puVar7,puVar7 + 1);
            }
          }
          puVar7 = puVar6;
        }
        for (iVar3 = 0; iVar4 = FUN_00229c8c(param_1 + 0xb2), iVar3 < iVar4; iVar3 = iVar3 + 1) {
          puVar7 = (undefined8 *)FUN_00357e80(param_1 + 0xb2,iVar3);
          FUN_0034ec58(*puVar7,param_1[0xdf]);
        }
        for (lVar5 = 0; (int)lVar5 < *(int *)(*plVar1 + 4); lVar5 = lVar5 + 1) {
          FUN_0035759c(plVar1);
          FUN_0034ec58(*(undefined8 *)(*plVar1 + lVar5 * 8 + *(long *)(*plVar1 + 0x10)),
                       param_1[0xdf]);
        }
        this = (QQuickItemViewTransitioner *)param_1[0xdf];
        this[0x148] = (QQuickItemViewTransitioner)0x0;
        QQuickItemViewTransitioner::resetTargetLists(this);
      }
      *(byte *)((long)param_1 + 0x719) = *(byte *)((long)param_1 + 0x719) & 0xbf;
    }
  }
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xef;
  return;
}

