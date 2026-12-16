// 功能：实现 bindValue：初始化、分配或创建对象并建立所需关联；调用 QSqlResult::bindValue、FUN_00024228、FUN_0001f4a6、FUN_0002437c、FUN_000247a8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：bindValue
// 地址：0x23d4c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::bindValue(int, QVariant const&, QFlags<QSql::ParamTypeFlag>) */

void __thiscall QSqlResult::bindValue(QSqlResult *this,int param_1,QVariant *param_2,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_24;
  QVariant *pQStack_20;
  int iStack_1c;

  piVar4 = *(int **)(this + 4);
  piVar4[0xe] = 0;
  local_24 = param_1;
  pQStack_20 = param_2;
  iStack_1c = param_4;
  (**(code **)(*piVar4 + 8))(&iStack_1c,piVar4,param_1,*(code **)(*piVar4 + 8),this);
  piVar1 = (int *)FUN_00024228(piVar4 + 0x12,&iStack_1c);
  FUN_0001f4a6(&iStack_1c);
  iVar3 = *piVar1;
  piVar2 = (int *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4);
  do {
    if ((int *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4) == piVar2) {
      FUN_0002437c(piVar1,&local_24);
      break;
    }
    piVar2 = piVar2 + -1;
  } while (*piVar2 != local_24);
  if (*(int *)(piVar4[0x11] + 4) <= local_24) {
    FUN_000247a8(piVar4 + 0x11,local_24 + 1);
  }
  iVar3 = local_24;
  FUN_000248fe(piVar4 + 0x11);
  QVariant::operator=((QVariant *)(piVar4[0x11] + *(int *)(piVar4[0x11] + 0xc) + iVar3 * 0x10),
                      param_2);
  if ((param_4 != 1) || (*(int *)(piVar4[0x10] + 0xc) != 0)) {
    piVar2 = (int *)FUN_0002458c(piVar4 + 0x10,&local_24);
    *piVar2 = param_4;
  }
  return;
}
