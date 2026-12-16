// 功能：QSqlTableModel：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x2ac8c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::metaObject() const */

undefined ** __thiscall QSqlTableModel::metaObject(QSqlTableModel *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
