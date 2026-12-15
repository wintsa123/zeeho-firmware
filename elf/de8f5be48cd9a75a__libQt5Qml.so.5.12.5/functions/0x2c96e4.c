// 功能：功能未能确认；可见对 QMessageLogger::warning、QQmlExpression::engine 的调用。
// rea decompile_all
// name: FUN_002c96e4
// address: 0x2c96e4
// body: available
// range: 0x2c96e4-0x2c98c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002c96e4(undefined8 *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  QQmlEnginePrivate *this;
  Value *pVVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  uint local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar8 = *(long *)(param_2 + 0x90);
  if (((lVar8 == 0) || (*(long *)(lVar8 + 8) == 0)) ||
     (((*(byte *)(lVar8 + 0x14) & 1) != 0 &&
      ((*(long *)(lVar8 + 0x40) != 0 &&
       ((*(byte *)(*(long *)(*(long *)(lVar8 + 0x40) + 8) + 0x20) >> 2 & 1) != 0)))))) {
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QQmlExpression: Attempted to evaluate an expression in an invalid context");
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 0x80000000;
  }
  else {
    lVar8 = QQmlExpression::engine(*(QQmlExpression **)(param_2 + 8));
    local_40 = 0;
    this = *(QQmlEnginePrivate **)(lVar8 + 8);
    pVVar2 = *(Value **)(lVar8 + 0x10);
    local_38 = 0x80000000;
    *(int *)(this + 0xd8) = *(int *)(this + 0xd8) + 1;
    uVar9 = *(undefined8 *)(pVVar2 + 8);
    uVar7 = FUN_002c9644(param_2,param_3);
    puVar10 = *(undefined8 **)(pVVar2 + 8);
    *(undefined8 **)(pVVar2 + 8) = puVar10 + 1;
    *puVar10 = uVar7;
    cVar6 = FUN_002c9b60(param_2 + 0x70);
    if (cVar6 == '\0') {
      QV4::ExecutionEngine::toVariant(pVVar2,(int)puVar10,true);
      uVar1 = local_38;
      local_20 = local_40;
      bVar5 = local_38._3_1_;
      bVar4 = local_38._3_1_ >> 6;
      local_40 = local_30;
      local_38 = local_28;
      local_30 = local_20;
      local_18 = CONCAT44(local_18._4_4_,uVar1) & 0xffffffff3fffffff;
      local_18._0_4_ = CONCAT13(bVar5 & 0x3f | (bVar4 & 1) << 6 | bVar5 & 0x80,(undefined3)local_18)
      ;
      local_28 = (uint)local_18;
      QVariant::~QVariant((QVariant *)&local_30);
    }
    *(undefined8 *)(pVVar2 + 8) = uVar9;
    iVar3 = *(int *)(this + 0xd8);
    *(int *)(this + 0xd8) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (*(long *)(*(long *)(*(long *)(this + 8) + 0x10) + 0x448) != 0)) {
      QQmlEnginePrivate::cleanupScarceResources(this);
    }
    *param_1 = local_40;
    uVar1 = *(uint *)(param_1 + 1) & 0xc0000000 | local_38 & 0x3fffffff;
    *(uint *)(param_1 + 1) = uVar1;
    bVar4 = local_38._3_1_ & 0x3f | (local_38._3_1_ >> 6 & 1) << 6;
    *(byte *)((long)param_1 + 0xb) = (byte)(uVar1 >> 0x18) & 0x80 | bVar4;
    *(byte *)((long)param_1 + 0xb) = bVar4 | local_38._3_1_ & 0x80;
    local_40 = 0;
    local_38 = 0x80000000;
    QVariant::~QVariant((QVariant *)&local_40);
  }
  return param_1;
}

