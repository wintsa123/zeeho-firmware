// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010348
// 地址：0x10348
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void FUN_00010348(int param_1)

{
  code *pcVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x230) != 0)) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1d))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1035e);
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0x22c) = 0;
  return;
}
