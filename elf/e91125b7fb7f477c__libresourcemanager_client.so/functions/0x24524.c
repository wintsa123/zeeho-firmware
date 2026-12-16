// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、resourcemanager::ClientPort::ClientPort、android::String16::String16、pthread_mutex_init、resourcemanager::AutoTrace::AutoTrace，使用字符串 "ClientPort"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024524
// 地址：0x24524
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

ClientPort *
FUN_00024524(ClientPort *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  ClientChannelDeathRecipient *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  sp<android::ProcessState> local_38 [4];
  AutoTrace aAStack_34 [16];

  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x34));
  }
  resourcemanager::ClientPort::ClientPort(param_1);
  if (param_2 == 0) {
    iVar2 = *param_3;
  }
  else {
    iVar2 = 0x38bb4;
  }
  *(int *)param_1 = iVar2;
  if (param_2 == 0) {
    iVar1 = param_3[5];
    iVar2 = *(int *)(iVar2 + -0xc);
  }
  else {
    iVar2 = 0x34;
    iVar1 = 0x38bdc;
  }
  *(int *)(param_1 + iVar2) = iVar1;
  android::String16::String16((String16 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x14),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  resourcemanager::AutoTrace::AutoTrace(aAStack_34,"ClientPort","ClientPortImpl",true);
  android::String16::setTo((String16 *)(param_1 + 4));
  piVar4 = (int *)*param_5;
  if (piVar4 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(int **)(param_1 + 8) = piVar4;
  this = operator_new(0x10);
  resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::ClientChannelDeathRecipient
            (this,(ClientPortImpl *)param_1);
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  piVar4 = *(int **)(param_1 + 0x30);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  *(ClientChannelDeathRecipient **)(param_1 + 0x30) = this;
  while (iVar2 = resourcemanager::ClientPortImpl::connect((ClientPortImpl *)param_1), iVar2 == 0) {
    usleep(200000);
  }
  param_1[0x10] = (ClientPort)0x1;
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  android::sp<android::ProcessState>::~sp(local_38);
  resourcemanager::AutoTrace::~AutoTrace(aAStack_34);
  return param_1;
}
