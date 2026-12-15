// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<IoBuffer,void>
// 地址：0x5cc18
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<IoBuffer>::shared_ptr<IoBuffer, void>(IoBuffer*) */

shared_ptr<IoBuffer> * __thiscall
std::shared_ptr<IoBuffer>::shared_ptr<IoBuffer,void>(shared_ptr<IoBuffer> *this,IoBuffer *param_1)

{
  __shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<IoBuffer,void>
            ((__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
