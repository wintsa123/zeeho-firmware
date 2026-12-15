// 功能：析构 QInternalMimeData 对象。
// 名称：~QInternalMimeData
// 地址：0x41ae7950
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::~QInternalMimeData() */

QInternalMimeData * __thiscall QInternalMimeData::~QInternalMimeData(QInternalMimeData *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3734;
  QMimeData::~QMimeData((QMimeData *)this);
  return this;
}
