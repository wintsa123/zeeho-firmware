// 功能：实现 userProperty：处理相关业务逻辑；调用 QMetaObject::userProperty、propertyCount、QMetaProperty::QMetaProperty、property、QMetaProperty::isUser，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：userProperty
// 地址：0x4159deca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::userProperty() const */

void QMetaObject::userProperty(void)

{
  QMetaProperty *in_r0;
  int iVar1;
  int iVar2;
  QMetaObject *in_r1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  iVar1 = propertyCount(in_r1);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      QMetaProperty::QMetaProperty(in_r0);
      return;
    }
    property((int)&local_2c);
    iVar2 = QMetaProperty::isUser((QObject *)&local_2c);
  } while (iVar2 == 0);
  *(undefined4 *)in_r0 = local_2c;
  *(undefined4 *)(in_r0 + 4) = uStack_28;
  *(undefined4 *)(in_r0 + 8) = uStack_24;
  *(undefined4 *)(in_r0 + 0xc) = uStack_20;
  *(undefined4 *)(in_r0 + 0x10) = local_1c;
  return;
}
