// 功能：创建带指定协议版本与头集合的 HTTP 消息：调用 0x44eb44，设置消息方向/字段区指针并记录协议版本
// 名称：FUN_0044ebae
// 地址：0x44ebae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0044ebae(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0044eb44(param_1,param_2);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x1c) = iVar1 + 0x14;
    *(undefined4 *)(iVar1 + 0x10) = param_3;
  }
  return iVar1;
}
