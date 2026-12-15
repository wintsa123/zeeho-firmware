// 功能：析构 RawValue 对象。
// 名称：~RawValue
// 地址：0x3d796
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* VehiclePropValue::RawValue::~RawValue() */

RawValue * __thiscall VehiclePropValue::RawValue::~RawValue(RawValue *this)

{
  std::__cxx11::string::_M_dispose();
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x24));
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this);
  return this;
}
