// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QKeyMapper::~QKeyMapper，操作全局量 DAT_41bfa980，根据条件分支处理，返回处理结果。
// 名称：FUN_41aeb0a0
// 地址：0x41aeb0a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QKeyMapper * FUN_41aeb0a0(QKeyMapper *param_1)

{
  QKeyMapper::~QKeyMapper(param_1);
  if (DAT_41bfa980 == -1) {
    DAT_41bfa980 = -2;
  }
  return param_1;
}
