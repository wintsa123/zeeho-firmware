// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41935204、QBasicTimer::stop、FUN_41927204，操作全局量 PTR_FUN_419316a4_1_41a2d2a0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419316a4
// 地址：0x419316a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419316a4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_419316a4_1_41a2d2a0;
  if ((int *)param_1[0xa7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa7] + 4))();
  }
  FUN_41935204(param_1 + 0xb7);
  if (param_1[0xb6] != 0) {
    QBasicTimer::stop();
  }
  FUN_41927204(param_1);
  return param_1;
}
