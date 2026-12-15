// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0001b21a，操作全局量 DAT_00034510，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c0ba
// 地址：0x1c0ba
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001c0ba(void)

{
  void *pvVar1;

  if (DAT_00034510 == (void *)0x0) {
    pvVar1 = operator_new(4);
    FUN_0001b21a();
    DAT_00034510 = pvVar1;
  }
  return DAT_00034510;
}
