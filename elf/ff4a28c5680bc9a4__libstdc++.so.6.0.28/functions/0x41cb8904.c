// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_41cb888c、strcmp、sprintf、FUN_41cb86b0，使用字符串 "address"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41cb8904
// 地址：0x41cb8904
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41cb8904(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char acStack_58 [68];

  iVar1 = FUN_41cb888c();
  if ((iVar1 == 0) && (iVar2 = strcmp(param_2,"address"), iVar2 == 0)) {
    iVar1 = sprintf(acStack_58,"%p",*(undefined4 *)(param_3 + 8));
    FUN_41cb86b0(param_1,acStack_58,iVar1);
    return 1;
  }
  return iVar1;
}
