// 功能：功能未能确认；可见对 QVariant、QVariant::cmp 的调用。
// rea decompile_all
// name: QQmlOpenMetaObject::metaCall
// address: 0x2bace4
// body: available
// range: 0x2bace4-0x2baee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlOpenMetaObject::metaCall(QObject*, QMetaObject::Call, int, void**) */

undefined8 __thiscall
QQmlOpenMetaObject::metaCall
          (QQmlOpenMetaObject *this,QObject *param_1,int param_3,int param_4,undefined8 *param_5)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar5 = *(long *)(this + 0x38);
  if ((1 < param_3 - 1U) || (iVar1 = **(int **)(*(long *)(lVar5 + 0x20) + 0x30), param_4 < iVar1)) {
    plVar4 = *(long **)(lVar5 + 8);
    if (plVar4 == (long *)0x0) {
      uVar6 = (**(code **)(*(long *)param_1 + 0x10))(param_1,param_3,param_4,param_5);
    }
    else {
      uVar6 = (**(code **)(*plVar4 + 0x20))(plVar4,param_1,param_3,param_4,param_5);
    }
    return uVar6;
  }
  param_4 = param_4 - iVar1;
  if (param_3 == 1) {
    (**(code **)(*(long *)this + 0x40))(this,param_4);
    param_5 = (undefined8 *)*param_5;
    FUN_002bb818((QVariant *)&local_20,*(undefined8 *)(this + 0x38),param_4);
    local_10 = *param_5;
    uVar2 = *(uint *)(param_5 + 1);
    *param_5 = local_20;
    *(undefined4 *)(param_5 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_5 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_5 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    ::QVariant::~QVariant((QVariant *)&local_20);
  }
  else {
    lVar5 = *(long *)(lVar5 + 0x10);
    if (param_4 < *(int *)(lVar5 + 4)) {
      FUN_002bb18c((QVariant *)&local_10,lVar5 + *(long *)(lVar5 + 0x10) + (long)param_4 * 0x28);
      cVar3 = ::QVariant::cmp((QVariant *)&local_10);
      ::QVariant::~QVariant((QVariant *)&local_10);
      if (cVar3 != '\0') {
        return 0xffffffff;
      }
    }
    (**(code **)(*(long *)this + 0x48))(this,param_4);
    uVar6 = *(undefined8 *)(this + 0x38);
    (**(code **)(*(long *)this + 0x50))((QVariant *)&local_10,this,param_4,*param_5);
    FUN_002bb844(uVar6,param_4,(QVariant *)&local_10);
    ::QVariant::~QVariant((QVariant *)&local_10);
    (**(code **)(*(long *)this + 0x58))(this,param_4);
    QMetaObject::activate
              (param_1,param_4 + *(int *)(*(long *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30)
                                         + 4),(void **)0x0);
  }
  return 0xffffffff;
}

