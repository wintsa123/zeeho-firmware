// 功能：调用 ECIntegration::stop 并返回其结果。
// 名称：stop
// 地址：0x5db34
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::stop() */

undefined4 __thiscall ECSink::stop(ECSink *this)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::stop(*(ECIntegration **)this);
  return uVar1;
}
