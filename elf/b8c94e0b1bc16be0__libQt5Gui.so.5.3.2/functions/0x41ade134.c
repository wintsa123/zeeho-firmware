// 功能：构造 QSimpleDrag 对象。
// 名称：QSimpleDrag
// 地址：0x41ade134
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSimpleDrag::QSimpleDrag() */

QSimpleDrag * __thiscall QSimpleDrag::QSimpleDrag(QSimpleDrag *this)

{
  QBasicDrag::QBasicDrag((QBasicDrag *)this);
  *(undefined ***)this = &PTR_FUN_41ade400_1_41bf0fb4;
  *(undefined ***)(this + 8) = &PTR_metaObject_41bf0fe8;
  *(undefined4 *)(this + 0x28) = 0;
  return this;
}
