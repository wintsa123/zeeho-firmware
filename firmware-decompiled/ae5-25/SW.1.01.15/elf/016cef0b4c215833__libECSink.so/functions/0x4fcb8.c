// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x4fcb8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALController>::~shared_ptr() */

shared_ptr<OALController> * __thiscall
std::shared_ptr<OALController>::~shared_ptr(shared_ptr<OALController> *this)

{
  __shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
