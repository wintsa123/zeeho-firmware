// 功能：功能未能确认；可见对 usleep、InternalCommonEvent::InternalCommonEvent 的调用。
// 名称：run
// 地址：0x522fe
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeTimer::run() */

void __thiscall ECProbeTimer::run(ECProbeTimer *this)

{
  InternalCommonEvent *pIVar1;
  OALEventCenter *this_00;
  shared_ptr<InternalEvent> asStack_18 [12];

  do {
    if (this[0x10] == (ECProbeTimer)0x0) goto LAB_0005237a;
    usleep(10000);
    *(int *)(*(int *)(this + 0x18) + 4) = *(int *)(*(int *)(this + 0x18) + 4) + -1;
  } while (*(int *)(*(int *)(this + 0x18) + 4) != 0);
  pIVar1 = operator_new(0x10);
  InternalCommonEvent::InternalCommonEvent(pIVar1,1,5);
  std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent,void>(asStack_18,pIVar1);
  this_00 = (OALEventCenter *)ECIntegration::eventCenter(*(ECIntegration **)(this + 0x14));
  OALEventCenter::sendEvent(this_00,(shared_ptr *)asStack_18);
  std::shared_ptr<InternalEvent>::~shared_ptr(asStack_18);
LAB_0005237a:
  this[0x10] = (ECProbeTimer)0x0;
  return;
}
