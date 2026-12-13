// 功能：功能未能确认；可见对 QMetaMethod::parameterCount、memcpy 的调用。
// rea decompile_all
// name: QQmlMetaObject::methodParameterTypes
// address: 0x2f89a8
// body: available
// range: 0x2f89a8-0x2f8b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaObject::methodParameterTypes(QMetaMethod const&, QVarLengthArray<int, 9>*, QByteArray*)
   const */

undefined8 __thiscall
QQmlMetaObject::methodParameterTypes
          (QQmlMetaObject *this,QMetaMethod *param_1,QVarLengthArray *param_2,QByteArray *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  QByteArray *pQVar8;
  ulong uVar9;
  QVarLengthArray *__src;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 *local_8;
  
  iVar4 = QMetaMethod::parameterCount();
  uVar1 = iVar4 + 1;
  __src = *(QVarLengthArray **)(param_2 + 8);
  uVar2 = *(uint *)(param_2 + 4);
  if ((int)uVar1 < (int)*(uint *)(param_2 + 4)) {
    uVar2 = uVar1;
  }
  if (*(int *)param_2 < (int)uVar1) {
    if ((int)uVar1 < 10) {
      *(undefined4 *)param_2 = 9;
      *(QVarLengthArray **)(param_2 + 8) = param_2 + 0x10;
    }
    else {
      pvVar6 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
      *(uint *)param_2 = uVar1;
      *(void **)(param_2 + 8) = pvVar6;
    }
    *(undefined4 *)(param_2 + 4) = 0;
    memcpy(*(void **)(param_2 + 8),__src,
           -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
  }
  *(uint *)(param_2 + 4) = uVar2;
  if ((__src != param_2 + 0x10) && (__src != *(QVarLengthArray **)(param_2 + 8))) {
    free(__src);
  }
  *(uint *)(param_2 + 4) = uVar1;
  **(int **)(param_2 + 8) = iVar4;
  uVar9 = 0;
  local_18 = &QListData::shared_null;
  do {
    if (iVar4 <= (int)uVar9) {
      uVar7 = *(undefined8 *)(param_2 + 8);
LAB_002f8b54:
      FUN_001c0a84(&local_18);
      return uVar7;
    }
    iVar5 = QMetaMethod::parameterType((int)param_1);
    if (iVar5 == 0) {
      if (*(int *)((long)local_18 + 0xc) == *(int *)(local_18 + 1)) {
        QMetaMethod::parameterTypes();
        local_8 = local_18;
        local_18 = puStack_10;
        puStack_10 = &QListData::shared_null;
        FUN_001c0a84(&local_8);
        FUN_001c0a84(&puStack_10);
      }
      uVar7 = FUN_001c02cc(&local_18,uVar9 & 0xffffffff);
      cVar3 = FUN_002f72d8(*(ulong *)this & 0xfffffffffffffffc,uVar7);
      if (cVar3 == '\0') {
        if (param_3 != (QByteArray *)0x0) {
          pQVar8 = (QByteArray *)FUN_001c02cc(&local_18,uVar9 & 0xffffffff);
          QByteArray::operator=(param_3,pQVar8);
        }
        uVar7 = 0;
        goto LAB_002f8b54;
      }
LAB_002f8b3c:
      iVar5 = 2;
    }
    else {
      cVar3 = FUN_002f6f88();
      if (cVar3 != '\0') goto LAB_002f8b3c;
    }
    uVar9 = uVar9 + 1;
    *(int *)(*(long *)(param_2 + 8) + uVar9 * 4) = iVar5;
  } while( true );
}

