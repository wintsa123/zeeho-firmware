// 功能：将调用转交给 std::_Any_data::_M_access。
// 名称：(**&std::_Any_data::_M_access<void(**)(unsigned_int,long_long,long_long,void*)>())
// 地址：0x21f43a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void (**&std::_Any_data::_M_access<void (**)(unsigned int, long long, long long,
   void*)>())(unsigned int, long long, long long, void*) */

void ____std___Any_data___M_access<void(**)(unsigned_int,long_long,long_long,void*)>___
               (uint param_1,longlong param_2,longlong param_3,void *param_4)

{
  std::_Any_data::_M_access((_Any_data *)param_1);
  return;
}
