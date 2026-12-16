// 功能：实现 _q_sourceModelDestroyed：处理相关业务逻辑；调用 QAbstractProxyModelPrivate::_q_sourceModelDestroyed、FUN_4157fecc、QAbstractItemModelPrivate::staticEmptyModel，读写参数对象字段，返回处理结果。
// 名称：_q_sourceModelDestroyed
// 地址：0x41581462
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModelPrivate::_q_sourceModelDestroyed() */

void __thiscall
QAbstractProxyModelPrivate::_q_sourceModelDestroyed(QAbstractProxyModelPrivate *this)

{
  undefined4 uVar1;

  FUN_4157fecc();
  uVar1 = QAbstractItemModelPrivate::staticEmptyModel();
  *(undefined4 *)(this + 0x58) = uVar1;
  return;
}
