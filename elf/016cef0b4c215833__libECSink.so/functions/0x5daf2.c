// 功能：析构 ECSink 对象。
// 名称：~ECSink
// 地址：0x5daf2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::~ECSink() */

ECSink * __thiscall ECSink::~ECSink(ECSink *this)

{
  ECIntegration *this_00;

  this_00 = *(ECIntegration **)this;
  if (this_00 != (ECIntegration *)0x0) {
    ECIntegration::~ECIntegration(this_00);
    operator_delete(this_00);
  }
  return this;
}
