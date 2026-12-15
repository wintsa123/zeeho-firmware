// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c450，返回处理结果。
// 名称：FUN_0000c510
// 地址：0xc510
// 组件：gsettings
// 反编译器：Ghidra 12.2

bool FUN_0000c510(undefined4 param_1,int param_2)

{
  char cVar1;

  cVar1 = FUN_0000c450();
  return param_2 == cVar1;
}
