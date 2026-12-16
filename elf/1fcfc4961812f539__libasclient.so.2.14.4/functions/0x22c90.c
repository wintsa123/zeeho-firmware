// 功能：ClientRecordRt：初始化 ShareMem。
// 名称：initShareMem
// 地址：0x22c90
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::initShareMem() */

int __thiscall ClientRecordRt::initShareMem(ClientRecordRt *this)

{
  int iVar1;
  ShareMemory *this_00;
  undefined4 uVar2;
  AudioRingBuffer *this_01;
  int iVar3;
  uchar *local_18;
  int *local_14;

  if (*(int *)(this + 0xd8) == 0) {
    iVar3 = -0x270e;
    audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientRecordRt.cpp","initShareMem",0x25,
               "can not init share memory.\n");
  }
  else {
    local_18 = (uchar *)0x0;
    local_14 = (int *)0x0;
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 0xe0),&local_18,4,(uchar **)&local_14,0x1c);
    iVar3 = -0x7c6;
    if (iVar1 == 0) {
      local_18[0] = '\x12';
      local_18[1] = '\0';
      local_18[2] = '\0';
      local_18[3] = '\0';
      iVar3 = RemoteCall::call(*(RemoteCall **)(this + 0xe0),local_18,4,(uchar *)local_14,0x1c,false
                              );
      if (iVar3 == 0) {
        iVar3 = *local_14;
        if (iVar3 == 0) {
          this_00 = operator_new(0x34);
          ShareMemory::ShareMemory(this_00,(Info_t *)(local_14 + 1),false);
          *(ShareMemory **)(this + 0x6c) = this_00;
          uVar2 = ShareMemory::data(this_00);
          *(undefined4 *)(this + 100) = uVar2;
          uVar2 = ShareMemory::size(*(ShareMemory **)(this + 0x6c));
          *(undefined4 *)(this + 0x68) = uVar2;
          uVar2 = ShareMemory::isCached(*(ShareMemory **)(this + 0x6c));
          *(undefined4 *)(this + 0x70) = uVar2;
          if (*(int *)(this + 100) != 0) {
            this_01 = operator_new(0x40);
            AudioRingBuffer::AudioRingBuffer
                      (this_01,*(uchar **)(this + 100),*(uint *)(this + 0x68),false);
            *(AudioRingBuffer **)(this + 0x74) = this_01;
          }
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","initShareMem",0x48,
                   "remote call return error(%d).\n",iVar3);
      }
      RemoteCall::rcfree(*(RemoteCall **)(this + 0xe0),local_18,local_14);
    }
  }
  return iVar3;
}
