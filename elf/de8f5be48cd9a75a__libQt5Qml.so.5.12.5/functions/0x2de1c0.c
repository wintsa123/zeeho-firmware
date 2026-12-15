// 功能：功能未能确认；可见对 QMetaObjectBuilder::QMetaObjectBuilder、QMetaObjectBuilder::setFlags 的调用。
// rea decompile_all
// name: FUN_002de1c0
// address: 0x2de1c0
// body: available
// range: 0x2de1c0-0x2de523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002de1c0(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_38 [8];
  undefined8 *local_30;
  QMetaObjectBuilder aQStack_28 [16];
  undefined1 local_18 [16];
  undefined8 local_8;
  
  if ((*(byte *)(param_1 + 100) & 1) != 0) {
    return;
  }
  uVar4 = FUN_002d7a54();
  FUN_002a403c(auStack_38,uVar4);
  auVar10._8_8_ = local_18._8_8_;
  auVar10._0_8_ = local_18._0_8_;
  if (((*(byte *)(param_1 + 100) & 1) != 0) ||
     (local_30 = *(undefined8 **)(param_1 + 0x58), local_18 = auVar10, local_30 == (undefined8 *)0x0
     )) {
LAB_002de438:
    FUN_002a4078(auStack_38);
    return;
  }
  lVar8 = param_1 + 0x68;
  if ((*(int *)(param_1 + 4) == 0) && (*(long *)(*(long *)(param_1 + 8) + 0x20) != 0)) {
    QMetaObjectBuilder::QMetaObjectBuilder(aQStack_28);
    uVar4 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x28);
    FUN_002d8ca8(aQStack_28,uVar4,uVar4);
    QMetaObjectBuilder::setFlags(aQStack_28,1);
    local_18._0_8_ = QMetaObjectBuilder::toMetaObject();
    *(undefined8 **)local_18._0_8_ = local_30;
    local_8 = 0;
    local_18._8_8_ = *(undefined8 *)(*(long *)(param_1 + 8) + 0x20);
    FUN_002e19d4(lVar8,local_18);
    QMetaObjectBuilder::~QMetaObjectBuilder(aQStack_28);
  }
  for (local_30 = (undefined8 *)*local_30; local_30 != (undefined8 *)0x0;
      local_30 = (undefined8 *)*local_30) {
    lVar5 = FUN_002d7458();
    lVar5 = FUN_002e02e8(lVar5 + 0x30,&local_30);
    if (((lVar5 != 0) && (*(int *)(lVar5 + 4) == 0)) &&
       (*(long *)(*(long *)(lVar5 + 8) + 0x20) != 0)) {
      QMetaObjectBuilder::QMetaObjectBuilder(aQStack_28);
      FUN_002d8ca8(aQStack_28,*(undefined8 *)(*(long *)(lVar5 + 8) + 0x28),
                   *(undefined8 *)(lVar5 + 0x58),*(undefined8 *)(param_1 + 0x58));
      QMetaObjectBuilder::setFlags(aQStack_28,1);
      plVar6 = (long *)QMetaObjectBuilder::toMetaObject();
      *plVar6 = *(long *)(param_1 + 0x58);
      if (*(int *)(*(long *)(param_1 + 0x68) + 0xc) != *(int *)(*(long *)(param_1 + 0x68) + 8)) {
        iVar1 = FUN_001c02bc(lVar8);
        puVar7 = (undefined8 *)FUN_001c02cc(lVar8,iVar1 + -1);
        **(undefined8 **)*puVar7 = plVar6;
      }
      local_18._8_8_ = *(undefined8 *)(*(long *)(lVar5 + 8) + 0x20);
      local_8 = 0;
      local_18._0_8_ = plVar6;
      FUN_002e19d4(lVar8,local_18);
      QMetaObjectBuilder::~QMetaObjectBuilder(aQStack_28);
    }
  }
  for (iVar1 = 0; iVar2 = FUN_001c02bc(lVar8), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    FUN_001c02cc(lVar8,iVar1);
    lVar5 = FUN_002df75c(lVar8,iVar1);
    uVar3 = QMetaObject::propertyOffset();
    *(undefined4 *)(lVar5 + 0x10) = uVar3;
    FUN_001c02cc(lVar8,iVar1);
    lVar5 = FUN_002df75c(lVar8,iVar1);
    uVar3 = QMetaObject::methodOffset();
    *(undefined4 *)(lVar5 + 0x14) = uVar3;
  }
  if (*(int *)(*(long *)(param_1 + 0x68) + 0xc) == *(int *)(*(long *)(param_1 + 0x68) + 8)) {
    plVar6 = *(long **)(param_1 + 0x58);
  }
  else {
    puVar7 = (undefined8 *)FUN_001c02cc(lVar8,0);
    plVar6 = *(long **)*puVar7;
  }
  iVar1 = 0;
  while( true ) {
    if (*(char *)(param_1 + 0x4c) != '\0') goto LAB_002de424;
    iVar2 = QMetaObject::propertyCount();
    if (iVar2 <= iVar1) break;
    plVar9 = plVar6;
    do {
      iVar2 = QMetaObject::propertyOffset();
      iVar2 = iVar1 - iVar2;
      if (-1 < iVar2) {
        lVar8 = plVar9[2];
        if ((iVar2 < *(int *)(lVar8 + 0x18)) &&
           ((*(uint *)(lVar8 + (long)(iVar2 * 3 + *(int *)(lVar8 + 0x1c)) * 4 + 8) >> 0x17 & 1) != 0
           )) {
          *(undefined1 *)(param_1 + 0x4c) = 1;
        }
        break;
      }
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
    iVar1 = iVar1 + 1;
  }
  for (iVar1 = 0;
      (*(char *)(param_1 + 0x4c) == '\0' && (iVar2 = QMetaObject::methodCount(), iVar1 < iVar2));
      iVar1 = iVar1 + 1) {
    auVar10 = QMetaObject::method((int)plVar6);
    local_18 = auVar10;
    iVar2 = QMetaMethod::revision();
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x4c) = 1;
    }
  }
LAB_002de424:
  *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) | 1;
  FUN_002a4078(auStack_38);
  goto LAB_002de438;
}

