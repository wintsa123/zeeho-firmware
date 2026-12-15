// 功能：实现 exec：处理相关业务逻辑；调用 QSqlQuery::exec、QSqlResult::resetBindCount、QSqlResult::lastError、QSqlError::isValid、QSqlError::~QSqlError，根据条件分支处理，返回处理结果。
// 名称：exec
// 地址：0x1e844
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::exec() */

void __thiscall QSqlQuery::exec(QSqlQuery *this)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 *local_3c;
  undefined4 *puStack_38;
  undefined4 *local_34;
  QSqlError aQStack_30 [16];

  QSqlResult::resetBindCount(*(QSqlResult **)(*(int *)this + 4));
  QSqlResult::lastError();
  iVar1 = QSqlError::isValid(aQStack_30);
  QSqlError::~QSqlError(aQStack_30);
  if (iVar1 != 0) {
    piVar2 = *(int **)(*(int *)this + 4);
    pcVar3 = *(code **)(*piVar2 + 0x14);
    local_3c = &QArrayData::shared_null;
    puStack_38 = &QArrayData::shared_null;
    local_34 = &QArrayData::shared_null;
    QSqlError::QSqlError(aQStack_30,&local_3c,&puStack_38,0,&local_34);
    (*pcVar3)(piVar2,aQStack_30);
    QSqlError::~QSqlError(aQStack_30);
    FUN_0001f4a6(&local_34);
    FUN_0001f4a6(&puStack_38);
    FUN_0001f4a6(&local_3c);
  }
  (**(code **)(**(int **)(*(int *)this + 4) + 0x24))();
  return;
}
