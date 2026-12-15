// 功能：QSqlCachedResult：判断是否为 Null。
// 名称：isNull
// 地址：0x24d86
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::isNull(int) */

undefined4 __thiscall QSqlCachedResult::isNull(QSqlCachedResult *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(*(int *)(this + 8) + 0xc) == '\0') {
    iVar2 = QSqlResult::at((QSqlResult *)this);
    iVar2 = *(int *)(*(int *)(this + 8) + 8) * iVar2 + param_1;
  }
  else {
    iVar2 = param_1;
  }
  if ((((param_1 < *(int *)(*(int *)(this + 8) + 8)) && (-1 < param_1)) &&
      (iVar3 = QSqlResult::at((QSqlResult *)this), -1 < iVar3)) &&
     (iVar2 < *(int *)(*(int *)(this + 8) + 4))) {
    uVar1 = QVariant::isNull();
    return uVar1;
  }
  return 1;
}
