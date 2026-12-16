// 功能：实现 keyAt：处理相关业务逻辑；调用 QJsonObject::keyAt、FUN_4158f640、FUN_41590914，返回处理结果。
// 名称：keyAt
// 地址：0x4158fec6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::keyAt(int) const */

int QJsonObject::keyAt(int param_1)

{
  undefined4 uVar1;
  int in_r1;

  uVar1 = FUN_4158f640(*(undefined4 *)(in_r1 + 4));
  FUN_41590914(param_1,uVar1);
  return param_1;
}
