// 功能：构造 RemoteCall 对象。
// 名称：RemoteCall
// 地址：0x2cb00
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::RemoteCall(audio_connect_type, void (*)(void*, unsigned int, unsigned int), void*,
   char const*) */

RemoteCall * __thiscall
RemoteCall::RemoteCall
          (RemoteCall *this,int param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  uchar *puVar1;
  AudioConnection *this_00;
  int iVar2;
  AudioThread *pAVar3;
  uchar local_30 [4];
  undefined4 uStack_2c;

  *(int *)(this + 4) = param_2;
  pAVar3 = DAT_000456e8;
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 0x1c) = param_4;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  if (pAVar3 == (AudioThread *)0x0) {
    pAVar3 = operator_new(0xb8);
    AudioThread::AudioThread(pAVar3,(void *)0x0);
    *(undefined ***)pAVar3 = &PTR__RemoteCallNotifierWorker_00044e6c;
    pthread_mutex_init((pthread_mutex_t *)(pAVar3 + 0x68),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(pAVar3 + 0x80),(pthread_mutexattr_t *)0x0);
    iVar2 = sem_init((sem_t *)(pAVar3 + 0x98),0,0);
    if (iVar2 == -1) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","AudioSemaphore",
                 0x33,"init sem failed\n");
    }
    *(AudioThread **)(pAVar3 + 0xa8) = pAVar3 + 0xa8;
    *(AudioThread **)(pAVar3 + 0xac) = pAVar3 + 0xa8;
    *(undefined4 *)(pAVar3 + 0xb0) = 0;
    iVar2 = AudioThread::run(pAVar3,"RcNotifierWorker",-1,-10);
    if (iVar2 != 0) {
      audioPrint("<2>[%s %s %s %d] WRN: ","","src/RemoteCall.cpp","RemoteCallNotifierWorker",0x26,
                 "run fail\n");
    }
    DAT_000456e8 = pAVar3;
  }
  puVar1 = (uchar *)AudioNormalMalloc(0x38);
  if (puVar1 != (uchar *)0x0) {
    init_audio_param(this,puVar1,0xc4,param_2,0,5,param_5);
    this_00 = operator_new(0x14);
    AudioConnection::AudioConnection(this_00,"/tmp/as_internal_file",0xfa3,notifyCbk,this);
    *(AudioConnection **)this = this_00;
    iVar2 = AudioConnection::send(this_00,puVar1,0x38);
    if (iVar2 == 1) {
      audioPrint("<2>[%s %s %s %d] WRN: ","","src/RemoteCall.cpp","RemoteCall",0xe1,"send fail\n");
    }
    _local_30 = 0;
    iVar2 = AudioConnection::recv(*(AudioConnection **)this,local_30,8);
    if (iVar2 == 1) {
      audioPrint("<2>[%s %s %s %d] WRN: ","","src/RemoteCall.cpp","RemoteCall",0xe6,"recv fail\n");
    }
    *(undefined4 *)(this + 8) = uStack_2c;
    AudioNormalFree(puVar1);
  }
  return this;
}
