// 功能：unique_ptr：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x17ccd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>::operator bool() const */

bool __thiscall std::unique_ptr::operator_cast_to_bool(unique_ptr *this)

{
  int iVar1;

  iVar1 = unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
          get((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
               *)this);
  return iVar1 != 0;
}
