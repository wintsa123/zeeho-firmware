// 功能：DisplayControl：设置 RearRatio。
// 名称：setRearRatio
// 地址：0x3c616
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setRearRatio(DisplayControl::DisAspectRatio) */

void __thiscall DisplayControl::setRearRatio(DisplayControl *this,undefined4 param_2)

{
  (*(code *)&LAB_0002f25c)(*(undefined4 *)(this + 8),0,param_2);
  return;
}
