// 功能：构造 QJsonObject 对象。
// 名称：QJsonObject
// 地址：0x4158ff2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::QJsonObject(QJsonObject const&) */

QJsonObject * __thiscall QJsonObject::QJsonObject(QJsonObject *this,QJsonObject *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414f55b6();
  }
  return this;
}
