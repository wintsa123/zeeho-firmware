// 功能：按值创建 future 实现对象，复制结果缓冲区并初始化为未完成
// 名称：aws_future_impl_new_by_value
// 地址：0x45a2ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_future_impl_new_by_value(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0045a220(param_1,param_2);
  *(byte *)(iVar1 + 0x83) = *(byte *)(iVar1 + 0x83) & 199;
  return iVar1;
}
