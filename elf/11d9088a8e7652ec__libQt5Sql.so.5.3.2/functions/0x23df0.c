// 功能：实现 bindValue：初始化、分配或创建对象并建立所需关联；调用 QSqlResult::bindValue、FUN_000241e8、FUN_00023f60、FUN_000247a8、FUN_000248fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：bindValue
// 地址：0x23df0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::bindValue(QString const&, QVariant const&, QFlags<QSql::ParamTypeFlag>) */

void __thiscall
QSqlResult::bindValue(QSqlResult *this,undefined4 param_1,QVariant *param_2,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int *local_2c;

  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(iVar3 + 0x38) = 1;
  FUN_000241e8(auStack_40,iVar3 + 0x48,param_1);
  FUN_00023f60(&local_38,auStack_40);
  local_2c = (int *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
  for (local_30 = (int *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4); local_34 = 1,
      local_30 != local_2c; local_30 = local_30 + 1) {
    local_3c = *local_30;
    local_34 = 1;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x44) + 4) <= local_3c) {
        FUN_000247a8(iVar3 + 0x44,local_3c + 1);
      }
      iVar1 = local_3c;
      FUN_000248fe(iVar3 + 0x44);
      QVariant::operator=((QVariant *)
                          (*(int *)(iVar3 + 0x44) +
                          *(int *)(*(int *)(iVar3 + 0x44) + 0xc) + iVar1 * 0x10),param_2);
      if ((param_4 != 1) || (*(int *)(*(int *)(iVar3 + 0x40) + 0xc) != 0)) {
        piVar2 = (int *)FUN_0002458c(iVar3 + 0x40,&local_3c);
        *piVar2 = param_4;
      }
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  FUN_000240c4(&local_38);
  FUN_000240c4(auStack_40);
  return;
}
