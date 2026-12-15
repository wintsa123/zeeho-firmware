// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00020ba4、FUN_00020b32、QSqlDatabase::QSqlDatabase、QSqlDatabase::~QSqlDatabase、FUN_0001f4a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020df6
// 地址：0x20df6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlDatabase * FUN_00020df6(QSqlDatabase *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piStack_24;
  undefined4 uStack_20;

  piStack_24 = param_2;
  uStack_20 = param_3;
  if (*(int *)(*param_2 + 0xc) != 0) {
    FUN_00020ba4(param_2);
    piVar1 = (int *)FUN_00020b32(param_2,param_3,0);
    if (*piVar1 != *param_2) {
      QSqlDatabase::QSqlDatabase((QSqlDatabase *)&piStack_24,(QSqlDatabase *)(*piVar1 + 0xc));
      piVar3 = (int *)*piVar1;
      iVar4 = *piVar3;
      QSqlDatabase::~QSqlDatabase((QSqlDatabase *)(piVar3 + 3));
      FUN_0001f4a6(piVar3 + 2);
      QHashData::freeNode((void *)*param_2);
      *piVar1 = iVar4;
      iVar4 = *param_2;
      iVar2 = *(int *)(iVar4 + 0xc) + -1;
      *(int *)(iVar4 + 0xc) = iVar2;
      if (iVar2 <= *(int *)(iVar4 + 0x18) >> 3) {
        FUN_0001f756();
      }
      QSqlDatabase::QSqlDatabase(param_1,(QSqlDatabase *)&piStack_24);
      QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&piStack_24);
      return param_1;
    }
  }
  QSqlDatabase::QSqlDatabase(param_1);
  return param_1;
}
