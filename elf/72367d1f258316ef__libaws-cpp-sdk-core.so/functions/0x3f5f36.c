// 功能：非原子引用计数加法：读取 *p 旧值后写回 *p+=delta 并返回旧值，作为无线程安全需求时的快速路径。
// 名称：FUN_003f5f36
// 地址：0x3f5f36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003f5f36(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  return iVar1;
}
