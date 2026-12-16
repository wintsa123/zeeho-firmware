// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCursor::QCursor，根据条件分支处理，返回处理结果。
// 名称：FUN_41aedd4e
// 地址：0x41aedd4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QCursor * FUN_41aedd4e(QCursor *param_1,QCursor *param_2)

{
  if (param_2 == (QCursor *)0x0) {
    QCursor::QCursor(param_1);
  }
  else {
    QCursor::QCursor(param_1,param_2);
  }
  return param_1;
}
