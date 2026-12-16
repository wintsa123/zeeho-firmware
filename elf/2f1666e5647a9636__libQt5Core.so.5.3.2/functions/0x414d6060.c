// 功能：实现 keyValueAt：处理相关业务逻辑；调用 QVariantAnimation::keyValueAt、FUN_414d5f90，返回处理结果。
// 名称：keyValueAt
// 地址：0x414d6060
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::keyValueAt(float) const */

QVariantAnimation * __thiscall QVariantAnimation::keyValueAt(QVariantAnimation *this,float param_1)

{
  int in_r1;

  FUN_414d5f90(this,*(undefined4 *)(in_r1 + 4));
  return this;
}
