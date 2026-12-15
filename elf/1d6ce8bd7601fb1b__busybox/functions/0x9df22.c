// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009df22
// 地址：0x9df22
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009df22(int *param_1,int param_2)

{
  bool bVar1;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  DataMemoryBarrier(0x1b);
  return;
}
