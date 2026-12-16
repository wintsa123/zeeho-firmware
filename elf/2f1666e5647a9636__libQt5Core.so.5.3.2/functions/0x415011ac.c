// 功能：实现 nativeCountryName：处理相关业务逻辑；调用 QLocale::nativeCountryName、FUN_414ff458、FUN_414fd468、QVariant::~QVariant、QVariant::isNull，根据条件分支处理，返回处理结果。
// 名称：nativeCountryName
// 地址：0x415011ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::nativeCountryName() const */

void QLocale::nativeCountryName(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_r1;
  int iVar3;
  QVariant aQStack_38 [16];
  undefined4 local_28 [2];
  undefined4 local_20;

  iVar3 = *(int *)*in_r1;
  iVar1 = FUN_414ff458();
  if (iVar3 == iVar1) {
    piVar2 = (int *)FUN_414fd468();
    local_20 = 0x80000000;
    local_28[0] = 0;
    (**(code **)(*piVar2 + 8))(aQStack_38,piVar2,0x25,(QVariant *)local_28);
    ::QVariant::~QVariant((QVariant *)local_28);
    iVar1 = ::QVariant::isNull(aQStack_38);
    if (iVar1 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant(aQStack_38);
      return;
    }
    ::QVariant::~QVariant(aQStack_38);
  }
  FUN_414fce48();
  return;
}
