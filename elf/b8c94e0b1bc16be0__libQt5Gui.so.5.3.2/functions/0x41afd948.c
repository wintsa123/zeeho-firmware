// 功能：构造 QPlatformPixmap 对象。
// 名称：QPlatformPixmap
// 地址：0x41afd948
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::QPlatformPixmap(QPlatformPixmap::PixelType, int) */

void __thiscall
QPlatformPixmap::QPlatformPixmap(QPlatformPixmap *this,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x20) = param_3;
  this[0x10] = (QPlatformPixmap)0x1;
  *(undefined **)this = &DAT_41bf18bc;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 **)(this + 0x2c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}
