// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192ef10、FUN_4191feca、QBasicTimer::stop、FUN_4192eee0、FUN_41873c34，操作全局量 PTR_FUN_4192ef2c_1_41a2d06c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192ef2c
// 地址：0x4192ef2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4192ef2c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4192ef2c_1_41a2d06c;
  FUN_4192ef10(param_1 + 0xce);
  FUN_4191feca(param_1 + 0xcb);
  if (param_1[0xb4] != 0) {
    QBasicTimer::stop();
  }
  FUN_4192eee0(param_1 + 0xb1);
  FUN_4192eee0(param_1 + 0xb0);
  FUN_41873c34(param_1 + 0xaf);
  FUN_4187c7ce(param_1 + 0xae);
  FUN_4187c7ce(param_1 + 0xad);
  FUN_41927204(param_1);
  return param_1;
}
