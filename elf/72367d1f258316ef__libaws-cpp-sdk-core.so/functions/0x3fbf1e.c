// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::__future_base::_Result_base::_Deleter,void>
// 地址：0x3fbf1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result<void>,
   std::__future_base::_Result_base::_Deleter>::unique_ptr<std::__future_base::_Result_base::_Deleter,
   void>(std::__future_base::_Result<void>*) */

unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter> *
__thiscall
std::unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
unique_ptr<std::__future_base::_Result_base::_Deleter,void>
          (unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
           *this,_Result *param_1)

{
  __uniq_ptr_impl<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
  __uniq_ptr_impl((__uniq_ptr_impl<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
                   *)this,param_1);
  return this;
}
