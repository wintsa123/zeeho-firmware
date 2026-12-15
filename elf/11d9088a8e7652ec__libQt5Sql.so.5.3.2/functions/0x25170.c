// 功能：实现 fetchFirst：查询、读取或获取所需数据；调用 QSqlCachedResult::fetchFirst、QSqlResult::at、FUN_00024e84、cacheNext，根据条件分支处理，返回处理结果。
// 名称：fetchFirst
// 地址：0x25170
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::fetchFirst() */

int __thiscall QSqlCachedResult::fetchFirst(QSqlCachedResult *this)

{
  int iVar1;

  if ((*(char *)(*(int *)(this + 8) + 0xc) == '\0') ||
     (iVar1 = QSqlResult::at((QSqlResult *)this), iVar1 == -1)) {
    iVar1 = FUN_00024e84(*(undefined4 *)(this + 8),0);
    if (iVar1 == 0) {
      iVar1 = cacheNext(this);
      return iVar1;
    }
    (**(code **)(*(int *)this + 0xc))(this,0);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
