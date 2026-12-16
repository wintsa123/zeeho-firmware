// 功能：实现 operator/=：处理相关业务逻辑；调用 QMatrix4x4::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段。
// 名称：operator/=
// 地址：0x41bb65f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall QMatrix4x4::operator/=(QMatrix4x4 *this,float param_1)

{
  *(float *)this = *(float *)this / param_1;
  *(float *)(this + 4) = *(float *)(this + 4) / param_1;
  *(float *)(this + 8) = *(float *)(this + 8) / param_1;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) / param_1;
  *(float *)(this + 0x10) = *(float *)(this + 0x10) / param_1;
  *(float *)(this + 0x14) = *(float *)(this + 0x14) / param_1;
  *(float *)(this + 0x18) = *(float *)(this + 0x18) / param_1;
  *(float *)(this + 0x1c) = *(float *)(this + 0x1c) / param_1;
  *(float *)(this + 0x20) = *(float *)(this + 0x20) / param_1;
  *(float *)(this + 0x24) = *(float *)(this + 0x24) / param_1;
  *(float *)(this + 0x28) = *(float *)(this + 0x28) / param_1;
  *(float *)(this + 0x2c) = *(float *)(this + 0x2c) / param_1;
  *(float *)(this + 0x30) = *(float *)(this + 0x30) / param_1;
  *(float *)(this + 0x34) = *(float *)(this + 0x34) / param_1;
  *(float *)(this + 0x38) = *(float *)(this + 0x38) / param_1;
  *(float *)(this + 0x3c) = *(float *)(this + 0x3c) / param_1;
  *(undefined4 *)(this + 0x40) = 0x1f;
  return;
}
