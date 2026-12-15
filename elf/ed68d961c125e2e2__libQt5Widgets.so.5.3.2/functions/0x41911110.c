// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41911110
// 地址：0x41911110
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41911110(QDataStream *param_1,int param_2,int param_3)

{
  QDataStream *local_10;
  QDataStream *local_c;

  if (param_3 == 0) {
    local_10 = param_1;
    local_c = (QDataStream *)param_2;
    QDataStream::operator>>(param_1,(int *)&local_10);
  }
  else {
    local_10 = (QDataStream *)0x0;
    local_c = (QDataStream *)0x0;
    operator>>(param_1,(QPoint *)&local_10);
    if (param_2 != 1) {
      return local_c;
    }
  }
  return local_10;
}
