// 功能：实现 record：处理相关业务逻辑；调用 QSqlQueryModel::record、QSqlRecord::QSqlRecord、QSqlRecord::count、QSqlRecord::setValue、QVariant::~QVariant，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：record
// 地址：0x2553c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::record(int) const */

int QSqlQueryModel::record(int param_1)

{
  int iVar1;
  int *in_r1;
  int in_r2;
  QVariant *pQVar2;
  QSqlRecord aQStack_4c [4];
  QVariant aQStack_48 [20];
  QVariant *pQStack_34;
  undefined4 local_30;

  if (in_r2 < 0) {
    QSqlRecord::QSqlRecord((QSqlRecord *)param_1,(QSqlRecord *)(in_r1[1] + 0x7c));
  }
  else {
    QSqlRecord::QSqlRecord(aQStack_4c,(QSqlRecord *)(in_r1[1] + 0x7c));
    for (pQVar2 = (QVariant *)0x0; iVar1 = QSqlRecord::count(aQStack_4c), (int)pQVar2 < iVar1;
        pQVar2 = pQVar2 + 1) {
      local_30 = 0;
      pQStack_34 = pQVar2;
      (**(code **)(*in_r1 + 0x48))(aQStack_48);
      QSqlRecord::setValue((int)aQStack_4c,pQVar2);
      QVariant::~QVariant(aQStack_48);
    }
    QSqlRecord::QSqlRecord((QSqlRecord *)param_1,aQStack_4c);
    QSqlRecord::~QSqlRecord(aQStack_4c);
  }
  return param_1;
}
