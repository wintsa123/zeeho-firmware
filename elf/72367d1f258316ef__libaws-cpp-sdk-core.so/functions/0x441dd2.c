// 功能：判断流待写队列是否非空：查询流偏移 0x10c 的链表并取反结果
// 名称：FUN_00441dd2
// 地址：0x441dd2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00441dd2(int param_1)

{
  int iVar1;

  iVar1 = FUN_004400bc(param_1 + 0x10c);
  return iVar1 == 0;
}
