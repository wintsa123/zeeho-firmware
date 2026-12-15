// 功能：构造 promise 对象。
// 名称：promise
// 地址：0x3fb8ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::promise<void>::promise() */

promise<void> * __thiscall std::promise<void>::promise(promise<void> *this)

{
  _Result<void> *this_00;

  make_shared<std::__future_base::_State_baseV2>();
  this_00 = operator_new(8);
  *(undefined4 *)this_00 = 0;
  *(undefined4 *)(this_00 + 4) = 0;
  __future_base::_Result<void>::_Result(this_00);
  unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
  unique_ptr<std::__future_base::_Result_base::_Deleter,void>
            ((unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
              *)(this + 8),(_Result *)this_00);
  return this;
}
