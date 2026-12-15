// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qsort，操作全局量 UNK_0001077d，根据条件分支处理。
// 名称：FUN_00010864
// 地址：0x10864
// 组件：getprop
// 反编译器：Ghidra 12.2

void FUN_00010864(size_t *param_1)

{
  if ((int)*param_1 < 1) {
    return;
  }
  qsort((void *)param_1[2],*param_1,4,(__compar_fn_t)&UNK_0001077d);
  return;
}
