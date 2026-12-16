// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QIcon::QIcon，根据条件分支处理，返回处理结果。
// 名称：FUN_41aede94
// 地址：0x41aede94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_41aede94(QIcon *param_1,QIcon *param_2)

{
  if (param_2 == (QIcon *)0x0) {
    QIcon::QIcon(param_1);
  }
  else {
    QIcon::QIcon(param_1,param_2);
  }
  return param_1;
}
