// 功能：析构 LayoutData 对象。
// 名称：~LayoutData
// 地址：0x41b19564
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::LayoutData::~LayoutData() */

LayoutData * __thiscall QTextEngine::LayoutData::~LayoutData(LayoutData *this)

{
  if (-1 < (int)((uint)(byte)this[0x30] << 0x1c)) {
    free(*(void **)(this + 0xc));
  }
  *(undefined4 *)(this + 0xc) = 0;
  FUN_41ad6ade(this + 0x34);
  FUN_41b1d9fe(this);
  return this;
}
