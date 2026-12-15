// 功能：构造 QFileSelectorPrivate 对象。
// 名称：QFileSelectorPrivate
// 地址：0x415742a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelectorPrivate::QFileSelectorPrivate() */

QFileSelectorPrivate * __thiscall
QFileSelectorPrivate::QFileSelectorPrivate(QFileSelectorPrivate *this)

{
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50302);
  *(undefined ***)this = &PTR_FUN_41574a38_1_41787594;
  *(undefined1 **)(this + 0x40) = QListData::shared_null;
  return this;
}
