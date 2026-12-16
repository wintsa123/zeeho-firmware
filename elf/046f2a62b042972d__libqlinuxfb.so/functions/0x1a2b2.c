// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b12a、FUN_0001adc2、QImage::QImage，操作全局量 PTR_LAB_0001af64_1_00033878、PTR_LAB_0001a3cc_1_000338e4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a2b2
// 地址：0x1a2b2
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a2b2(undefined4 *param_1,undefined4 param_2)

{
  FUN_0001b12a();
  *param_1 = &PTR_LAB_0001af64_1_00033878;
  param_1[2] = &PTR_LAB_0001a3cc_1_000338e4;
  FUN_0001adc2(param_1 + 0x1a,param_2);
  param_1[0x1b] = 0xffffffff;
  QImage::QImage((QImage *)(param_1 + 0x1d));
  param_1[0x26] = 0;
  return param_1;
}
