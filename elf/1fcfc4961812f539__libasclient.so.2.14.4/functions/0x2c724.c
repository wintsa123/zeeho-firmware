// 功能：AudioRingBuffer：更新 ReadSize。
// 名称：updateReadSize
// 地址：0x2c724
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioRingBuffer::updateReadSize(unsigned int) */

void __thiscall AudioRingBuffer::updateReadSize(AudioRingBuffer *this,uint param_1)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int *piVar2;

  uVar1 = *(undefined4 *)this;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x28));
  if (this[0x10] == (AudioRingBuffer)0x0) {
    __aeabi_uidivmod(*(int *)(this + 0xc) + param_1,uVar1);
    *(undefined4 *)(this + 0xc) = extraout_r1_00;
  }
  else {
    if (**(int **)(this + 0x24) != *(int *)(this + 0x14)) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/AudioRingBuffer.cpp","updateReadSize",0xb4,
                 "*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    piVar2 = *(int **)(this + 0x20);
    __aeabi_uidivmod(*piVar2 + param_1);
    *(int *)(this + 0xc) = extraout_r1;
    *piVar2 = extraout_r1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x28));
  return;
}
