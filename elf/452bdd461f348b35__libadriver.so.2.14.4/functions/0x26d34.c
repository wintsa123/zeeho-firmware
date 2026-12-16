// 功能：实现 write：设置、写入或发送数据；调用 SpSnd::write、audioPrint、exit、AudioAutoDump::write、AUDIF_Get_Bsbuf_Free，使用字符串 "<4>[%s %s %s %d] BUG:"，根据条件分支处理，包含循环遍历。
// 名称：write
// 地址：0x26d34
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::write(unsigned char*, unsigned int) */

uint __thiscall SpSnd::write(SpSnd *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  uint __n;
  uint uVar2;
  size_t __n_00;

  if (*(uint *)(this + 0xc) < param_2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpSnd.cpp","write",0xc0,
               "size <= mShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  AudioAutoDump::write((AudioAutoDump *)(this + 0x20),param_1,param_2);
  while (uVar1 = AUDIF_Get_Bsbuf_Free(10), uVar1 < param_2 + 0x80) {
    AudioSleep(0x10);
  }
  uVar1 = *(uint *)(this + 0xc);
  uVar2 = *(uint *)(this + 0x10);
  if (uVar1 < uVar2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpSnd.cpp","write",0xd3,
               "wPtr <= mShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __n = param_2 + uVar2;
  if (uVar1 < __n) {
    __n_00 = uVar1 - uVar2;
    __n = __n - uVar1;
    memcpy((void *)(*(int *)(this + 8) + uVar2),param_1,__n_00);
    plf_cache_clean((void *)(*(int *)(this + 8) + uVar2),__n_00);
    memcpy(*(void **)(this + 8),param_1 + __n_00,__n);
    plf_cache_clean(*(void **)(this + 8),__n);
  }
  else {
    memcpy((void *)(*(int *)(this + 8) + uVar2),param_1,param_2);
    plf_cache_clean((void *)(*(int *)(this + 8) + uVar2),param_2);
    if (*(uint *)(this + 0xc) <= __n) {
      __n = 0;
    }
  }
  AUDIF_Set_DumpPtr(10,__n);
  *(uint *)(this + 0x10) = __n;
  *(uint *)(this + 0x14) = *(int *)(this + 0x14) - param_2;
  return param_2;
}
