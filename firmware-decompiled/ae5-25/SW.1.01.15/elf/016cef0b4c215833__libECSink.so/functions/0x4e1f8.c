// 功能：构造 ECIntegration 对象。
// 名称：ECIntegration
// 地址：0x4e1f8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::ECIntegration(std::shared_ptr<IPlatform>&, std::shared_ptr<ECReportProcess>&,
   std::shared_ptr<ECConfig>&) */

ECIntegration * __thiscall
ECIntegration::ECIntegration
          (ECIntegration *this,shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  void *pvVar1;
  char *param1;
  char *param2;
  char *param3;
  char *param4;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  shared_ptr asStack_30 [8];
  ECIntegration *local_28;
  int local_24;

  std::shared_ptr<IPlatform>::shared_ptr((shared_ptr<IPlatform> *)this,param_1);
  std::shared_ptr<ECConfig>::shared_ptr((shared_ptr<ECConfig> *)(this + 8),param_3);
  OALEventCenter::OALEventCenter((OALEventCenter *)(this + 0x10),this,param_2);
  ECStateMachine::ECStateMachine((ECStateMachine *)(this + 0x134),this);
  std::shared_ptr<CarbitECSDK::IECCallback>::shared_ptr
            ((shared_ptr<CarbitECSDK::IECCallback> *)(this + 0x1e0));
  *(undefined4 *)(this + 0x1e8) = 0;
  std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
  vector((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>> *)
         (this + 0x241c));
  memset(this + 0xf00,0,0x408);
  *(undefined4 *)(this + 0xf00) = 0;
  std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)(this + 8));
  pvVar1 = (void *)std::__cxx11::string::c_str();
  memcpy(this + 0xf04,pvVar1,0x40);
  std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)(this + 8));
  pvVar1 = (void *)std::__cxx11::string::c_str();
  memcpy(this + 0xf44,pvVar1,0x40);
  std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)(this + 8));
  pvVar1 = (void *)std::__cxx11::string::c_str();
  memcpy(this + 0xf88,pvVar1,0x40);
  std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)(this + 8));
  pvVar1 = (void *)std::__cxx11::string::c_str();
  memcpy(this + 0xfc8,pvVar1,0x40);
  std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)(this + 8));
  param1 = (char *)std::__cxx11::string::c_str();
  std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)(this + 8));
  param2 = (char *)std::__cxx11::string::c_str();
  std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)(this + 8));
  param3 = (char *)std::__cxx11::string::c_str();
  std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)(this + 8));
  param4 = (char *)std::__cxx11::string::c_str();
  printf("\n[js] VehicleMake:%s , VehicleModel:%s , HeadUnitMake:%s , HeadUnitModel:%s\n\n",param1,
         param2,param3,param4);
  *(undefined4 *)(this + 0x1048) = 0;
  *(undefined4 *)(this + 0xf84) = 0;
  *(undefined4 *)(this + 0x10f8) = 0x34a;
  *(undefined4 *)(this + 0x10fc) = 0x11;
  this[0x104c] = (ECIntegration)0x1;
  this[0x104d] = (ECIntegration)0x1;
  memset(this + 500,0,0xd0c);
  snprintf((char *)(this + 500),0x400,"%s","CA637511803261010100000000000011");
  memset(this + 0x1308,0,0x1114);
  this[0x2308] = (ECIntegration)0x0;
  this[0x2309] = (ECIntegration)0x1;
  this[0x230a] = (ECIntegration)0x1;
  this[0x2311] = (ECIntegration)0x1;
  this[0x2310] = (ECIntegration)0x1;
  this[0x230e] = (ECIntegration)0x1;
  this[0x230d] = (ECIntegration)0x1;
  this[0x2312] = (ECIntegration)0x1;
  *(undefined4 *)(this + 0x2314) = 0;
  *(undefined4 *)(this + 0x2318) = 0;
  snprintf((char *)(this + 0x1308),0x1000,"%s","/tmp/sp/media/flash/nvm");
  uVar2 = CarbitECSDK::ECSDK::getInstance();
  *(undefined4 *)(this + 0x1f0) = uVar2;
  uVar6 = *(undefined4 *)(this + 0x1f0);
  pcVar5 = *(code **)(**(int **)(this + 0x1f0) + 0x10);
  iVar3 = std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     (this + 8));
  uVar2 = *(undefined4 *)(iVar3 + 0x140);
  iVar3 = std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     (this + 8));
  uVar4 = *(undefined4 *)(iVar3 + 0x144);
  iVar3 = std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     (this + 8));
  (*pcVar5)(uVar6,uVar2,uVar4,0,*(undefined4 *)(iVar3 + 0x148));
  local_28 = this;
  std::make_shared<OALController,ECIntegration*>((ECIntegration **)asStack_30);
  std::shared_ptr<CarbitECSDK::IECCallback>::operator=
            ((shared_ptr<CarbitECSDK::IECCallback> *)(this + 0x1e0),asStack_30);
  std::shared_ptr<OALController>::~shared_ptr((shared_ptr<OALController> *)asStack_30);
  buildVideoSinkService(this);
  buildMediaAudioSinkService(this);
  buildNavAudioSinkService(this);
  buildAudioSourceService(this);
  buildInputSourceService(this);
  ECStateMachine::startup((ECStateMachine *)(this + 0x134));
  uVar4 = *(undefined4 *)(this + 0x1f0);
  pcVar5 = *(code **)(**(int **)(this + 0x1f0) + 8);
  uVar2 = std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2> *)
                     (this + 0x1e0));
  local_24 = (*pcVar5)(uVar4,this + 500,this + 0xf00,this + 0x1308,uVar2);
  if (local_24 != 0) {
    fprintf(stderr,"failed to initialize ECSDK, rt=%d",local_24);
    fputc(10,stderr);
  }
  OALEventCenter::start((OALEventCenter *)(this + 0x10));
  return this;
}
