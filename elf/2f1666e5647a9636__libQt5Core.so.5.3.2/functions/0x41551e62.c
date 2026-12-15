// 功能：实现 searchPaths：查询、读取或获取所需数据；调用 QDir::searchPaths、FUN_415b78b8、QReadWriteLock::lockForRead、FUN_41552b6e、FUN_414e5ca0，根据条件分支处理，返回处理结果。
// 名称：searchPaths
// 地址：0x41551e62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::searchPaths(QString const&) */

QString * QDir::searchPaths(QString *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 **ppuVar3;
  QString *local_20;
  undefined1 *local_1c [2];

  local_20 = param_1;
  iVar1 = FUN_415b78b8();
  local_20 = (QString *)(iVar1 + 4);
  if (-1 < iVar1 << 0x1f) {
    QReadWriteLock::lockForRead((QReadWriteLock *)((uint)local_20 & 0xfffffffe));
    local_20 = (QString *)((uint)local_20 | 1);
  }
  puVar2 = (undefined4 *)FUN_415b78b8();
  local_1c[0] = QListData::shared_null;
  iVar1 = FUN_41552b6e(*puVar2);
  if (iVar1 == 0) {
    ppuVar3 = local_1c;
  }
  else {
    ppuVar3 = (undefined1 **)(iVar1 + 0x10);
  }
  FUN_414e5ca0(param_1,ppuVar3);
  FUN_414dac86(local_1c);
  FUN_41550208(&local_20);
  return param_1;
}
