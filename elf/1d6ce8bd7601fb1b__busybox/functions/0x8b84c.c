// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008b908，返回处理结果。
// 名称：FUN_0008b84c
// 地址：0x8b84c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008b84c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0008b934();
  FUN_0008b908(iVar1 + param_1,param_2);
  return param_1;
}
