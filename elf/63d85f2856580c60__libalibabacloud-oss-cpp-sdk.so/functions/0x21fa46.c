// 功能：将调用转交给 std::_Any_data::_M_access。
// 名称：(*const&std::_Any_data::_M_access<void(*)(unsigned_int,long_long,long_long,void*)>()const)
// 地址：0x21fa46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void (* const&std::_Any_data::_M_access<void (*)(unsigned int, long long, long long, void*)>()
   const)(unsigned int, long long, long long, void*) */

void __const_std___Any_data___M_access<void(*)(unsigned_int,long_long,long_long,void*)>__const_
               (uint param_1,longlong param_2,longlong param_3,void *param_4)

{
  std::_Any_data::_M_access((_Any_data *)param_1);
  return;
}
