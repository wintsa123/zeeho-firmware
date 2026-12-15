// 功能：实现 QStringList_filter：处理相关业务逻辑；调用 QtPrivate::QStringList_filter、QStringMatcher::QStringMatcher、FUN_41513156、FUN_414f55d0、QStringMatcher::indexIn，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：QStringList_filter
// 地址：0x41512d68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_filter(QStringList const*, QString const&, Qt::CaseSensitivity) */

QtPrivate * __thiscall
QtPrivate::QStringList_filter
          (QtPrivate *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QString aQStack_424 [1040];

  QStringMatcher::QStringMatcher((QStringMatcher *)aQStack_424,param_2,param_4);
  *(undefined1 **)this = QListData::shared_null;
  for (iVar3 = 0; iVar1 = FUN_41513156(param_1), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    iVar1 = FUN_414f55d0(param_1,iVar3);
    iVar1 = QStringMatcher::indexIn(aQStack_424,iVar1);
    if (iVar1 != -1) {
      uVar2 = FUN_414f55d0(param_1,iVar3);
      FUN_414dc9cc(this,uVar2);
    }
  }
  QStringMatcher::~QStringMatcher((QStringMatcher *)aQStack_424);
  return this;
}
