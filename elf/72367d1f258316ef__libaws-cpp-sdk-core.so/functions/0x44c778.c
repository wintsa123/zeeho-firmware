// 功能：顺序代理策略协商入口：保存用户数据、成功回调和失败回调，随后启动第一步策略协商
// 名称：FUN_0044c778
// 地址：0x44c778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044c778(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  *(undefined4 *)(iVar1 + 0x20) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = param_4;
  FUN_0044c6f2(param_1,param_2);
  return;
}
