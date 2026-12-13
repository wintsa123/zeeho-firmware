// 功能：功能未能确认；可见对 QQmlPropertyCache::createMetaObject、QMetaObject::method 的调用。
// rea decompile_all
// name: QQmlMetaObject::methodParameterTypes
// address: 0x2faf24
// body: available
// range: 0x2faf24-0x2fb15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaObject::methodParameterTypes(int, QVarLengthArray<int, 9>*, QByteArray*) const */

long __thiscall
QQmlMetaObject::methodParameterTypes
          (QQmlMetaObject *this,int param_1,QVarLengthArray *param_2,QByteArray *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  QByteArray *pQVar9;
  QQmlPropertyCache *this_00;
  ulong uVar10;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  QMetaMethod local_10 [16];
  
  this_00 = (QQmlPropertyCache *)(*(ulong *)this & 0xfffffffffffffffc);
  if (((uint)*(ulong *)this >> 1 & 1) == 0) {
    for (; param_1 < *(int *)(this_00 + 0x1c); this_00 = *(QQmlPropertyCache **)(this_00 + 0x10)) {
    }
    lVar1 = *(long *)(this_00 + 0x30) +
            *(long *)(*(long *)(this_00 + 0x30) + 0x10) +
            (long)(param_1 - *(int *)(this_00 + 0x1c)) * 0x20;
    lVar6 = *(long *)(lVar1 + 0x10);
    if ((lVar6 == 0) || ((*(byte *)(lVar6 + 0x10) >> 1 & 1) == 0)) {
      uVar7 = QQmlPropertyCache::createMetaObject(this_00);
      local_10 = (QMetaMethod  [16])QMetaObject::method((int)uVar7);
      iVar4 = QMetaMethod::parameterCount();
      if (*(long *)(lVar1 + 0x10) == 0) {
        QMetaMethod::parameterNames();
        uVar8 = QQmlPropertyCache::createArgumentsObject(this_00,iVar4,(QList *)&local_18);
        FUN_001c0a84((QList *)&local_18);
        *(undefined8 *)(lVar1 + 0x10) = uVar8;
      }
      lVar6 = *(long *)(lVar1 + 0x10);
      local_28 = &QListData::shared_null;
      for (uVar10 = 0; (int)uVar10 < iVar4; uVar10 = uVar10 + 1) {
        iVar5 = QMetaMethod::parameterType((int)local_10);
        if (iVar5 == 0) {
          if (*(int *)((long)local_28 + 0xc) == *(int *)(local_28 + 1)) {
            QMetaMethod::parameterTypes();
            puVar2 = local_20;
            local_18 = local_28;
            local_20 = &QListData::shared_null;
            local_28 = puVar2;
            FUN_001c0a84(&local_18);
            FUN_001c0a84(&local_20);
          }
          uVar8 = FUN_001c02cc(&local_28,uVar10 & 0xffffffff);
          cVar3 = FUN_002f72d8(uVar7,uVar8);
          if (cVar3 == '\0') {
            if (param_3 != (QByteArray *)0x0) {
              pQVar9 = (QByteArray *)FUN_001c02cc(&local_28,uVar10 & 0xffffffff);
              QByteArray::operator=(param_3,pQVar9);
            }
            lVar6 = 0;
            goto LAB_002fb120;
          }
LAB_002fb0f8:
          iVar5 = 2;
        }
        else {
          cVar3 = FUN_002f6f88();
          if (cVar3 != '\0') goto LAB_002fb0f8;
        }
        *(int *)(lVar6 + uVar10 * 4 + 0x24) = iVar5;
      }
      *(byte *)(lVar6 + 0x10) = *(byte *)(lVar6 + 0x10) | 2;
      lVar6 = *(long *)(lVar1 + 0x10) + 0x20;
LAB_002fb120:
      FUN_001c0a84(&local_28);
    }
    else {
      lVar6 = lVar6 + 0x20;
    }
  }
  else {
    local_10 = (QMetaMethod  [16])QMetaObject::method((int)this_00);
    lVar6 = methodParameterTypes(this,local_10,param_2,param_3);
  }
  return lVar6;
}

