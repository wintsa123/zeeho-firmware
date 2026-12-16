// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x5ccc6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALWorkItem>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<OALWorkItem>&&) */

shared_ptr<OALWorkItem> * __thiscall
std::shared_ptr<OALWorkItem>::operator=(shared_ptr<OALWorkItem> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<OALWorkItem>&>(param_1);
  __shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)ptVar1);
  return this;
}
