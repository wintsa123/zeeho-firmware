// 功能：实现 enter：处理相关业务逻辑；调用 ECRunningState::enter、begin、end、shared_ptr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：enter
// 地址：0x52a56
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECRunningState::enter() */

void __thiscall ECRunningState::enter(ECRunningState *this)

{
  bool bVar1;
  shared_ptr *psVar2;
  int *piVar3;
  shared_ptr<OALServiceBase> asStack_18 [8];
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::
             vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
             ::begin((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                      *)(*(int *)(this + 4) + 0x241c));
  while( true ) {
    local_c = std::
              vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
              ::end((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                     *)(*(int *)(this + 4) + 0x241c));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
    if (!bVar1) break;
    psVar2 = (shared_ptr *)
             __gnu_cxx::
             __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
             ::operator*((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                          *)&local_10);
    std::shared_ptr<OALServiceBase>::shared_ptr(asStack_18,psVar2);
    piVar3 = (int *)std::__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_18);
    (**(code **)(*piVar3 + 0xc))(piVar3);
    std::shared_ptr<OALServiceBase>::~shared_ptr(asStack_18);
    __gnu_cxx::
    __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
    ::operator++((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                  *)&local_10);
  }
  return;
}
