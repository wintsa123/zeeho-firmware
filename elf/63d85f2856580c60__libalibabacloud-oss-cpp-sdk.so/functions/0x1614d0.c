// 功能：通过过程链接表转发对 (*const*std::__addressof(void(*const&)(unsigned_int,long_long,long_long,void*))) 的调用。
// 名称：(*const*std::__addressof<void(*const)(unsigned_int,long_long,long_long,void*)>(void(*const&)(unsigned_int,long_long,long_long,void*)))
// 地址：0x1614d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __const_std____addressof<void(*const)(unsigned_int,long_long,long_long,void*)>_void__const___unsigned_int_long_long_long_long_void____
               (uint param_1,longlong param_2,longlong param_3,void *param_4)

{
  __const_std____addressof<void(*const)(unsigned_int,long_long,long_long,void*)>_void__const___unsigned_int_long_long_long_long_void____
            (param_1,param_2,param_3,param_4);
  return;
}
