// 功能：析构 ECIntegration 对象。
// 名称：~ECIntegration
// 地址：0x4e634
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::~ECIntegration() */

ECIntegration * __thiscall ECIntegration::~ECIntegration(ECIntegration *this)

{
  char cVar1;
  int *piVar2;

  cVar1 = ECStateMachine::isStopped((ECStateMachine *)(this + 0x134));
  if (cVar1 != '\x01') {
    ECStateMachine::shutdown((ECStateMachine *)(this + 0x134));
  }
  OALEventCenter::shutdown((OALEventCenter *)(this + 0x10));
  piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar2 + 0xc))(piVar2);
  std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
  ~vector((vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>> *
          )(this + 0x241c));
  std::shared_ptr<CarbitECSDK::IECCallback>::~shared_ptr
            ((shared_ptr<CarbitECSDK::IECCallback> *)(this + 0x1e0));
  ECStateMachine::~ECStateMachine((ECStateMachine *)(this + 0x134));
  OALEventCenter::~OALEventCenter((OALEventCenter *)(this + 0x10));
  std::shared_ptr<ECConfig>::~shared_ptr((shared_ptr<ECConfig> *)(this + 8));
  std::shared_ptr<IPlatform>::~shared_ptr((shared_ptr<IPlatform> *)this);
  return this;
}
