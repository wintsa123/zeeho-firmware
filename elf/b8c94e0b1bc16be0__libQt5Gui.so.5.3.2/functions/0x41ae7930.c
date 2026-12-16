// 功能：构造 QInternalMimeData 对象。
// 名称：QInternalMimeData
// 地址：0x41ae7930
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::QInternalMimeData() */

QInternalMimeData * __thiscall QInternalMimeData::QInternalMimeData(QInternalMimeData *this)

{
  QMimeData::QMimeData((QMimeData *)this);
  *(undefined ***)this = &PTR_metaObject_41bf3734;
  return this;
}
