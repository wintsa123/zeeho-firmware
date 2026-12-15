// 功能：通过过程链接表转发对 VehiclePropValue::RawValue::~RawValue 的调用。
// 名称：~RawValue
// 地址：0x2fcc8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall VehiclePropValue::RawValue::~RawValue(RawValue *this)

{
  ~RawValue(this);
  return;
}
