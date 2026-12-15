// 功能：构造 QMetaStringTable 对象。
// 名称：QMetaStringTable
// 地址：0x415a5912
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaStringTable::QMetaStringTable(QByteArray const&) */

QMetaStringTable * __thiscall
QMetaStringTable::QMetaStringTable(QMetaStringTable *this,QByteArray *param_1)

{
  *(undefined1 **)this = QHashData::shared_null;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)param_1;
  FUN_414d5462();
  enter(this,(QByteArray *)(this + 8));
  return this;
}
