// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDate::daysInMonth、QDate::year、QDate::month、QDate::QDate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c3918
// 地址：0x418c3918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDate * FUN_418c3918(QDate *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0xc);
  if (0x1e < iVar3) {
    iVar3 = 0x1f;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iVar1 = QDate::daysInMonth();
  if (iVar1 < iVar3) {
    iVar3 = QDate::daysInMonth();
  }
  iVar1 = QDate::year();
  iVar2 = QDate::month();
  QDate::QDate(param_1,iVar1,iVar2,iVar3);
  return param_1;
}
