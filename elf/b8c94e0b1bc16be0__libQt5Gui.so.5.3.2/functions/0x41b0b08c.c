// 功能：QFont：设置 Kerning。
// 名称：setKerning
// 地址：0x41b0b08c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setKerning(bool) */

void __thiscall QFont::setKerning(QFont *this,bool param_1)

{
  if ((-1 < *(int *)(this + 4) << 0x14) ||
     (-((int)((uint)*(byte *)(*(int *)this + 0x38) << 0x1b) >> 0x1f) != (uint)param_1)) {
    QFontPrivate::detachButKeepEngineData(this);
    *(byte *)(*(int *)this + 0x38) = *(byte *)(*(int *)this + 0x38) & 0xef | param_1 << 4;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x800;
  }
  return;
}
