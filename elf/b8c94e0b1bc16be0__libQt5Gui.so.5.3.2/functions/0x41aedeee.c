// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPalette::QPalette，根据条件分支处理，返回处理结果。
// 名称：FUN_41aedeee
// 地址：0x41aedeee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPalette * FUN_41aedeee(QPalette *param_1,QPalette *param_2)

{
  if (param_2 == (QPalette *)0x0) {
    QPalette::QPalette(param_1);
  }
  else {
    QPalette::QPalette(param_1,param_2);
  }
  return param_1;
}
