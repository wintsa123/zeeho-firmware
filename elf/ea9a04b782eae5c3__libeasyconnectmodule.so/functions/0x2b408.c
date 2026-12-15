// 功能：__shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x2b408
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<resourcemanager::ResourceHolder,
   (__gnu_cxx::_Lock_policy)2>::TEMPNAMEPLACEHOLDERVALUE(std::__shared_ptr<resourcemanager::ResourceHolder,
   (__gnu_cxx::_Lock_policy)2>&&) */

__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=
          (__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_c;

  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = uVar1;
  local_c = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = uVar2;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_c);
  return this;
}
