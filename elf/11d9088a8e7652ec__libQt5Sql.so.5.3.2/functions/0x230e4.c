// 功能：实现 text：处理相关业务逻辑；调用 QSqlError::text、FUN_0001f3dc、QString::endsWith、QString::reallocData、QString::append，操作全局量 DAT_0002b764，根据条件分支处理，读写参数对象字段。
// 名称：text
// 地址：0x230e4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::text() const */

void QSqlError::text(void)

{
  QString *in_r0;
  int iVar1;
  int in_r1;
  uint *puVar2;
  int iVar3;

  *(undefined4 *)in_r0 = *(undefined4 *)(*(int *)(in_r1 + 8) + 4);
  FUN_0001f3dc();
  iVar1 = QString::endsWith(*(int *)(in_r1 + 8) + 4,1,&DAT_0002b764);
  if (iVar1 == 0) {
    puVar2 = *(uint **)in_r0;
    if ((1 < *puVar2) || ((puVar2[2] & 0x7fffffff) < puVar2[1] + 2)) {
      QString::reallocData((uint)in_r0,SUB41(puVar2[1] + 2,0));
    }
    iVar3 = *(int *)in_r0;
    iVar1 = *(int *)(iVar3 + 4);
    *(int *)(iVar3 + 4) = iVar1 + 1;
    iVar3 = iVar3 + *(int *)(iVar3 + 0xc);
    *(undefined2 *)(iVar3 + iVar1 * 2) = 0x20;
    *(undefined2 *)(iVar3 + iVar1 * 2 + 2) = 0;
  }
  QString::append(in_r0);
  return;
}
