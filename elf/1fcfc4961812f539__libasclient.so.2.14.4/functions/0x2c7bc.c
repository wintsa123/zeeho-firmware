// 功能：AudioRingBuffer：读取 WriteBuffer。
// 名称：getWriteBuffer
// 地址：0x2c7bc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::getWriteBuffer(unsigned int*) */

int __thiscall AudioRingBuffer::getWriteBuffer(AudioRingBuffer *this,uint *param_1)

{
  AudioRingBuffer AVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int iVar5;

  __mutex = (pthread_mutex_t *)(this + 0x28);
  iVar5 = *(int *)this;
  pthread_mutex_lock(__mutex);
  AVar1 = this[0x10];
  if (AVar1 == (AudioRingBuffer)0x0) {
    uVar3 = *(uint *)(this + 8);
    uVar2 = *(uint *)(this + 0xc);
  }
  else {
    iVar5 = *(int *)(this + 0x14);
    if (**(int **)(this + 0x24) != iVar5) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","getWriteBuffer",0xc6,
                 "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = **(uint **)(this + 0x1c);
    *(uint *)(this + 8) = uVar3;
    uVar2 = **(uint **)(this + 0x20);
    *(uint *)(this + 0xc) = uVar2;
  }
  if (uVar3 < uVar2) {
    uVar3 = (uVar2 - 1) - uVar3;
  }
  else {
    uVar3 = iVar5 - uVar3;
  }
  *param_1 = uVar3;
  if (AVar1 == (AudioRingBuffer)0x0) {
    iVar5 = *(int *)(this + 4);
    iVar4 = *(int *)(this + 8);
    pthread_mutex_unlock(__mutex);
    return iVar4 + iVar5;
  }
  iVar5 = *(int *)(this + 0x18);
  iVar4 = *(int *)(this + 8);
  pthread_mutex_unlock(__mutex);
  return iVar4 + iVar5;
}
