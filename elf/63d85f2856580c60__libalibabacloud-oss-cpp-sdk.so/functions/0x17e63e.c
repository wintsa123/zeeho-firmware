// 功能：__uniq_ptr_impl：执行赋值操作。
// 名称：operator=
// 地址：0x17e63e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>::TEMPNAMEPLACEHOLDERVALUE(std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>&&) */

__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter> *
__thiscall
std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
operator=(__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
          *this,__uniq_ptr_impl *param_1)

{
  tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::operator=
            ((tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> *)
             this,(tuple *)param_1);
  return this;
}
