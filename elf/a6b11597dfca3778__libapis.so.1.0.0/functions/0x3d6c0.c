// 功能：构造 RawValue 对象。
// 名称：RawValue
// 地址：0x3d6c0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* VehiclePropValue::RawValue::RawValue() */

void __thiscall VehiclePropValue::RawValue::RawValue(RawValue *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(RawValue **)(this + 0x30) = this + 0x38;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (RawValue)0x0;
  return;
}
