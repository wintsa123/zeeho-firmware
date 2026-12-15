// 功能：QDBusAbstractInterfaceBase：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x2ed66
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterfaceBase::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDBusAbstractInterfaceBase::qt_metacall
          (QDBusAbstractInterfaceBase *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_58 [2];
  undefined4 local_50;
  QVariant aQStack_48 [20];
  undefined1 auStack_34 [24];

  iVar1 = QObject::qt_metacall();
  if ((-1 < iVar1) && (param_2 - 1U < 2)) {
    (*(code *)**(undefined4 **)this)(this);
    QMetaObject::property((int)auStack_34);
    puVar4 = (undefined4 *)param_4[2];
    if (param_2 == 2) {
      local_50 = 0x80000000;
      local_58[0] = 0;
      iVar1 = QMetaProperty::userType();
      iVar2 = FUN_0002ee90();
      if (iVar1 == iVar2) {
        QVariant::QVariant(aQStack_48,(QVariant *)*param_4);
      }
      else {
        iVar1 = QMetaProperty::userType();
        QVariant::QVariant(aQStack_48,iVar1,(void *)*param_4);
      }
      std::swap<QVariant::Private>((Private *)local_58,(Private *)aQStack_48);
      QVariant::~QVariant(aQStack_48);
      uVar3 = FUN_0002dcb0(*(undefined4 *)(this + 4),auStack_34,local_58);
      *puVar4 = uVar3;
      QVariant::~QVariant((QVariant *)local_58);
    }
    else {
      iVar1 = FUN_0002e874(*(undefined4 *)(this + 4),auStack_34,*param_4);
      if ((iVar1 == 0) && (param_4[1] != 0)) {
        *puVar4 = 0;
        QVariant::clear();
      }
    }
    iVar1 = -1;
  }
  return iVar1;
}
