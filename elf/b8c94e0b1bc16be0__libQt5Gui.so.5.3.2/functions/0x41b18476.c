// 功能：构造 LayoutData 对象。
// 名称：LayoutData
// 地址：0x41b18476
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::LayoutData::LayoutData() */

void __thiscall QTextEngine::LayoutData::LayoutData(LayoutData *this)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x34) = &QArrayData::shared_null;
  this[0x30] = (LayoutData)((byte)this[0x30] & 0xe0);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
