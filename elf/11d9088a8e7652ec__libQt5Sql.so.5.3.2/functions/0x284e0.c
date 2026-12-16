// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QSqlTableModel::clear、FUN_00027398、QSqlError::QSqlError、QSqlError::~QSqlError、FUN_0001f4a6，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x284e0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::clear() */

void __thiscall QSqlTableModel::clear(QSqlTableModel *this)

{
  uint uVar1;
  int iVar2;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  QSqlError aQStack_30 [24];

  FUN_00027398(*(undefined4 *)(this + 4));
  iVar2 = *(int *)(this + 4);
  puStack_3c = &QArrayData::shared_null;
  puStack_38 = &QArrayData::shared_null;
  puStack_34 = &QArrayData::shared_null;
  QSqlError::QSqlError(aQStack_30,&puStack_3c,&puStack_38,0,&puStack_34);
  QSqlError::operator=((QSqlError *)(iVar2 + 0x5c),aQStack_30);
  QSqlError::~QSqlError(aQStack_30);
  FUN_0001f4a6(&puStack_34);
  FUN_0001f4a6(&puStack_38);
  FUN_0001f4a6(&puStack_3c);
  *(byte *)(iVar2 + 0x80) = *(byte *)(iVar2 + 0x80) | 1;
  QSqlQuery::clear();
  QSqlRecord::clear();
  uVar1 = *(uint *)(iVar2 + 0x88);
  FUN_00025fe6((uint *)(iVar2 + 0x88),0,uVar1 & ~((int)uVar1 >> 0x1f));
  *(undefined4 *)(iVar2 + 0x6c) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x70) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  puStack_34 = *(undefined4 **)(iVar2 + 0x84);
  *(undefined4 *)(iVar2 + 0x84) = &QArrayData::shared_null;
  FUN_000262d0(aQStack_30,(undefined4 *)(iVar2 + 0x84));
  FUN_00025ef8(aQStack_30);
  FUN_00025ef8(&puStack_34);
  return;
}
