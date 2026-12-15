// 功能：读取 QSqlQuery 的尺寸。
// 名称：size
// 地址：0x1e418
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::size() const */

undefined4 __thiscall QSqlQuery::size(QSqlQuery *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = isActive(this);
  if (iVar1 != 0) {
    piVar2 = (int *)QSqlResult::driver(*(QSqlResult **)(*(int *)this + 4));
    iVar1 = (**(code **)(*piVar2 + 0x5c))(piVar2,1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001e440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(**(int **)(*(int *)this + 4) + 0x58))();
      return uVar3;
    }
  }
  return 0xffffffff;
}
