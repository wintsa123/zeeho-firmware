// 功能：构造 ClientTrack 对象。
// 名称：ClientTrack
// 地址：0x28354
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::ClientTrack(int, int, int, int, int, char const*) */

ClientTrack * __thiscall
ClientTrack::ClientTrack
          (ClientTrack *this,int param_1,int param_2,int param_3,int param_4,int param_5,
          char *param_6)

{
  RemoteCall *pRVar1;
  int iVar2;
  int iVar3;
  pthread_cond_t *__cond;
  pthread_mutex_t *__mutex;
  char *pcVar4;
  undefined4 uVar5;
  pthread_condattr_t apStack_2c [2];

  *(undefined ***)this = &PTR_clear_00044cc8;
  *(undefined4 *)(this + 0x40) = 0;
  AudioAutoDump::AudioAutoDump((AudioAutoDump *)(this + 0x54),'\x03',param_6,true);
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x100,notifierCallbackFunc,this,param_6);
  *(RemoteCall **)(this + 4) = pRVar1;
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_3;
  *(int *)(this + 0x14) = param_4;
  iVar2 = asGetBitDepth(param_3);
  iVar3 = asGetChannelNumber(*(uint *)(this + 0x14));
  iVar3 = iVar3 * iVar2;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x44] = (ClientTrack)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 7;
  }
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (ClientTrack)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(int *)(this + 0x10) = iVar3 >> 3;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x78] = (ClientTrack)0x0;
  *(undefined4 *)(this + 0x18) = 100;
  __cond = operator_new(0x30);
  pthread_condattr_init(apStack_2c);
  pthread_condattr_setpshared(apStack_2c,0);
  pthread_condattr_setclock(apStack_2c,1);
  pthread_cond_init(__cond,apStack_2c);
  pthread_condattr_destroy(apStack_2c);
  *(_struct_16 **)(this + 0x48) = &__cond->__data;
  __mutex = operator_new(0x18);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(__pthread_mutex_s **)(this + 0x4c) = &__mutex->__data;
  pcVar4 = strdup(param_6);
  *(char **)(this + 0x80) = pcVar4;
  uVar5 = init(this,param_1,param_2,param_3,param_4,param_5);
  *(undefined4 *)(this + 0x7c) = uVar5;
  return this;
}
