// 功能：构造 QQmlListReference 对象。
// rea decompile_all
// name: QQmlListReference::QQmlListReference
// address: 0x30cdf0
// body: available
// range: 0x30cdf0-0x30cf87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListReference::QQmlListReference(QObject*, char const*, QQmlEngine*) */

void __thiscall
QQmlListReference::QQmlListReference
          (QQmlListReference *this,QObject *param_1,char *param_2,QQmlEngine *param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  QQmlEnginePrivate *this_00;
  long lVar8;
  ulong local_38;
  long local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  bVar2 = param_2 == (char *)0x0 || param_1 == (QObject *)0x0;
  *(undefined8 *)this = 0;
  if (param_2 != (char *)0x0 && param_1 != (QObject *)0x0) {
    local_20 = 0xffff00000000;
    local_18 = 0xffff0000ffffffff;
    local_10 = 0;
    uStack_8 = 0;
    sVar4 = strlen(param_2);
    local_30 = CONCAT44(local_30._4_4_,(int)sVar4);
    local_28 = param_2;
    lVar5 = QQmlPropertyCache::property
                      ((QJSEngine *)param_3,param_1,(QLatin1String *)&local_30,
                       (QQmlContextData *)0x0,(QQmlPropertyData *)&local_20);
    if ((lVar5 != 0) && ((*(byte *)(lVar5 + 2) & 0x1e) == 8)) {
      if ((param_3 == (QQmlEngine *)0x0) ||
         (this_00 = *(QQmlEnginePrivate **)(param_3 + 8), this_00 == (QQmlEnginePrivate *)0x0)) {
        iVar3 = QQmlMetaType::listType((uint)*(ushort *)(lVar5 + 6));
        if (iVar3 == -1) {
          return;
        }
        operator_new(0x60);
        uVar7 = FUN_0030cc28();
        *(undefined8 *)this = uVar7;
        FUN_002ce134(uVar7,param_1);
        lVar8 = *(long *)this;
        QQmlMetaType::qmlType((QQmlMetaType *)&local_30,iVar3,0);
        bVar2 = true;
        uVar6 = QQmlType::baseMetaObject((QQmlType *)&local_30);
        local_38 = uVar6 | 2;
      }
      else {
        iVar3 = QQmlEnginePrivate::listType(this_00,(uint)*(ushort *)(lVar5 + 6));
        if (iVar3 == -1) {
          return;
        }
        operator_new(0x60);
        uVar7 = FUN_0030cc28();
        *(undefined8 *)this = uVar7;
        FUN_002ce134(uVar7,param_1);
        lVar8 = *(long *)this;
        QQmlEnginePrivate::rawMetaObjectForType((int)this_00);
      }
      *(ulong *)(lVar8 + 0x10) = local_38;
      if (bVar2) {
        QQmlType::~QQmlType((QQmlType *)&local_30);
      }
      sVar1 = *(short *)(lVar5 + 4);
      local_30 = *(long *)this + 0x18;
      *(uint *)(*(long *)this + 0x58) = (uint)*(ushort *)(lVar5 + 6);
      local_28 = (char *)0x0;
      QMetaObject::metacall(param_1,1,(long)sVar1,(QLatin1String *)&local_30);
    }
  }
  return;
}

