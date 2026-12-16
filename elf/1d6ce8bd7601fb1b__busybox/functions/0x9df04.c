// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0009df1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009df04
// 地址：0x9df04
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009df04(int *param_1,int param_2,int param_3)

{
  bool bVar1;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    if (param_2 != *param_1) goto LAB_0009df1c;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = param_3;
LAB_0009df1c:
  DataMemoryBarrier(0x1b);
  return;
}
