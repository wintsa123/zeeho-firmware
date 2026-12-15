// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00020ba4、FUN_00020b32、QHashData::rehash、QHashData::allocateNode、FUN_0001f3dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020d5a
// 地址：0x20d5a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00020d5a(int *param_1,int *param_2,QSqlDatabase *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *local_24;
  QSqlDatabase *pQStack_20;

  local_24 = param_2;
  pQStack_20 = param_3;
  FUN_00020ba4();
  piVar2 = (int *)FUN_00020b32(param_1,param_2,&local_24);
  iVar3 = *piVar2;
  if (iVar3 == *param_1) {
    if (*(int *)(iVar3 + 0x18) <= *(int *)(iVar3 + 0xc)) {
      QHashData::rehash(iVar3);
      piVar2 = (int *)FUN_00020b32(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_2;
    FUN_0001f3dc();
    QSqlDatabase::QSqlDatabase((QSqlDatabase *)(piVar4 + 3),param_3);
    iVar3 = *param_1;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    QSqlDatabase::operator=((QSqlDatabase *)(iVar3 + 0xc),param_3);
    piVar4 = (int *)*piVar2;
  }
  return piVar4;
}
