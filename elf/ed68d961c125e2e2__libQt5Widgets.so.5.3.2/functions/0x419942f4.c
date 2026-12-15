// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDial::setNotchesVisible、QDial::setWrapping，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419942f4
// 地址：0x419942f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419942f4(QDial *param_1,int param_2,int param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
    QDial::setNotchesVisible(param_1,*(bool *)*(undefined4 *)(param_4 + 4));
    return;
  }
  if (param_3 == 1) {
    QDial::setWrapping(param_1,*(bool *)*(undefined4 *)(param_4 + 4));
    return;
  }
  return;
}
