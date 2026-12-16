// 功能：释放 unique_ptr<_Result<void>> 的所有权：取出结果指针并将内部指针清空。
// 名称：release
// 地址：0x3fc7ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result<void>,
   std::__future_base::_Result_base::_Deleter>::release() */

undefined4 __thiscall
std::unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
release(unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
        *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
           ::_M_ptr((__uniq_ptr_impl<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
