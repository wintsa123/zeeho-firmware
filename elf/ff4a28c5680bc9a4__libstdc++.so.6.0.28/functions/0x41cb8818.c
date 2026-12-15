// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_41cb86b0、sprintf、FUN_41cb87c0，使用字符串 """，并访问全局量 DAT_41d3d2d8，根据条件分支处理。
// 名称：FUN_41cb8818
// 地址：0x41cb8818
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cb8818(undefined4 param_1,int *param_2)

{
  int iVar1;
  char acStack_50 [64];

  if (*param_2 != 0) {
    FUN_41cb86b0(param_1,"\"",1);
    FUN_41cb86b0(param_1,*param_2,0xffffffff);
    FUN_41cb86b0(param_1,&DAT_41d3d2d8,2);
  }
  iVar1 = sprintf(acStack_50,"@ 0x%p {\n",(void *)param_2[2]);
  FUN_41cb86b0(param_1,acStack_50,iVar1);
  if (param_2[1] != 0) {
    FUN_41cb86b0(param_1,"  type = ",9);
    FUN_41cb87c0(param_1,param_2[1]);
  }
  return;
}
