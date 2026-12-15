// 功能：实现 endResetModel：清理、释放相关资源或注销对象；调用 QAbstractItemModel::endResetModel、FUN_4157fecc、QMetaObject::invokeMethod、modelReset，使用字符串 "resetInternalData"，返回处理结果。
// 名称：endResetModel
// 地址：0x4157d29e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::endResetModel() */

void __thiscall QAbstractItemModel::endResetModel(QAbstractItemModel *this)

{
  FUN_4157fecc(*(undefined4 *)(this + 4));
  QMetaObject::invokeMethod(this,"resetInternalData",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  modelReset(this,0);
  return;
}
