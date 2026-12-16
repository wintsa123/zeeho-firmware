// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSqlRecord::count、FUN_00028ffa、FUN_00028cf8、FUN_0002a350、QSqlRecord::value，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029084
// 地址：0x29084
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00029084(int param_1,QSqlRecord *param_2)

{
  bool bVar1;
  int iVar2;
  QVariant *pQVar3;
  QSqlRecord aQStack_50 [16];
  QSqlRecord aQStack_40 [32];

  for (pQVar3 = (QVariant *)0x0; iVar2 = QSqlRecord::count(param_2), (int)pQVar3 < iVar2;
      pQVar3 = pQVar3 + 1) {
    FUN_00028ffa(aQStack_40,*(undefined4 *)(param_1 + 0x1b4),pQVar3);
    iVar2 = FUN_00028cf8(aQStack_40);
    FUN_0002a350(aQStack_40);
    if (iVar2 != 0) {
      QSqlRecord::value(aQStack_50,(int)param_2);
      bVar1 = (bool)QSqlRecord::isGenerated(param_2,(int)pQVar3);
      QSqlRecord::field(aQStack_40,param_1 + 0x1b8);
      QSqlRecord::replace(param_2,(int)pQVar3,(QSqlField *)aQStack_40);
      QSqlField::~QSqlField((QSqlField *)aQStack_40);
      QSqlRecord::setValue((int)param_2,pQVar3);
      QSqlRecord::setGenerated(param_2,(int)pQVar3,bVar1);
      QVariant::~QVariant((QVariant *)aQStack_50);
    }
  }
  return;
}
