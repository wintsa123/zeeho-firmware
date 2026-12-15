// 功能：功能未能确认；可见对 acquireId、QHashData::willGrow 的调用。
// rea decompile_all
// name: QAccessibleCache::insert
// address: 0x1f467c
// body: available
// range: 0x1f467c-0x1f49df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAccessibleCache::insert(QObject*, QAccessibleInterface*) const */

undefined4 __thiscall
QAccessibleCache::insert(QAccessibleCache *this,QObject *param_1,QAccessibleInterface *param_2)

{
  QAccessibleCache *pQVar1;
  undefined4 uVar2;
  char cVar3;
  long *plVar4;
  QHashData *pQVar5;
  long *plVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 uVar9;
  QAccessibleInterface *local_78 [2];
  undefined4 local_64;
  long local_60;
  QDebug aQStack_58 [8];
  long local_50;
  QDebug aQStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  ulong local_20 [4];
  
  local_78[0] = param_2;
  local_64 = acquireId(this);
  local_60 = (**(code **)(*(long *)local_78[0] + 0x18))();
  if (local_60 != 0) {
    pQVar1 = this + 0x20;
    FUN_001f4cd8(pQVar1);
    plVar4 = (long *)FUN_001f4dac(pQVar1,&local_60,(Connection *)local_20);
    pQVar5 = (QHashData *)*plVar4;
    if (pQVar5 == *(QHashData **)(this + 0x20)) {
      cVar3 = QHashData::willGrow(pQVar5);
      if (cVar3 != '\0') {
        plVar4 = (long *)FUN_001f4d5c(pQVar1,&local_60,local_20[0] & 0xffffffff);
      }
      uVar2 = (undefined4)local_20[0];
      plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x20));
      if (plVar6 != (long *)0x0) {
        *plVar6 = *plVar4;
        plVar6[2] = local_60;
        *(undefined4 *)(plVar6 + 1) = uVar2;
        *(undefined4 *)(plVar6 + 3) = local_64;
      }
      *plVar4 = (long)plVar6;
      *(int *)(*(long *)(this + 0x20) + 0x14) = *(int *)(*(long *)(this + 0x20) + 0x14) + 1;
    }
    else {
      *(undefined4 *)(pQVar5 + 0x18) = local_64;
    }
    lVar8 = local_60;
    local_28 = 0;
    local_40 = QObject::destroyed;
    uStack_38 = 0;
    local_30 = objectDestroyed;
    puVar7 = operator_new(0x20);
    *puVar7 = 1;
    *(undefined1 **)(puVar7 + 2) = &LAB_001f4b90;
    *(code **)(puVar7 + 4) = local_30;
    *(undefined8 *)(puVar7 + 6) = local_28;
    QObject::connectImpl
              ((Connection *)local_20,lVar8,&local_40,this,&local_30,puVar7,0,0,
               &QObject::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)local_20);
  }
  pQVar1 = this + 0x10;
  FUN_001f4de8(pQVar1);
  plVar4 = (long *)FUN_001f4ebc(pQVar1,&local_64,(Connection *)local_20);
  pQVar5 = (QHashData *)*plVar4;
  if (pQVar5 == *(QHashData **)(this + 0x10)) {
    cVar3 = QHashData::willGrow(pQVar5);
    if (cVar3 != '\0') {
      plVar4 = (long *)FUN_001f4e6c(pQVar1,&local_64,local_20[0] & 0xffffffff);
    }
    uVar2 = (undefined4)local_20[0];
    plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x10));
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar4;
      *(undefined4 *)((long)plVar6 + 0xc) = local_64;
      *(undefined4 *)(plVar6 + 1) = uVar2;
      plVar6[2] = (long)local_78[0];
    }
    *plVar4 = (long)plVar6;
    *(int *)(*(long *)(this + 0x10) + 0x14) = *(int *)(*(long *)(this + 0x10) + 0x14) + 1;
  }
  else {
    *(QAccessibleInterface **)(pQVar5 + 0x10) = local_78[0];
  }
  pQVar1 = this + 0x18;
  FUN_001f4ef0(pQVar1);
  plVar4 = (long *)FUN_001f4fc4(pQVar1,local_78,(Connection *)local_20);
  pQVar5 = (QHashData *)*plVar4;
  if (pQVar5 == *(QHashData **)(this + 0x18)) {
    cVar3 = QHashData::willGrow(pQVar5);
    if (cVar3 != '\0') {
      plVar4 = (long *)FUN_001f4f74(pQVar1,local_78,local_20[0] & 0xffffffff);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x18));
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar4;
      plVar6[2] = (long)local_78[0];
      *(undefined4 *)(plVar6 + 1) = (undefined4)local_20[0];
      *(undefined4 *)(plVar6 + 3) = local_64;
    }
    *plVar4 = (long)plVar6;
    *(int *)(*(long *)(this + 0x18) + 0x14) = *(int *)(*(long *)(this + 0x18) + 0x14) + 1;
  }
  else {
    *(undefined4 *)(pQVar5 + 0x18) = local_64;
  }
  lVar8 = FUN_001f41b4();
  if (*(char *)(lVar8 + 0x10) != '\0') {
    lVar8 = FUN_001f41b4();
    local_20[3] = *(undefined8 *)(lVar8 + 8);
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    QMessageLogger::debug();
    uVar9 = FUN_001f37f0(aQStack_58,"insert - id:");
    uVar9 = FUN_001f4c9c(uVar9,local_64);
    plVar4 = (long *)FUN_001f37f0(uVar9," iface:");
    local_50 = *plVar4;
    *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
    ::operator<<(aQStack_48,(QDebug *)&local_50,local_78[0]);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_58);
  }
  return local_64;
}

