// 功能：功能未能确认；可见对 QV4::QObjectWrapper::wrap 的调用。
// rea decompile_all
// name: QQuickStackView::replace
// address: 0x1c9844
// body: available
// range: 0x1c9844-0x1c9bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStackView::replace(QQmlV4Function*) */

void __thiscall QQuickStackView::replace(QQuickStackView *this,QQmlV4Function *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  ExecutionEngine *pEVar10;
  undefined8 local_c8;
  long local_c0;
  undefined8 *local_b8;
  long local_b0;
  long local_a8;
  undefined1 auStack_a0 [16];
  ExecutionEngine *local_90;
  undefined8 uStack_88;
  undefined8 *local_80 [8];
  undefined *local_40 [8];
  
  local_40[0] = &DAT_001f0ca0;
  lVar9 = *(long *)(this + 8);
  FUN_001ca9b8(auStack_a0,lVar9 + 0x1e8,local_40);
  FUN_0018cba8(local_40);
  iVar4 = (int)*(undefined8 *)(*(long *)param_1 + 0x28);
  if (iVar4 < 1) {
    local_40[0] = &DAT_001f0cc8;
    FUN_001cae3c(lVar9,local_40);
    FUN_0018cba8(local_40);
    **(undefined8 **)(param_1 + 8) = 0x2800000000000;
    goto LAB_001c98d8;
  }
  pEVar10 = *(ExecutionEngine **)(param_1 + 0x10);
  uStack_88 = *(undefined8 *)(pEVar10 + 8);
  local_40[0] = *(undefined **)(*(long *)param_1 + (long)(iVar4 + -1) * 8 + 0x30);
  iVar4 = *(int *)(*(long *)(lVar9 + 0x210) + 4);
  local_90 = pEVar10;
  FUN_001af0ac(&local_c8,&local_90,local_40);
  iVar4 = (uint)(iVar4 != 0) << 1;
  cVar3 = FUN_001ca770(local_c8);
  if (cVar3 != '\0') {
    iVar4 = FUN_001ca850(local_c8);
  }
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 1) {
    local_40[0] = (undefined *)0x0;
  }
  else {
    local_40[0] = *(undefined **)(*(long *)param_1 + 0x30);
  }
  FUN_001af0ac(&local_c0,&local_90,local_40);
  if (*(int *)(local_c0 + 4) == 0x28000) {
    lVar5 = FUN_001ca990(lVar9 + 0x210,0);
LAB_001c99a4:
    bVar2 = lVar5 != 0;
  }
  else {
    cVar3 = FUN_001ca770();
    if (cVar3 == '\0') {
      lVar5 = FUN_001cb414(lVar9,local_c0);
      goto LAB_001c99a4;
    }
    lVar5 = 0;
    bVar2 = false;
  }
  local_b8 = &QListData::shared_null;
  FUN_001cb46c(&local_b0,lVar9,bVar2,param_1,&local_b8);
  puVar6 = local_b8;
  iVar1 = *(int *)((long)local_b8 + 0xc);
  if (iVar1 == *(int *)(local_b8 + 1)) {
    if (*(int *)(local_b0 + 0xc) == *(int *)(local_b0 + 8)) {
      local_40[0] = &DAT_001f0d08;
      FUN_001cae3c(lVar9,local_40);
      FUN_0018cba8(local_40);
      goto LAB_001c9bd8;
    }
    iVar1 = *(int *)(*(long *)(lVar9 + 0x210) + 4);
    local_a8 = 0;
    if (iVar1 != 0) {
      local_a8 = FUN_001cace8(lVar9 + 0x210);
    }
    if (local_a8 == lVar5) {
      cVar3 = FUN_001cba10(lVar9,&local_b0);
    }
    else {
      cVar3 = FUN_001cbbac(lVar9,lVar5,&local_b0);
    }
    if (cVar3 != '\0') {
      FUN_001cb1c8(lVar9,*(undefined4 *)(*(long *)(lVar9 + 0x210) + 4),iVar1);
      if (local_a8 != 0) {
        *(undefined1 *)(local_a8 + 0x65) = 1;
        FUN_001c9714(lVar9 + 0x200,&local_a8);
      }
      puVar6 = (undefined8 *)FUN_001cac80(lVar9 + 0x210);
      uVar7 = *puVar6;
      FUN_001c8a10(local_80,iVar4,local_a8,this);
      FUN_001c8a34(local_40,iVar4,uVar7,this);
      FUN_001cb09c(lVar9,local_80,local_40,iVar4 == 0);
      FUN_001caec8(lVar9,uVar7);
    }
    if (*(QObject **)(lVar9 + 0x1f8) == (QObject *)0x0) goto LAB_001c9bd8;
    local_40[0] = (undefined *)QV4::QObjectWrapper::wrap(pEVar10,*(QObject **)(lVar9 + 0x1f8));
    FUN_001af0ac(local_80,&local_90,local_40);
    uVar7 = *local_80[0];
    puVar6 = *(undefined8 **)(param_1 + 8);
  }
  else {
    puVar8 = (undefined8 *)FUN_0019d760(&local_b8);
    for (; puVar6 + (long)iVar1 + 2 != puVar8; puVar8 = puVar8 + 1) {
      FUN_001cae3c(lVar9,puVar8);
    }
LAB_001c9bd8:
    puVar6 = *(undefined8 **)(param_1 + 8);
    uVar7 = 0x2800000000000;
  }
  *puVar6 = uVar7;
  FUN_001ca900(&local_b0);
  FUN_001ca88c(&local_b8);
  *(undefined8 *)(local_90 + 8) = uStack_88;
LAB_001c98d8:
  FUN_001ca9f8(auStack_a0);
  return;
}

