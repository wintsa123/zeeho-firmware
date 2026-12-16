// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4638，返回处理结果。
// 名称：FUN_00093b68
// 地址：0x93b68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00093b68(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000a4638(param_3);
  iVar2 = FUN_000a4638(param_2);
  return (param_1 * (int)((ulonglong)((longlong)(iVar1 - iVar2) * (longlong)param_4) >> 0x20) * 2 +
          0x1000000 >> 0x19) << 1;
}
