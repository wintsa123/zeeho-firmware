// 功能：_Sp_counted_base：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x17f524
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    (**(code **)(*(int *)this + 4))(this);
  }
  return;
}
