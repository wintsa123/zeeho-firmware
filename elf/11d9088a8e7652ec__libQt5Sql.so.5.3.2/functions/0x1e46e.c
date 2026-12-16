// 功能：实现 next：处理相关业务逻辑；调用 QSqlQuery::next、isSelect、isActive、at，根据条件分支处理，返回处理结果。
// 名称：next
// 地址：0x1e46e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::next() */

int __thiscall QSqlQuery::next(QSqlQuery *this)

{
  int iVar1;

  iVar1 = isSelect(this);
  if (((iVar1 == 0) || (iVar1 = isActive(this), iVar1 == 0)) || (iVar1 = at(this), iVar1 == -2)) {
    iVar1 = 0;
  }
  else {
    if (iVar1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x0001e4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(**(int **)(*(int *)this + 4) + 0x50))();
      return iVar1;
    }
    iVar1 = (**(code **)(**(int **)(*(int *)this + 4) + 0x48))();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(*(int *)this + 4) + 0xc))(*(int **)(*(int *)this + 4),0xfffffffe);
    }
  }
  return iVar1;
}
