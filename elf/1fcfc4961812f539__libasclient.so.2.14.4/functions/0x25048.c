// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientSink::init、pthread_mutex_lock、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：init
// 地址：0x25048
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::init(int, audio::audio_decoder_parameter_t*, int) */

int __thiscall
ClientSink::init(ClientSink *this,int param_1,audio_decoder_parameter_t *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ShareMemory *this_00;
  AudioRingBuffer *this_01;
  uchar *puVar5;
  uchar *puVar6;
  audio_decoder_parameter_t *paVar7;
  audio_decoder_parameter_t *paVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  pthread_mutex_t *__mutex;
  ClientSink *pCVar11;
  uchar *local_28;
  int *local_24 [2];

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  pCVar11 = this;
  iVar4 = param_1;
  pthread_mutex_lock(__mutex);
  iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 8),&local_28,0x34,(uchar **)local_24,0x34);
  if (iVar2 == 0) {
    local_28[0] = '\x19';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    *(int *)(local_28 + 4) = param_1;
    puVar5 = local_28 + 8;
    paVar7 = param_2;
    do {
      paVar8 = paVar7 + 0x10;
      uVar10 = *(undefined4 *)(paVar7 + 4);
      puVar6 = puVar5 + 0x10;
      uVar3 = *(undefined4 *)(paVar7 + 8);
      uVar9 = *(undefined4 *)(paVar7 + 0xc);
      *(undefined4 *)puVar5 = *(undefined4 *)paVar7;
      *(undefined4 *)(puVar5 + 4) = uVar10;
      *(undefined4 *)(puVar5 + 8) = uVar3;
      *(undefined4 *)(puVar5 + 0xc) = uVar9;
      puVar5 = puVar6;
      paVar7 = paVar8;
    } while (paVar8 != param_2 + 0x20);
    *(undefined4 *)puVar6 = *(undefined4 *)paVar8;
    *(int *)(local_28 + 0x2c) = param_3;
    uVar3 = AudioGetPid();
    iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(local_28 + 0x30) = uVar3;
    *local_24[0] = 0;
    local_24[0][1] = iVar4;
    local_24[0][2] = iVar2;
    local_24[0][3] = iVar1;
    local_24[0][4] = 0;
    local_24[0][5] = iVar4;
    local_24[0][6] = iVar2;
    local_24[0][7] = iVar1;
    local_24[0][8] = 0;
    local_24[0][9] = iVar4;
    local_24[0][10] = iVar2;
    local_24[0][0xb] = iVar1;
    local_24[0][0xb] = 0;
    local_24[0][0xc] = iVar4;
    iVar4 = RemoteCall::call(*(RemoteCall **)(this + 8),local_28,0x34,(uchar *)local_24[0],0x34,true
                            );
    if (iVar4 == 0) {
      iVar4 = *local_24[0];
      *(int *)(this + 0x30) = local_24[0][5];
      *(int *)(this + 0x28) = local_24[0][3];
      *(int *)(this + 0x2c) = local_24[0][4];
      if (this[0x4d] == (ClientSink)0x0) {
        this_00 = operator_new(0x34);
        ShareMemory::ShareMemory(this_00,(Info_t *)(local_24[0] + 7),true);
        *(ShareMemory **)(this + 0x48) = this_00;
        uVar3 = ShareMemory::data(this_00);
        *(undefined4 *)(this + 0x1c) = uVar3;
        uVar3 = ShareMemory::size(*(ShareMemory **)(this + 0x48));
        *(undefined4 *)(this + 0x20) = uVar3;
        this_01 = operator_new(0x40);
        AudioRingBuffer::AudioRingBuffer
                  (this_01,*(uchar **)(this + 0x1c),*(uint *)(this + 0x20),false);
        *(AudioRingBuffer **)(this + 0x24) = this_01;
      }
    }
    RemoteCall::rcfree(*(RemoteCall **)(this + 8),local_28,local_24[0]);
    if (iVar4 == 0) {
      *(undefined4 *)(this + 0x34) = 1;
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","init",0x348,
               "alloc rc buffer failed\n",pCVar11,iVar4);
    iVar4 = -0x7c6;
  }
  pthread_mutex_unlock(__mutex);
  return iVar4;
}
