// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41f9e6a8
// 地址：0x41f9e6a8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9e6a8(undefined4 *param_1,ActivityInfo_ *param_2)

{
  ActivityInfo_ *this;

  this = operator_new(0xc);
  spappframework::ActivityInfo_::ActivityInfo_(this,param_2);
  *param_1 = this;
  return;
}
