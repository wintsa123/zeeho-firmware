// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41594e0c
// 地址：0x41594e0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41594e0c(undefined4 *param_1,QJsonObject *param_2)

{
  QJsonObject *this;

  this = operator_new(8);
  QJsonObject::QJsonObject(this,param_2);
  *param_1 = this;
  return;
}
