// 功能：功能未能确认；可见对 QQmlPropertyCache::property、QVariant::QVariant 的调用。
// rea decompile_all
// name: QQmlInterceptorMetaObject::intercept
// address: 0x2bbbcc
// body: available
// range: 0x2bbbcc-0x2bbdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlInterceptorMetaObject::intercept(QMetaObject::Call, int, void**) */

undefined8 __thiscall
QQmlInterceptorMetaObject::intercept
          (QQmlInterceptorMetaObject *this,int param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  QObject *pQVar6;
  QObject *this_00;
  long *plVar7;
  code *pcVar8;
  QVariant aQStack_50 [16];
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [16];
  QObject aQStack_20 [32];
  
  if (param_2 != 2) {
    return 0;
  }
  plVar7 = *(long **)(this + 0x50);
  if ((plVar7 != (long *)0x0) && ((*(uint *)param_4[3] & 1) == 0)) {
    this_00 = aQStack_20;
    do {
      uVar1 = *(uint *)(plVar7 + 1);
      if (uVar1 == 0xffffffff) {
        if (param_3 == 0xffffffff) {
          iVar4 = -1;
          goto LAB_002bbc4c;
        }
      }
      else if (param_3 == (uVar1 & 0xffff)) {
        iVar4 = ((int)uVar1 >> 0x10) + -1;
LAB_002bbc4c:
        lVar5 = FUN_001c05e8(*(undefined8 *)(this + 0x38),0);
        lVar5 = QQmlPropertyCache::property(*(QQmlPropertyCache **)(lVar5 + 0x78),param_3);
        uVar2 = *(ushort *)(lVar5 + 6);
        if (uVar2 != 0) {
          if (iVar4 == -1) {
            pcVar8 = *(code **)(*plVar7 + 0x18);
            ::QVariant::QVariant((QVariant *)this_00,(uint)uVar2,(void *)*param_4);
            (*pcVar8)(plVar7,this_00);
LAB_002bbd74:
            ::QVariant::~QVariant((QVariant *)this_00);
            return 1;
          }
          pQVar6 = (QObject *)QQmlValueTypeFactory::valueType((uint)uVar2);
          iVar4 = (*(code *)**(undefined8 **)pQVar6)();
          QMetaObject::property(iVar4);
          ::QVariant::QVariant(aQStack_50,(uint)uVar2,(void *)*param_4);
          QQmlValueType::read(pQVar6,(int)*(undefined8 *)(this + 0x38));
          QMetaProperty::read(this_00);
          QQmlValueType::setValue((QVariant *)pQVar6);
          QMetaProperty::read(this_00);
          cVar3 = ::QVariant::cmp(aQStack_30);
          if (cVar3 == '\0') {
            QMetaProperty::write(this_00,(QVariant *)pQVar6);
            QQmlValueType::write((QQmlValueType *)pQVar6,*(undefined8 *)(this + 0x38),param_3,3);
            (**(code **)(*plVar7 + 0x18))(plVar7,aQStack_30);
            ::QVariant::~QVariant(aQStack_30);
            ::QVariant::~QVariant(aQStack_40);
            this_00 = (QObject *)aQStack_50;
            goto LAB_002bbd74;
          }
          ::QVariant::~QVariant(aQStack_30);
          ::QVariant::~QVariant(aQStack_40);
          ::QVariant::~QVariant(aQStack_50);
        }
      }
      plVar7 = (long *)plVar7[2];
    } while (plVar7 != (long *)0x0);
  }
  return 0;
}

