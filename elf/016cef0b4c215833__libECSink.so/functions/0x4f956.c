// 功能：返回表达式 this + 0x10 的值。
// 名称：eventCenter
// 地址：0x4f956
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::eventCenter() */

ECIntegration * __thiscall ECIntegration::eventCenter(ECIntegration *this)

{
  return this + 0x10;
}
