// 功能：调用 QObject::connect 连接 Qt 信号与接收端。
// 名称：FUN_41bba920
// 地址：0x41bba920
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bba920(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;

  uStack_c = param_4;
  QObject::connect((Connection *)&uStack_c,*(undefined4 *)(param_1 + 4),
                   "2dataChanged(QModelIndex,QModelIndex)",*(undefined4 *)(param_1 + 4),
                   "1_q_emitItemChanged(QModelIndex,QModelIndex)",0,param_3);
  QMetaObject::Connection::~Connection((Connection *)&uStack_c);
  return;
}
