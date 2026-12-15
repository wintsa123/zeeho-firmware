// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00031490
// 地址：0x31490
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_00031490(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;

  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x4c))(param_2);
  if (((piVar1 != (int *)0x0) && (param_3 == 0)) && (*piVar1 == 0)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
