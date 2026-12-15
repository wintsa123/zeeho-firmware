// 功能：实现 metaType：处理相关业务逻辑；调用 QVariant::userType、QVariant::constData、QVariant::convert，根据条件分支处理，返回处理结果。
// 名称：metaType
// 地址：0x1c8fa
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::QVariantValueHelper<bool>::metaType(QVariant const&) */

uint __thiscall
QtPrivate::QVariantValueHelper<bool>::metaType(QVariantValueHelper<bool> *this,QVariant *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  iVar1 = QVariant::userType();
  if (iVar1 == 1) {
    pbVar2 = (byte *)QVariant::constData();
    uVar3 = (uint)*pbVar2;
  }
  else {
    iVar1 = QVariant::convert((int)this,(void *)0x1);
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = (uint)param_1 >> 0x18;
    }
  }
  return uVar3;
}
