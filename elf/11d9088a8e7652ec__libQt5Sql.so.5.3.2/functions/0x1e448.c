// 功能：实现 numRowsAffected：处理相关业务逻辑；调用 QSqlQuery::numRowsAffected、isActive，根据条件分支处理，返回处理结果。
// 名称：numRowsAffected
// 地址：0x1e448
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::numRowsAffected() const */

undefined4 __thiscall QSqlQuery::numRowsAffected(QSqlQuery *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = isActive(this);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e45e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(*(int *)this + 4) + 0x5c))();
  return uVar2;
}
