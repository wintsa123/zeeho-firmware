// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c688，返回处理结果。
// 名称：FUN_0004a780
// 地址：0x4a780
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0004a780(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0003c688(param_1,param_2,0x400,0,0);
  return iVar1 != 0;
}
