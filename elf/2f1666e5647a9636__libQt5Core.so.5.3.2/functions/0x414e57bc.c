// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLocale::QLocale、QCollatorPrivate::cleanup，读写参数对象字段，返回处理结果。
// 名称：FUN_414e57bc
// 地址：0x414e57bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414e57bc(undefined4 *param_1)

{
  *param_1 = 1;
  QLocale::QLocale((QLocale *)(param_1 + 1));
  param_1[2] = 0;
  QCollatorPrivate::cleanup();
  return param_1;
}
