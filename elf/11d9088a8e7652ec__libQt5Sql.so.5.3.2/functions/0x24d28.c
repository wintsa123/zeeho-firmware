// 功能：实现 data：处理相关业务逻辑；调用 QSqlCachedResult::data、QSqlResult::at、QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：data
// 地址：0x24d28
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::data(int) */

int QSqlCachedResult::data(int param_1)

{
  int iVar1;
  int iVar2;
  QSqlResult *in_r1;
  int in_r2;

  if (*(char *)(*(int *)(in_r1 + 8) + 0xc) == '\0') {
    iVar1 = QSqlResult::at(in_r1);
    iVar1 = *(int *)(*(int *)(in_r1 + 8) + 8) * iVar1 + in_r2;
  }
  else {
    iVar1 = in_r2;
  }
  if ((((in_r2 < *(int *)(*(int *)(in_r1 + 8) + 8)) && (-1 < in_r2)) &&
      (iVar2 = QSqlResult::at(in_r1), -1 < iVar2)) && (iVar1 < (*(int **)(in_r1 + 8))[1])) {
    iVar2 = **(int **)(in_r1 + 8);
    QVariant::QVariant((QVariant *)param_1,
                       (QVariant *)(iVar2 + *(int *)(iVar2 + 0xc) + iVar1 * 0x10));
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
