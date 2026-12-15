// 功能：AudioRingBuffer：读取 TotalSize。
// 名称：getTotalSize
// 地址：0x2c584
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::getTotalSize() */

int __thiscall AudioRingBuffer::getTotalSize(AudioRingBuffer *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x28));
  if ((this[0x10] != (AudioRingBuffer)0x0) &&
     (iVar1 = *(int *)(this + 0x14), **(int **)(this + 0x24) != iVar1)) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","getTotalSize",0x7b,
               "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x28));
  return iVar1;
}
