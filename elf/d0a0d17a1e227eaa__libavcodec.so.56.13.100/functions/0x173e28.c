// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173588，读写参数对象字段。
// 名称：FUN_00173e28
// 地址：0x173e28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00173e28(int param_1,int param_2,int param_3)

{
  int extraout_r3;
  int iVar1;
  int iVar2;

  iVar1 = param_1 + param_3 * 8;
  FUN_00173588();
  iVar2 = param_2 + extraout_r3 * 8;
  FUN_00173588(param_1 + 8,param_2 + 8);
  FUN_00173588(iVar1,iVar2);
  FUN_00173588(iVar1 + 8,iVar2 + 8);
  return;
}
