// 功能：构造 _State_baseV2 对象。
// 名称：_State_baseV2
// 地址：0x17b668
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_State_baseV2() */

_State_baseV2 * __thiscall std::__future_base::_State_baseV2::_State_baseV2(_State_baseV2 *this)

{
  *(undefined ***)this = &PTR___State_baseV2_00272718;
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  unique_ptr<std::__future_base::_Result_base::_Deleter,void>
            ((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
              *)(this + 4));
  __atomic_futex_unsigned<2147483648u>::__atomic_futex_unsigned
            ((__atomic_futex_unsigned<2147483648u> *)(this + 8),0);
  atomic_flag::atomic_flag((atomic_flag *)(this + 0xc),false);
  once_flag::once_flag((once_flag *)(this + 0x10));
  return this;
}
