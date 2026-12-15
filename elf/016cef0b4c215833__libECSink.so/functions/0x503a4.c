// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x503a4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase> >
   >::end() */

undefined4 __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::end
          (vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
           *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
  ::__normal_iterator((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                       *)&local_c,(shared_ptr **)(this + 4));
  return local_c;
}
