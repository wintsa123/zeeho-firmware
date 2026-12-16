// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、hasExclusiveAccess，操作全局量 LAB_00073e58，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073e38
// 地址：0x73e38
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00073e38(int *param_1)

{
  bool bVar1;

  DataMemoryBarrier(0xf);
  do {
    if (*param_1 != 1) goto LAB_00073e58;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
LAB_00073e58:
  DataMemoryBarrier(0xf);
  return;
}
