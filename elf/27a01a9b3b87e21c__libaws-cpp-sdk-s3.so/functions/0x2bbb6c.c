// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::weak_ptr<std::__future_base::_State_baseV2>&>
// 地址：0x2bbb6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::weak_ptr<std::__future_base::_State_baseV2>&>::type&&
   std::move<std::weak_ptr<std::__future_base::_State_baseV2>&>(std::weak_ptr<std::__future_base::_State_baseV2>&)
    */

type * std::move<std::weak_ptr<std::__future_base::_State_baseV2>&>(weak_ptr *param_1)

{
  return (type *)param_1;
}
