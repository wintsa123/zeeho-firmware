// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012730
// 地址：0x12730
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void FUN_00012730(int *param_1)

{
  bool bVar1;

  if (param_1 != (int *)0x0) {
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = *param_1 + 1;
  }
  return;
}
