// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function<void(*)(unsigned_int,long_long,long_long,void*),void,void>
// 地址：0x15bcd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::
function<void(*)(unsigned_int,long_long,long_long,void*),void,void>
          (function<void(unsigned_int,long_long,long_long,void*)> *this,
          _func_void_uint_longlong_longlong_void_ptr *param_1)

{
  function<void(*)(unsigned_int,long_long,long_long,void*),void,void>(this,param_1);
  return;
}
