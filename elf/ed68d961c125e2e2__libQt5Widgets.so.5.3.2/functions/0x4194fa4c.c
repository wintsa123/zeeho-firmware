// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194fa1a、FUN_4194f97c。
// 名称：FUN_4194fa4c
// 地址：0x4194fa4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194fa4c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_4194fa1a();
  FUN_4194f97c(param_1,iVar1 + param_2 * 4,1,param_3);
  return;
}
