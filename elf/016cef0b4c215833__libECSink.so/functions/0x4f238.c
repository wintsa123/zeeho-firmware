// 功能：ECIntegration：构建 AudioSourceService。
// 名称：buildAudioSourceService
// 地址：0x4f238
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::buildAudioSourceService() */

char __thiscall ECIntegration::buildAudioSourceService(ECIntegration *this)

{
  char cVar1;
  int iVar2;
  OALAudioSource *this_00;
  int *piVar3;
  shared_ptr<OALServiceBase> asStack_24 [11];
  char local_19;

  local_19 = 0;
  iVar2 = std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     (this + 8));
  this_00 = operator_new(0xb0);
  OALAudioSource::OALAudioSource
            (this_00,this,(AudioSourceConfig *)(iVar2 + 0x193),(shared_ptr *)this);
  std::shared_ptr<OALServiceBase>::shared_ptr<OALAudioSource,void>(asStack_24,this_00);
  piVar3 = (int *)std::__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)asStack_24);
  local_19 = (**(code **)(*piVar3 + 8))(piVar3);
  if (local_19 == '\0') {
    fwrite("buildAudioSourceService init fail",1,0x21,stderr);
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
