// 功能：ECIntegration：构建 NavAudioSinkService。
// 名称：buildNavAudioSinkService
// 地址：0x4f3fc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::buildNavAudioSinkService() */

char __thiscall ECIntegration::buildNavAudioSinkService(ECIntegration *this)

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
  OALAudioSink::OALAudioSink(pOVar3,this,iVar2 + 400,this,6,1,1,16000,0x10,1);
  std::shared_ptr<OALServiceBase>::shared_ptr<OALAudioSink,void>(asStack_24,pOVar3);
  piVar4 = (int *)std::__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)asStack_24);
  local_19 = (**(code **)(*piVar4 + 8))(piVar4);
  if (local_19 == '\0') {
    fwrite("buildNavAudioSinkService init fail",1,0x22,stderr);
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
