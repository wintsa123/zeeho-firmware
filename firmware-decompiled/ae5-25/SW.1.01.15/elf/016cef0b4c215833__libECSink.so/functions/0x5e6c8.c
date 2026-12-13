// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x5e6c8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<InternalEventProcess>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<InternalEventProcess>&&)
    */

shared_ptr<InternalEventProcess> * __thiscall
std::shared_ptr<InternalEventProcess>::operator=
          (shared_ptr<InternalEventProcess> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<InternalEventProcess>&>(param_1);
  __shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
