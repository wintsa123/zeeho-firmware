// 功能：function：交换对象内容。
// 名称：swap
// 地址：0x3b77de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void ()>::swap(std::function<void ()>&) */

void __thiscall std::function<void()>::swap(function<void()> *this,function *param_1)

{
  swap<std::_Any_data>((_Any_data *)this,(_Any_data *)param_1);
  swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
            ((_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)(this + 8),
             (_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)(param_1 + 8));
  swap<void(*)(std::_Any_data_const&)>
            ((_func_void__Any_data_ptr *)(this + 0xc),(_func_void__Any_data_ptr *)(param_1 + 0xc));
  return;
}
