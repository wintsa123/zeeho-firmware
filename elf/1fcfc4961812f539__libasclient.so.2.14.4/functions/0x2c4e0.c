// 功能：AudioRingBuffer：读取 FreeSize。
// 名称：getFreeSize
// 地址：0x2c4e0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::getFreeSize() */

int __thiscall AudioRingBuffer::getFreeSize(AudioRingBuffer *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)this;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x28));
  if (this[0x10] == (AudioRingBuffer)0x0) {
    uVar2 = *(uint *)(this + 8);
    uVar1 = *(uint *)(this + 0xc);
  }
  else {
    iVar3 = *(int *)(this + 0x14);
    if (**(int **)(this + 0x24) != iVar3) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","getFreeSize",0x61,
                 "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = **(uint **)(this + 0x1c);
    *(uint *)(this + 8) = uVar2;
    uVar1 = **(uint **)(this + 0x20);
    *(uint *)(this + 0xc) = uVar1;
  }
  if (uVar1 == uVar2) {
    iVar3 = iVar3 + -1;
  }
  else if (uVar1 < uVar2) {
    if (uVar1 < uVar2) {
      iVar3 = (uVar1 + iVar3 + -1) - uVar2;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = (uVar1 - 1) - uVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x28));
  return iVar3;
}
