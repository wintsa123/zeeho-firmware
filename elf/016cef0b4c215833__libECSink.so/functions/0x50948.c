// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x50948
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,
   std::vector<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase> > >
   >::__normal_iterator(std::shared_ptr<OALServiceBase>* const&) */

__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
::__normal_iterator(__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                    *this,shared_ptr **param_1)

{
  *(shared_ptr **)this = *param_1;
  return this;
}
