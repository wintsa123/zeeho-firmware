// 功能：将调用转交给 OALWorkQueue::shutdown。
// 名称：FUN_000545cc
// 地址：0x545cc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void FUN_000545cc(int param_1)

{
  OALWorkQueue::shutdown((OALWorkQueue *)(param_1 + 0x1c));
  return;
}
