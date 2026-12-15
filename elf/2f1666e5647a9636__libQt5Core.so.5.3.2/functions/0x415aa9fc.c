// 功能：实现 property：处理相关业务逻辑；调用 QObject::property、QMetaObject::indexOfProperty、QMetaObject::property、QMetaProperty::read、QByteArray::QByteArray，根据条件分支处理，返回处理结果。
// 名称：property
// 地址：0x415aa9fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::property(char const*) const */

char * QObject::property(char *param_1)

{
  QMetaObject *this;
  int iVar1;
  undefined4 *in_r1;
  char *in_r2;
  int iVar2;
  QByteArray aQStack_2c [20];

  iVar2 = in_r1[1];
  this = (QMetaObject *)(**(code **)*in_r1)();
  if ((in_r2 != (char *)0x0) && (this != (QMetaObject *)0x0)) {
    iVar1 = QMetaObject::indexOfProperty(this,in_r2);
    if (-1 < iVar1) {
      QMetaObject::property((int)aQStack_2c);
      QMetaProperty::read((QObject *)param_1);
      return param_1;
    }
    iVar1 = *(int *)(iVar2 + 0x1c);
    if (iVar1 == 0) {
      param_1[0] = '\0';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = -0x80;
      return param_1;
    }
    QByteArray::QByteArray(aQStack_2c,in_r2,-1);
    iVar1 = FUN_415ae458(iVar1 + 4,aQStack_2c,0);
    FUN_414d7bbc(aQStack_2c);
    if (-1 < iVar1) {
      iVar2 = *(int *)(*(int *)(iVar2 + 0x1c) + 8);
      if (iVar1 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
        ::QVariant::QVariant
                  ((QVariant *)param_1,
                   *(QVariant **)(iVar2 + (*(int *)(iVar2 + 8) + iVar1) * 4 + 0x10));
        return param_1;
      }
    }
  }
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = -0x80;
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  return param_1;
}
