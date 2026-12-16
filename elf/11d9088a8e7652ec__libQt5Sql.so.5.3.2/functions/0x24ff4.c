// 功能：实现 cacheNext：处理相关业务逻辑；调用 QSqlCachedResult::cacheNext、QSqlResult::isForwardOnly、FUN_000247d8、FUN_000247a8、FUN_00024f46，根据条件分支处理，返回处理结果。
// 名称：cacheNext
// 地址：0x24ff4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::cacheNext() */

int __thiscall QSqlCachedResult::cacheNext(QSqlCachedResult *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;

  if (*(char *)(*(int *)(this + 8) + 0xd) == '\0') {
    iVar1 = QSqlResult::isForwardOnly((QSqlResult *)this);
    if (iVar1 != 0) {
      FUN_000247d8(*(undefined4 *)(this + 8));
      FUN_000247a8(*(int *)(this + 8),*(undefined4 *)(*(int *)(this + 8) + 8));
    }
    uVar4 = *(undefined4 *)(this + 8);
    pcVar5 = *(code **)(*(int *)this + 0x7c);
    uVar2 = FUN_00024f46(uVar4);
    iVar1 = (*pcVar5)(this,uVar4,uVar2);
    if (iVar1 == 0) {
      FUN_00024ea4(*(undefined4 *)(this + 8));
      *(undefined1 *)(*(int *)(this + 8) + 0xd) = 1;
    }
    else {
      pcVar5 = *(code **)(*(int *)this + 0xc);
      iVar3 = QSqlResult::at((QSqlResult *)this);
      (*pcVar5)(this,iVar3 + 1);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
