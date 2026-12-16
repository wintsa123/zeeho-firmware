// 功能：实现 fromRgb：处理相关业务逻辑；调用 QColor::fromRgb，返回处理结果。
// 名称：fromRgb
// 地址：0x41b619a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::fromRgb(unsigned int) */

QColor * __thiscall QColor::fromRgb(QColor *this,uint param_1)

{
  fromRgb(this,(param_1 & 0xffffff) >> 0x10,(param_1 & 0xffff) >> 8,param_1 & 0xff,0xff);
  return this;
}
