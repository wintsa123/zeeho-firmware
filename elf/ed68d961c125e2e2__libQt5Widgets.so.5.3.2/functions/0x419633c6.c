// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__，操作全局量 DAT_41a2800c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419633c6
// 地址：0x419633c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419633c6(undefined4 *param_1)

{
  *param_1 = &DAT_41a2800c;
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete__((void *)param_1[3]);
  }
  return param_1;
}
