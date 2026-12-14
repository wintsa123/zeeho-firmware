// 功能：实现 process：解析输入并执行相应处理流程；调用 OALEventCenter::process、fwrite、fputc、ECIntegration::internalEventProcess、begin，使用字符串 "InternalEvent error, unknown event type"，根据条件分支处理，包含循环遍历。
// 名称：process
// 地址：0x5df0a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::process(std::shared_ptr<InternalEvent>&) */

undefined4 __thiscall OALEventCenter::process(OALEventCenter *this,shared_ptr *param_1)

{
  bool bVar1;
  int *piVar2;
  shared_ptr *psVar3;
  int iVar4;
  undefined4 unaff_r5;
  shared_ptr<OALServiceBase> asStack_3c [8];
  undefined4 local_34;
  shared_ptr<OALServiceBase> asStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  piVar2 = (int *)std::__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)param_1);
  local_1c = (**(code **)(*piVar2 + 8))(piVar2);
  if (local_1c == 0) {
    fwrite("InternalEvent error, unknown event type",1,0x27,stderr);
    fputc(10,stderr);
  }
  else if (local_1c == 1) {
    ECIntegration::internalEventProcess(*(ECIntegration **)this,param_1);
  }
  else if (local_1c == 2) {
    local_28 = std::
               vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
               ::begin((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                        *)(*(int *)this + 0x241c));
    while( true ) {
      local_24 = std::
                 vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                 ::end((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                        *)(*(int *)this + 0x241c));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_28,(__normal_iterator *)&local_24);
      if (!bVar1) break;
      psVar3 = (shared_ptr *)
               __gnu_cxx::
               __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
               ::operator*((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                            *)&local_28);
      std::shared_ptr<OALServiceBase>::shared_ptr(asStack_30,psVar3);
      piVar2 = (int *)std::
                      __shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::
                      operator->((__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_30);
      (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
      std::shared_ptr<OALServiceBase>::~shared_ptr(asStack_30);
      __gnu_cxx::
      __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
      ::operator++((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                    *)&local_28);
    }
  }
  else {
    local_34 = std::
               vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
               ::begin((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                        *)(*(int *)this + 0x241c));
    while( true ) {
      local_20 = std::
                 vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                 ::end((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                        *)(*(int *)this + 0x241c));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_34,(__normal_iterator *)&local_20);
      if (!bVar1) break;
      psVar3 = (shared_ptr *)
               __gnu_cxx::
               __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
               ::operator*((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                            *)&local_34);
      std::shared_ptr<OALServiceBase>::shared_ptr(asStack_3c,psVar3);
      piVar2 = (int *)std::
                      __shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::
                      operator->((__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_3c);
      iVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2);
      bVar1 = local_1c == iVar4;
      if (bVar1) {
        piVar2 = (int *)std::
                        __shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::
                        operator->((__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)asStack_3c);
        (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
        unaff_r5 = 0;
      }
      std::shared_ptr<OALServiceBase>::~shared_ptr(asStack_3c);
      if (bVar1) {
        return unaff_r5;
      }
      __gnu_cxx::
      __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
      ::operator++((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                    *)&local_34);
    }
    fwrite("InternalEvent error, no service handle",1,0x26,stderr);
    fputc(10,stderr);
  }
  return 0xffffffff;
}
