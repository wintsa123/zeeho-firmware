// 功能：功能未能确认；可见对 Object::virtualGet、QObjectMethod::create 的调用。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::virtualGet
// address: 0x316a78
// body: available
// range: 0x316a78-0x316d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::virtualGet(QV4::Managed const*, QV4::PropertyKey, QV4::Value const*,
   bool*) */

ulong QV4::QQmlValueTypeWrapper::virtualGet
                (long *param_1,ulong param_2,undefined8 param_3,undefined1 *param_4)

{
  short sVar1;
  char cVar2;
  ulong uVar3;
  String *pSVar4;
  undefined8 uVar5;
  long lVar6;
  QQmlPropertyData *pQVar7;
  QQmlValueTypeWrapper *pQVar8;
  ExecutionEngine *this;
  undefined8 *puVar9;
  int local_3c;
  long local_38;
  undefined8 local_30;
  undefined4 local_28;
  QVariant *local_20;
  undefined8 uStack_18;
  QString *local_10;
  undefined8 uStack_8;
  
  cVar2 = FUN_0023d848();
  if (cVar2 == '\0') {
    uVar3 = Object::virtualGet(param_1,param_2,param_3,param_4);
    return uVar3;
  }
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  puVar9 = *(undefined8 **)(this + 8);
  local_10 = (QString *)param_2;
  if (param_2 >> 0x31 != 0) {
    local_10 = (QString *)0x0;
  }
  *(undefined8 **)(this + 8) = puVar9 + 1;
  pSVar4 = Value::as<QV4::String>((Value *)&local_10);
  if (pSVar4 == (String *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)pSVar4;
  }
  *puVar9 = uVar5;
  lVar6 = FUN_00317604(param_1);
  if ((lVar6 == 0) || (cVar2 = FUN_00315a8c(), cVar2 != '\0')) {
    local_10 = (QString *)puVar9;
    pQVar7 = QQmlPropertyCache::property<QV4::String*>
                       (*(QQmlPropertyCache **)(*param_1 + 0x28),(String **)&local_10,(QObject *)0x0
                        ,(QQmlContextData *)0x0);
    if (pQVar7 == (QQmlPropertyData *)0x0) {
      uVar3 = Object::virtualGet(param_1,param_2,param_3,param_4);
    }
    else {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
      pQVar8 = (QQmlValueTypeWrapper *)*param_1;
      local_3c = (int)*(short *)(pQVar7 + 4);
      if (((byte)pQVar7[2] & 0x1e) == 2) {
        uVar3 = QObjectMethod::create(*(ExecutionContext **)(this + 0x408),pQVar8,local_3c);
      }
      else {
        local_38 = *(long *)(*(long *)(pQVar8 + 0x28) + 0x88);
        QQmlMetaObject::resolveGadgetMethodOrPropertyIndex(1,&local_38,&local_3c);
        sVar1 = *(short *)(pQVar7 + 6);
        if (sVar1 == 6) {
          uStack_8 = 0;
          local_10 = (QString *)&local_20;
          (**(code **)(local_38 + 0x18))
                    (*(undefined8 *)(pQVar8 + 0x18),1,local_3c,(Value *)&local_10);
          if (NAN((double)local_20)) {
            local_20 = (QVariant *)0x7ff8000000000000;
          }
          uVar3 = (ulong)local_20 ^ 0xfffc000000000000;
        }
        else if ((sVar1 == 2) || (((byte)pQVar7[2] & 0x1e) == 6)) {
          uStack_8 = 0;
          local_10 = (QString *)&local_20;
          (**(code **)(local_38 + 0x18))
                    (*(undefined8 *)(pQVar8 + 0x18),1,local_3c,(Value *)&local_10);
          uVar3 = (ulong)local_20 & 0xffffffff | 0x3800000000000;
        }
        else if (sVar1 == 10) {
          uStack_8 = 0;
          local_20 = (QVariant *)&QArrayData::shared_null;
          local_10 = (QString *)&local_20;
          (**(code **)(local_38 + 0x18))
                    (*(undefined8 *)(pQVar8 + 0x18),1,local_3c,(Value *)&local_10);
          uVar3 = ExecutionEngine::newString(this,(QString *)&local_20);
          FUN_001be5ec((QString *)&local_20);
        }
        else if (sVar1 == 1) {
          uStack_8 = 0;
          local_10 = (QString *)&local_20;
          (**(code **)(local_38 + 0x18))
                    (*(undefined8 *)(pQVar8 + 0x18),1,local_3c,(Value *)&local_10);
          uVar3 = (ulong)local_20 & 0xff | 0x3000000000000;
        }
        else {
          local_30 = 0;
          local_28 = 0x80000000;
          local_20 = (QVariant *)0x0;
          uStack_18 = 0;
          if (*(ushort *)(pQVar7 + 6) == 0x29) {
            local_20 = (QVariant *)&local_30;
          }
          else {
            ::QVariant::QVariant((QVariant *)&local_10,(uint)*(ushort *)(pQVar7 + 6),(void *)0x0);
            std::swap<QVariant::Private>((Private *)&local_30,(Private *)&local_10);
            ::QVariant::~QVariant((QVariant *)&local_10);
            local_20 = (QVariant *)::QVariant::data();
          }
          (**(code **)(local_38 + 0x18))
                    (*(undefined8 *)(pQVar8 + 0x18),1,local_3c,(QString *)&local_20);
          uVar3 = ExecutionEngine::fromVariant(this,(QVariant *)&local_30);
          ::QVariant::~QVariant((QVariant *)&local_30);
        }
      }
    }
  }
  else {
    uVar3 = 0;
  }
  *(undefined8 **)(this + 8) = puVar9;
  return uVar3;
}

