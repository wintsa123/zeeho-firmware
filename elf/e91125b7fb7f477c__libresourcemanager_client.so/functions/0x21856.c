// 功能：_Sp_counted_ptr：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x21856
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<resourcemanager::CResourceManager*,
   (__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::_Sp_counted_ptr<resourcemanager::CResourceManager*,(__gnu_cxx::_Lock_policy)2>::_M_destroy
          (_Sp_counted_ptr<resourcemanager::CResourceManager*,(__gnu_cxx::_Lock_policy)2> *this)

{
  operator_delete(this);
  return;
}
