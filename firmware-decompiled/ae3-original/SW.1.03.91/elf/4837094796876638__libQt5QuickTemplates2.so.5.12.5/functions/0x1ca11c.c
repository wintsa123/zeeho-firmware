// 功能：功能未能确认；可见对 QListData::remove、QV4::QObjectWrapper::wrap 的调用。
// rea decompile_all
// name: QQuickStackView::push
// address: 0x1ca11c
// body: available
// range: 0x1ca11c-0x1ca48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStackView::push(QQmlV4Function*) */

void __thiscall QQuickStackView::push(QQuickStackView *this,QQmlV4Function *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  ExecutionEngine *pEVar10;
  undefined8 uVar11;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 *local_b0;
  long local_a8;
  undefined1 auStack_a0 [16];
  ExecutionEngine *local_90;
  undefined8 uStack_88;
  undefined8 *local_80 [8];
  undefined *local_40 [8];
  
  lVar8 = *(long *)(this + 8);
  local_40[0] = &DAT_001f0de0;
  FUN_001ca9b8(auStack_a0,lVar8 + 0x1e8,local_40);
  FUN_0018cba8(local_40);
  iVar4 = (int)*(undefined8 *)(*(long *)param_1 + 0x28);
  if (iVar4 < 1) {
    local_40[0] = &DAT_001f0e08;
    FUN_001cae3c(lVar8,local_40);
    FUN_0018cba8(local_40);
    **(undefined8 **)(param_1 + 8) = 0x2800000000000;
    goto LAB_001ca1b4;
  }
  pEVar10 = *(ExecutionEngine **)(param_1 + 0x10);
  uStack_88 = *(undefined8 *)(pEVar10 + 8);
  local_40[0] = *(undefined **)(*(long *)param_1 + (long)(iVar4 + -1) * 8 + 0x30);
  iVar4 = *(int *)(*(long *)(lVar8 + 0x210) + 4);
  local_90 = pEVar10;
  FUN_001af0ac(&local_b8,&local_90,local_40);
  cVar3 = FUN_001ca770(local_b8);
  if (cVar3 == '\0') {
    uVar9 = (uint)(iVar4 != 0);
  }
  else {
    uVar9 = FUN_001ca850(local_b8);
  }
  iVar4 = 0;
  local_b0 = &QListData::shared_null;
  FUN_001cb46c(&local_a8,lVar8,0,param_1,&local_b0);
  while( true ) {
    puVar6 = local_b0;
    iVar1 = *(int *)(local_a8 + 8);
    if (*(int *)(local_a8 + 0xc) - iVar1 <= iVar4) break;
    if ((*(long *)(*(long *)(local_a8 + ((long)iVar4 + (long)iVar1) * 8 + 0x10) + 0x40) == 0) ||
       (lVar5 = FUN_001caf38(lVar8), lVar5 == 0)) {
      iVar4 = iVar4 + 1;
    }
    else if (-1 < iVar4) {
      if (iVar4 < *(int *)(local_a8 + 0xc) - *(int *)(local_a8 + 8)) {
        cVar3 = FUN_001a2358();
        if (cVar3 != '\0') {
          FUN_001cad80(&local_a8,*(undefined4 *)(local_a8 + 4));
        }
        QListData::remove((int)&local_a8);
      }
    }
  }
  iVar4 = *(int *)((long)local_b0 + 0xc);
  if (iVar4 == *(int *)(local_b0 + 1)) {
    if (*(int *)(local_a8 + 0xc) == iVar1) {
      local_40[0] = &DAT_001f0e48;
      FUN_001cae3c(lVar8,local_40);
      FUN_0018cba8(local_40);
      goto LAB_001ca468;
    }
    if (*(int *)(*(long *)(lVar8 + 0x210) + 4) == 0) {
      local_c8 = 0;
    }
    else {
      puVar6 = (undefined8 *)FUN_001cac80(lVar8 + 0x210);
      local_c8 = *puVar6;
    }
    uVar2 = *(undefined4 *)(*(long *)(lVar8 + 0x210) + 4);
    cVar3 = FUN_001cba10(lVar8,&local_a8);
    if (cVar3 != '\0') {
      FUN_001cb1c8(lVar8,*(undefined4 *)(*(long *)(lVar8 + 0x210) + 4),uVar2);
      puVar6 = (undefined8 *)FUN_001cac80(lVar8 + 0x210);
      uVar11 = *puVar6;
      FUN_001c89f0(local_80,uVar9,uVar11,this);
      FUN_001c89d0(local_40,uVar9,local_c8,this);
      FUN_001cb09c(lVar8,local_80,local_40,uVar9 == 0);
      FUN_001caec8(lVar8,uVar11);
    }
    if (*(QObject **)(lVar8 + 0x1f8) == (QObject *)0x0) goto LAB_001ca468;
    local_40[0] = (undefined *)QV4::QObjectWrapper::wrap(pEVar10,*(QObject **)(lVar8 + 0x1f8));
    FUN_001af0ac(local_80,&local_90,local_40);
    uVar11 = *local_80[0];
    puVar6 = *(undefined8 **)(param_1 + 8);
  }
  else {
    puVar7 = (undefined8 *)FUN_0019d760(&local_b0);
    for (; puVar7 != puVar6 + (long)iVar4 + 2; puVar7 = puVar7 + 1) {
      FUN_001cae3c(lVar8,puVar7);
    }
LAB_001ca468:
    puVar6 = *(undefined8 **)(param_1 + 8);
    uVar11 = 0x2800000000000;
  }
  *puVar6 = uVar11;
  FUN_001ca900(&local_a8);
  FUN_001ca88c(&local_b0);
  *(undefined8 *)(local_90 + 8) = uStack_88;
LAB_001ca1b4:
  FUN_001ca9f8(auStack_a0);
  return;
}

