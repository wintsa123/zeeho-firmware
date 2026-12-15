// 功能：析构 _State_baseV2 对象。
// 名称：~_State_baseV2
// 地址：0x3fd900
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::~_State_baseV2() */

_State_baseV2 * __thiscall std::__future_base::_State_baseV2::~_State_baseV2(_State_baseV2 *this)

{
  *(undefined ***)this = &PTR___State_baseV2_006605d8;
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  ~unique_ptr((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
               *)(this + 4));
  return this;
}
