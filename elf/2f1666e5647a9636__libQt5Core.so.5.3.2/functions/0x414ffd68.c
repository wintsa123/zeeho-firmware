// 功能：实现 measurementSystem：处理相关业务逻辑；调用 QLocale::measurementSystem、FUN_414ff458、FUN_414fd468、QVariant::~QVariant、QVariant::isNull，根据条件分支处理，返回处理结果。
// 名称：measurementSystem
// 地址：0x414ffd68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::measurementSystem() const */

undefined4 __thiscall QLocale::measurementSystem(QLocale *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  QVariant aQStack_38 [16];
  undefined4 local_28 [2];
  undefined4 local_20;

  iVar4 = **(int **)this;
  iVar1 = FUN_414ff458();
  if (iVar4 == iVar1) {
    piVar2 = (int *)FUN_414fd468();
    local_20 = 0x80000000;
    local_28[0] = 0;
    (**(code **)(*piVar2 + 8))(aQStack_38,piVar2,0x16,(QVariant *)local_28);
    ::QVariant::~QVariant((QVariant *)local_28);
    iVar1 = ::QVariant::isNull(aQStack_38);
    if (iVar1 == 0) {
      uVar3 = ::QVariant::toInt((bool *)aQStack_38);
      ::QVariant::~QVariant(aQStack_38);
      return uVar3;
    }
    ::QVariant::~QVariant(aQStack_38);
  }
  uVar3 = QLocalePrivate::measurementSystem(*(QLocalePrivate **)this);
  return uVar3;
}
