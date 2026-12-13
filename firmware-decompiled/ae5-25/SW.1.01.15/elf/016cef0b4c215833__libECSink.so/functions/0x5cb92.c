// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x5cb92
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<IoBuffer>::~shared_ptr() */

shared_ptr<IoBuffer> * __thiscall std::shared_ptr<IoBuffer>::~shared_ptr(shared_ptr<IoBuffer> *this)

{
  __shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
