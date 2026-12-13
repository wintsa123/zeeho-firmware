// 功能：功能未能确认；可见对 WeakValue、create 的调用。
// rea decompile_all
// name: QV4::QObjectWrapper::wrap_slowPath
// address: 0x2547c0
// body: available
// range: 0x2547c0-0x254a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::wrap_slowPath(QV4::ExecutionEngine*, QObject*) */

undefined8 QV4::QObjectWrapper::wrap_slowPath(ExecutionEngine *param_1,QObject *param_2)

{
  WeakValue *this;
  char cVar1;
  byte *pbVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  Object *pOVar6;
  QObject *pQVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *local_30;
  QObject *local_28;
  QObject *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 *puStack_8;
  
  pbVar2 = (byte *)FUN_001c05e8(param_2,1);
  if (pbVar2 == (byte *)0x0) {
    return 0;
  }
  this = (WeakValue *)(pbVar2 + 0x70);
  puVar8 = *(undefined8 **)(param_1 + 8);
  local_10 = param_1;
  puStack_8 = puVar8;
  cVar1 = FUN_00259de4(this);
  if ((cVar1 == '\0') ||
     (((*(int *)(pbVar2 + 0x5c) != *(int *)(param_1 + 0x438) && (*(int *)(pbVar2 + 0x5c) != 0)) &&
      ((*pbVar2 >> 4 & 1) != 0)))) {
    *(undefined8 **)(param_1 + 8) = puVar8 + 1;
    *puVar8 = 0;
    lVar9 = *(long *)(param_1 + 0x450);
    local_30 = puVar8;
    if ((lVar9 != 0) && ((*pbVar2 >> 4 & 1) != 0)) {
      local_20 = param_2;
      plVar4 = (long *)FUN_0025aecc(lVar9 + 0x10,&local_20,0);
      if (*(long *)(lVar9 + 0x10) == *plVar4) {
        local_18 = 0;
        WeakValue::~WeakValue((WeakValue *)&local_18);
LAB_0025495c:
        local_18 = 0;
      }
      else {
        puVar5 = *(undefined8 **)(*plVar4 + 0x18);
        if (puVar5 == (undefined8 *)0x0) goto LAB_0025495c;
        local_18 = *puVar5;
      }
      pOVar6 = Value::as<QV4::Object>((Value *)&local_18);
      if (pOVar6 == (Object *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)pOVar6;
      }
      *puVar8 = uVar3;
    }
    cVar1 = FUN_00259de4(this);
    lVar9 = FUN_002127a0(&local_30);
    if (cVar1 == '\0') {
      if (lVar9 == 0) {
        local_18 = create(param_1,param_2);
        pOVar6 = Value::as<QV4::Object>((Value *)&local_18);
        if (pOVar6 == (Object *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined8 *)pOVar6;
        }
        *puVar8 = uVar3;
        if (*(long *)(param_1 + 0x450) == 0) {
          pQVar7 = operator_new(0x18);
          QObject::QObject(pQVar7,(QObject *)0x0);
          *(QObject **)(param_1 + 0x450) = pQVar7;
          *(undefined8 **)(pQVar7 + 0x10) = &QHashData::shared_null;
          *(undefined ***)pQVar7 = &PTR_LAB_003f3d80;
        }
        FUN_002544d0(*(undefined8 *)(param_1 + 0x450),param_2,*puVar8);
        *pbVar2 = *pbVar2 | 0x10;
      }
    }
    else if (lVar9 == 0) {
      local_18 = create(param_1,param_2);
      FUN_00214bc4(&local_28,&local_10);
      pQVar7 = local_28;
      if (*(long *)(pbVar2 + 0x70) == 0) {
        WeakValue::allocVal(this,local_10);
      }
      **(undefined8 **)(pbVar2 + 0x70) = *(undefined8 *)pQVar7;
      *(undefined4 *)(pbVar2 + 0x5c) = *(undefined4 *)(param_1 + 0x438);
      goto LAB_00254900;
    }
    uVar3 = *puVar8;
  }
  else {
    local_18 = create(param_1,param_2);
    FUN_00214bc4(&local_20,&local_10);
    pQVar7 = local_20;
    if (*(long *)(pbVar2 + 0x70) == 0) {
      WeakValue::allocVal(this,local_10);
    }
    **(undefined8 **)(pbVar2 + 0x70) = *(undefined8 *)pQVar7;
    *(undefined4 *)(pbVar2 + 0x5c) = *(undefined4 *)(param_1 + 0x438);
    local_28 = local_20;
LAB_00254900:
    uVar3 = *(undefined8 *)local_28;
  }
  *(undefined8 **)(local_10 + 8) = puStack_8;
  return uVar3;
}

