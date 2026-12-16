// 功能：ECIntegration：构建 MediaAudioSinkService。
// 名称：buildMediaAudioSinkService
// 地址：0x4f30c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::buildMediaAudioSinkService() */

char __thiscall ECIntegration::buildMediaAudioSinkService(ECIntegration *this)

{
  char cVar1;
  int iVar2;
  OALAudioSink *pOVar3;
  int *piVar4;
  shared_ptr<OALServiceBase> asStack_24 [11];
  char local_19;

  local_19 = 0;
  iVar2 = std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     (this + 8));
  pOVar3 = operator_new(0xd4);
  OALAudioSink::OALAudioSink(pOVar3,this,iVar2 + 400,this,5,1,3,48000,0x10,2);
  std::shared_ptr<OALServiceBase>::shared_ptr<OALAudioSink,void>(asStack_24,pOVar3);
  piVar4 = (int *)std::__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)asStack_24);
  local_19 = (**(code **)(*piVar4 + 8))(piVar4);
  if (local_19 == '\0') {
    fwrite("buildMediaAudioSinkService init fail",1,0x24,stderr);
    fputc(10,stderr);
  }
  else {
    std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
    push_back((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
               *)(this + 0x241c),(shared_ptr *)asStack_24);
  }
  cVar1 = local_19;
  std::shared_ptr<OALServiceBase>::~shared_ptr(asStack_24);
  return cVar1;
}
