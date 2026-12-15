// 功能：线程退出时的 TLS 清理回调：先调用 FUN_004fb758 清理随机数状态，再把结果交给 FUN_004fbaf6 上报/处理。
// 名称：FUN_004f9368
// 地址：0x4f9368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004f9368(void)

{
  undefined4 uVar1;

  uVar1 = FUN_004fb758();
  FUN_004fbaf6(uVar1);
  return;
}
