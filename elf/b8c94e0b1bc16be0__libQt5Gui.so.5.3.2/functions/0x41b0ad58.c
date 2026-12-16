// 功能：QFont：设置 StrikeOut。
// 名称：setStrikeOut
// 地址：0x41b0ad58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setStrikeOut(bool) */

void __thiscall QFont::setStrikeOut(QFont *this,bool param_1)

{
  if ((-1 < *(int *)(this + 4) << 0x17) ||
     (-((int)((uint)*(byte *)(*(int *)this + 0x38) << 0x1c) >> 0x1f) != (uint)param_1)) {
    QFontPrivate::detachButKeepEngineData(this);
    *(byte *)(*(int *)this + 0x38) = *(byte *)(*(int *)this + 0x38) & 0xf7 | param_1 << 3;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x100;
  }
  return;
}
