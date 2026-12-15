// 功能：实现 fetchLast：查询、读取或获取所需数据；调用 QSqlCachedResult::fetchLast、QSqlResult::at、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fetchLast
// 地址：0x24dd6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::fetchLast() */

uint __thiscall QSqlCachedResult::fetchLast(QSqlCachedResult *this)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = *(int *)(this + 8);
  if (*(char *)(iVar4 + 0xd) == '\0') {
    iVar4 = QSqlResult::at((QSqlResult *)this);
    while (iVar3 = (**(code **)(*(int *)this + 0x48))(this), iVar3 != 0) {
      iVar4 = iVar4 + 1;
    }
    bVar1 = *(byte *)(*(int *)(this + 8) + 0xc);
    if ((bVar1 != 0) && (iVar3 = QSqlResult::at((QSqlResult *)this), iVar3 == -2)) {
      (**(code **)(*(int *)this + 0xc))(this,iVar4);
      return (uint)bVar1;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x44);
  }
  else {
    if (*(char *)(iVar4 + 0xc) != '\0') {
      return 0;
    }
    iVar4 = __aeabi_idiv(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x44);
    iVar4 = iVar4 + -1;
  }
                    /* WARNING: Could not recover jumptable at 0x00024df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(this,iVar4);
  return uVar2;
}
