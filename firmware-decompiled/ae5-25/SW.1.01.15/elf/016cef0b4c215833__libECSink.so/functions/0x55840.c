// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x55840
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<IVideoPlayer>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<IVideoPlayer>&&) */

shared_ptr<IVideoPlayer> * __thiscall
std::shared_ptr<IVideoPlayer>::operator=(shared_ptr<IVideoPlayer> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<IVideoPlayer>&>(param_1);
  __shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)ptVar1);
  return this;
}
