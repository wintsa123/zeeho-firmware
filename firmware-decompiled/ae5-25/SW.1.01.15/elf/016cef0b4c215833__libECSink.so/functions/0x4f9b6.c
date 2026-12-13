// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x4f9b6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECConfig>::shared_ptr(std::shared_ptr<ECConfig> const&) */

shared_ptr<ECConfig> * __thiscall
std::shared_ptr<ECConfig>::shared_ptr(shared_ptr<ECConfig> *this,shared_ptr *param_1)

{
  __shared_ptr<ECConfig,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<ECConfig,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)param_1);
  return this;
}
