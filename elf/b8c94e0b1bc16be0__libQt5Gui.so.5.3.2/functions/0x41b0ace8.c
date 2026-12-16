// 功能：QFont：设置 Underline。
// 名称：setUnderline
// 地址：0x41b0ace8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setUnderline(bool) */

void __thiscall QFont::setUnderline(QFont *this,bool param_1)

{
  if ((-1 < *(int *)(this + 4) << 0x19) ||
     (-((int)((uint)*(byte *)(*(int *)this + 0x38) << 0x1e) >> 0x1f) != (uint)param_1)) {
    QFontPrivate::detachButKeepEngineData(this);
    *(byte *)(*(int *)this + 0x38) = *(byte *)(*(int *)this + 0x38) & 0xfd | param_1 << 1;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x40;
  }
  return;
}
