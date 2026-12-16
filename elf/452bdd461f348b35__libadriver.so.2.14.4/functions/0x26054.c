// 功能：实现 write：设置、写入或发送数据；调用 SpRiscFifo::write、AudioAutoDump::write、audioPrint、exit、AudioSleep，使用字符串 "<4>[%s %s %s %d] BUG:"，根据条件分支处理，包含循环遍历。
// 名称：write
// 地址：0x26054
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::write(unsigned char*, unsigned int) */

uint __thiscall SpRiscFifo::write(SpRiscFifo *this,uchar *param_1,uint param_2)

{
  uint uVar1;

  AudioAutoDump::write((AudioAutoDump *)(this + 0x18),param_1,param_2);
  if (*(uint *)(this + 0xc) < param_2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpRiscFifo.cpp","write",0x8d,
               "size <= outShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  while (uVar1 = (**(code **)(*(int *)this + 0x1c))(this), uVar1 < param_2) {
    AudioSleep(10);
  }
  memcpy(*(void **)(this + 0x10),param_1,param_2);
  AUDIF_SoundEffectCmd(0xb,*(void **)(this + 0x14),(void *)param_2);
  return param_2;
}
