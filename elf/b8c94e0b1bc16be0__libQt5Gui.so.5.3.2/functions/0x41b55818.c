// 功能：QBackingStore：设置 StaticContents。
// 名称：setStaticContents
// 地址：0x41b55818
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::setStaticContents(QRegion const&) */

void __thiscall QBackingStore::setStaticContents(QBackingStore *this,QRegion *param_1)

{
  QRegion::operator=((QRegion *)(*(int *)this + 8),param_1);
  return;
}
