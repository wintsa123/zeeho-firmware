// 功能：构造 QTransform 对象。
// 名称：QTransform
// 地址：0x41ba3454
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::QTransform(float, float, float, float, float, float) */

void __thiscall
QTransform::QTransform
          (QTransform *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc00 | 0x100;
  *(float *)(this + 8) = param_3;
  *(float *)(this + 0xc) = param_4;
  *(float *)(this + 0x10) = param_5;
  *(float *)(this + 0x14) = param_6;
  return;
}
