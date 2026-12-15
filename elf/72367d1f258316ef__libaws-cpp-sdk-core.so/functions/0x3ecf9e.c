// 功能：非原子引用计数加法：直接读取 *param_1 旧值并写回旧值+param_2，返回旧值。
// 名称：FUN_003ecf9e
// 地址：0x3ecf9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003ecf9e(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  return iVar1;
}
