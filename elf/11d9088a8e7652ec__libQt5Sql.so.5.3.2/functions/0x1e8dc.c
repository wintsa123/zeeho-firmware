// 功能：实现 finish：处理相关业务逻辑；调用 QSqlQuery::finish、isActive、QSqlError::QSqlError、QSqlError::~QSqlError、FUN_0001f4a6，根据条件分支处理，返回处理结果。
// 名称：finish
// 地址：0x1e8dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::finish() */

void __thiscall QSqlQuery::finish(QSqlQuery *this)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 *local_3c;
  undefined4 *puStack_38;
  undefined4 *local_34;
  QSqlError aQStack_30 [16];

  iVar1 = isActive(this);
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
    (**(code **)(**(int **)(*(int *)this + 4) + 0xc))(*(int **)(*(int *)this + 4),0xffffffff);
    (**(code **)(**(int **)(*(int *)this + 4) + 0x70))();
    (**(code **)(**(int **)(*(int *)this + 4) + 0x10))(*(int **)(*(int *)this + 4),0);
  }
  return;
}
