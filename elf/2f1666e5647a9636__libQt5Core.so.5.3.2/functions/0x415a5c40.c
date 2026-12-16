// 功能：QMetaObjectBuilder：添加 Enumerator。
// 名称：addEnumerator
// 地址：0x415a5c40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addEnumerator(QByteArray const&) */

QByteArray * QMetaObjectBuilder::addEnumerator(QByteArray *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 *in_r2;
  int iVar2;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 *local_28;
  undefined1 *puStack_24;

  iVar2 = *(int *)(in_r1 + 4) + 0x20;
  uVar1 = FUN_415a7e7e(iVar2);
  local_30 = *in_r2;
  FUN_414d5462();
  local_2c = 0;
  local_28 = QListData::shared_null;
  puStack_24 = QListData::shared_null;
  FUN_415a8646(iVar2,&local_30);
  FUN_415a7df6(&local_30);
  *(int *)param_1 = in_r1;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}
