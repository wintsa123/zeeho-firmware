// 功能：实现 process：解析输入并执行相应处理流程；调用 OALEventCenter::process、ECIntegration::externalEventProcess、begin、end、shared_ptr，使用字符串 "ECEvent error, no service handle"，根据条件分支处理，包含循环遍历。
// 名称：process
// 地址：0x5e118
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::process(ECEvent&) */

undefined4 __thiscall OALEventCenter::process(OALEventCenter *this,ECEvent *param_1)

{
  bool bVar1;
  int iVar2;
  shared_ptr *psVar3;
  int *piVar4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  shared_ptr<OALServiceBase> asStack_28 [8];
  undefined4 local_20;
  undefined4 local_1c [2];

  iVar2 = ECIntegration::externalEventProcess(*(ECEvent **)this);
  if (iVar2 == 4) {
    uVar5 = 0;
  }
  else {
    local_20 = std::
               vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
               ::begin((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                        *)(*(int *)this + 0x241c));
    while( true ) {
      local_1c[0] = std::
                    vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                    ::end((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                           *)(*(int *)this + 0x241c));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_20,(__normal_iterator *)local_1c);
      if (!bVar1) break;
      psVar3 = (shared_ptr *)
               __gnu_cxx::
               __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
               ::operator*((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                            *)&local_20);
      std::shared_ptr<OALServiceBase>::shared_ptr(asStack_28,psVar3);
      piVar4 = (int *)std::
                      __shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::
                      operator->((__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_28);
      iVar2 = (**(code **)(*piVar4 + 0x18))(piVar4,param_1);
      if (iVar2 == 4) {
        unaff_r5 = 0;
      }
      std::shared_ptr<OALServiceBase>::~shared_ptr(asStack_28);
      if (iVar2 == 4) {
        return unaff_r5;
      }
      __gnu_cxx::
      __normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
      ::operator++((__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>
                    *)&local_20);
    }
    fwrite("ECEvent error, no service handle",1,0x20,stderr);
    fputc(10,stderr);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
