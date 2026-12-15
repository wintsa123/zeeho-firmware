// 功能：返回待写队列队首项的结束写标志（写项偏移 0x14）
// 名称：FUN_00441f28
// 地址：0x441f28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00441f28(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00441eb8(param_1);
  return *(undefined1 *)(iVar1 + 0x14);
}
