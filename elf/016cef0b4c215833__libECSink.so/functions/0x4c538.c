// 功能：通过过程链接表转发对 std::__shared_ptr_access::_M_get 的调用。
// 名称：_M_get
// 地址：0x4c538
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get
          (__shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
           *this)

{
  _M_get(this);
  return;
}
