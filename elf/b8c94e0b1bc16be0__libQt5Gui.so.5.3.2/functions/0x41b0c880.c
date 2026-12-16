// 功能：实现 underlinePosition：处理相关业务逻辑；调用 QFontEngine::underlinePosition，返回处理结果。
// 名称：underlinePosition
// 地址：0x41b0c880
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::underlinePosition() const */

int __thiscall QFontEngine::underlinePosition(QFontEngine *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0x8c))();
  return (iVar1 * 2 + 0xc0) / 6;
}
