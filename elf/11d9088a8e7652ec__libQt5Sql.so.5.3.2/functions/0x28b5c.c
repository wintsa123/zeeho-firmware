// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028a06、FUN_000287b2、QSqlRecord::QSqlRecord、FUN_00028704、FUN_00028ada，根据条件分支处理，返回处理结果。
// 名称：FUN_00028b5c
// 地址：0x28b5c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00028b5c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  QSqlRecord aQStack_2c [4];
  undefined1 auStack_28 [16];

  FUN_00028a06();
  iVar1 = FUN_000287b2(*param_1,param_2);
  if (iVar1 == 0) {
    QSqlRecord::QSqlRecord(aQStack_2c);
    FUN_00028704(auStack_28,0,aQStack_2c);
    iVar1 = FUN_00028ada(param_1,param_2,auStack_28);
    FUN_00028734(auStack_28);
    QSqlRecord::~QSqlRecord(aQStack_2c);
  }
  return iVar1 + 0x10;
}
