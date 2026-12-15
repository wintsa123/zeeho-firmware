// 功能：Looper：发送 MessageAtTime。
// 名称：sendMessageAtTime
// 地址：0x1efee
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::sendMessageAtTime(long long, android::sp<android::MessageHandler> const&,
   android::Message const&) */

void android::Looper::sendMessageAtTime(longlong param_1,sp *param_2,Message *param_3)

{
  Looper *this;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  sp *in_stack_00000000;
  undefined4 *in_stack_00000004;
  Mutex *local_38;
  sp<android::MessageHandler> asStack_34 [4];
  sp *local_30;
  Message *pMStack_2c;
  sp<android::MessageHandler> asStack_28 [4];
  undefined4 local_24;

  this = (Looper *)param_1;
  local_38 = (Mutex *)(this + 0x14);
  Mutex::lock(local_38);
  uVar3 = 0;
  while ((uVar3 != *(uint *)(this + 0x34) &&
         (puVar2 = (uint *)(*(int *)(this + 0x30) + uVar3 * 0x10), uVar1 = puVar2[1],
         bVar4 = param_2 < (sp *)*puVar2,
         (int)(param_3 + (-(uint)bVar4 - uVar1)) < 0 ==
         (SBORROW4((int)param_3,uVar1) != SBORROW4((int)param_3 - uVar1,(uint)bVar4))))) {
    uVar3 = uVar3 + 1;
  }
  sp<android::MessageHandler>::sp(asStack_34,in_stack_00000000);
  local_30 = param_2;
  pMStack_2c = param_3;
  sp<android::MessageHandler>::sp(asStack_28,(sp *)asStack_34);
  local_24 = *in_stack_00000004;
  sp<android::MessageHandler>::~sp(asStack_34);
  VectorImpl::insertAt((VectorImpl *)(this + 0x2c),&local_30,uVar3,1);
  if (this[0x40] == (Looper)0x0) {
    sp<android::MessageHandler>::~sp(asStack_28);
    Mutex::Autolock::~Autolock((Autolock *)&local_38);
    if (uVar3 == 0) {
      wake(this);
    }
  }
  else {
    sp<android::MessageHandler>::~sp(asStack_28);
    Mutex::Autolock::~Autolock((Autolock *)&local_38);
  }
  return;
}
