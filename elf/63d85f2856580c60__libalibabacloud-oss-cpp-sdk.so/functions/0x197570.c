// 功能：function：交换对象内容。
// 名称：swap
// 地址：0x197570
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void (unsigned int, long long, long long, void*)>::swap(std::function<void
   (unsigned int, long long, long long, void*)>&) */

void __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::swap
          (function<void(unsigned_int,long_long,long_long,void*)> *this,function *param_1)

{
  swap<std::_Any_data>((_Any_data *)this,(_Any_data *)param_1);
  swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
            ((_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)(this + 8),
             (_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)(param_1 + 8));
  swap<void(*)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
            ((_func_void__Any_data_ptr_uint_ptr_longlong_ptr_longlong_ptr_void_ptr_ptr *)
             (this + 0xc),
             (_func_void__Any_data_ptr_uint_ptr_longlong_ptr_longlong_ptr_void_ptr_ptr *)
             (param_1 + 0xc));
  return;
}
