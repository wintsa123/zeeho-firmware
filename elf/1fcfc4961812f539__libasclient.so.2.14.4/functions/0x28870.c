// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：notifierCallbackFunc
// 地址：0x28870
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::notifierCallbackFunc(void*, unsigned int, unsigned int) */

int ClientTrack::notifierCallbackFunc(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  ShareMemory *this;
  undefined4 uVar2;
  uchar *puVar3;
  AudioRingBuffer *this_00;
  int *piVar4;
  int iVar5;
  pthread_mutex_t *ppVar6;
  uchar *puVar7;
  uchar *puVar8;
  uchar *puStack_14;

  if (param_1 == (void *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientTrack.cpp","notifierCallbackFunc",0x2a,
               "NULL != track\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  switch(param_2) {
  case 1:
    AudioRingBuffer::setReadPointer(*(AudioRingBuffer **)((int)param_1 + 0x20),param_3);
    ppVar6 = *(pthread_mutex_t **)((int)param_1 + 0x4c);
    pthread_mutex_lock(ppVar6);
    if (*(char *)((int)param_1 + 0x44) != '\0') {
      pthread_cond_signal(*(pthread_cond_t **)((int)param_1 + 0x48));
    }
    break;
  default:
    iVar5 = audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientTrack.cpp","notifierCallbackFunc",0x4e
                       ,"unknown msg(%d), value=%d\n");
    return iVar5;
  case 3:
    ppVar6 = *(pthread_mutex_t **)((int)param_1 + 0x4c);
    puVar7 = (uchar *)0x0;
    puVar8 = (uchar *)0x0;
    pthread_mutex_lock(ppVar6);
    iVar5 = *(int *)((int)param_1 + 0x24);
    if (iVar5 == 0) {
      iVar1 = RemoteCall::rcalloc(*(RemoteCall **)((int)param_1 + 4),
                                  (uchar **)((int)register0x00000054 + -0x20),4,
                                  (uchar **)((int)register0x00000054 + -0x1c),0x1c);
      if (iVar1 == 0) {
        puVar7[0] = '\x18';
        puVar7[1] = '\0';
        puVar7[2] = '\0';
        puVar7[3] = '\0';
        puVar8[0] = '\0';
        puVar8[1] = '\0';
        puVar8[2] = '\0';
        puVar8[3] = '\0';
        *(undefined4 *)(puVar8 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
        ;
        *(undefined4 *)(puVar8 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
        ;
        *(undefined4 *)(puVar8 + 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar8[0xc] = '\0';
        puVar8[0xd] = '\0';
        puVar8[0xe] = '\0';
        puVar8[0xf] = '\0';
        *(undefined4 *)(puVar8 + 0x10) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar8 + 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(puVar8 + 0x18) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar5 = RemoteCall::call(*(RemoteCall **)((int)param_1 + 4),puVar7,4,puVar8,0x1c,true);
        if (iVar5 == 0) {
          this = operator_new(0x34);
          ShareMemory::ShareMemory(this,(Info_t *)(puVar8 + 4),true);
          *(ShareMemory **)((int)param_1 + 0x24) = this;
          uVar2 = ShareMemory::size(this);
          *(undefined4 *)((int)param_1 + 0x1c) = uVar2;
          puVar3 = (uchar *)ShareMemory::data(*(ShareMemory **)((int)param_1 + 0x24));
          this_00 = operator_new(0x40);
          AudioRingBuffer::AudioRingBuffer(this_00,puVar3,*(uint *)((int)param_1 + 0x1c),false);
          *(AudioRingBuffer **)((int)param_1 + 0x20) = this_00;
        }
        iVar5 = RemoteCall::rcfree(*(RemoteCall **)((int)param_1 + 4),puVar7,puVar8);
        if (iVar5 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)((int)param_1 + 0x80),"src/ClientTrack.cpp",
                     "initShareMemory",0x401,"rcfree error.\n");
        }
        pthread_cond_signal(*(pthread_cond_t **)((int)param_1 + 0x2c));
        iVar5 = *(int *)((int)param_1 + 0x24);
        pthread_mutex_unlock(ppVar6);
        return iVar5;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)((int)param_1 + 0x80),"src/ClientTrack.cpp",
                 "initShareMemory",0x3ef,"alloc rc buffer failed\n");
    }
    pthread_mutex_unlock(ppVar6);
    return iVar5;
  case 4:
    ppVar6 = *(pthread_mutex_t **)((int)param_1 + 0x4c);
    pthread_mutex_lock(ppVar6);
    *(uint *)((int)param_1 + 0x18) = param_3;
    break;
  case 5:
    ppVar6 = *(pthread_mutex_t **)((int)param_1 + 0x4c);
    pthread_mutex_lock(ppVar6);
    piVar4 = *(int **)((int)param_1 + 0x74);
    if ((piVar4 != (int *)0x0) && (*(code **)(*piVar4 + 8) != audio::SPAudioTrackCallback::finish))
    {
      (**(code **)(*piVar4 + 8))(piVar4,0);
    }
  }
  iVar5 = pthread_mutex_unlock(ppVar6);
  return iVar5;
}
