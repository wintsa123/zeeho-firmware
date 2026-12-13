// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x53332
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECState>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<ECState> const&) */

shared_ptr<ECState> * __thiscall
std::shared_ptr<ECState>::operator=(shared_ptr<ECState> *this,shared_ptr *param_1)

{
  __shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)param_1);
  return this;
}
