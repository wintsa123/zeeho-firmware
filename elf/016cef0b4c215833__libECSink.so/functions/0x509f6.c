// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x509f6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase> >
   >::begin() */

undefined4 __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::begin
          (vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
           *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
  ::__normal_iterator((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                       *)&local_c,(shared_ptr **)this);
  return local_c;
}
