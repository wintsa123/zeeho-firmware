// 功能：实现 write：设置、写入或发送数据；调用 SpAdcWithAec::write、audioPrint、exit、memcpy、plf_cache_clean，使用字符串 "<4>[%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：write
// 地址：0x191e8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::write(unsigned char*, unsigned int) */

uint __thiscall SpAdcWithAec::write(SpAdcWithAec *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  uint __n;
  uint uVar2;
  size_t __n_00;

  uVar1 = *(uint *)(this + 8);
  if (uVar1 < param_2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAdcWithAec.cpp","write",0x20a,
               "size <= handsfreeOutShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar2 = *(uint *)(this + 0x1c);
  if (uVar1 < uVar2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAdcWithAec.cpp","write",0x22f,
               "wPtr <= handsfreeOutShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __n = param_2 + uVar2;
  if (uVar1 < __n) {
    __n_00 = uVar1 - uVar2;
    __n = __n - uVar1;
    memcpy((void *)(*(int *)(this + 4) + uVar2),param_1,__n_00);
    plf_cache_clean((void *)(*(int *)(this + 4) + uVar2),__n_00);
    memcpy(*(void **)(this + 4),param_1 + __n_00,__n);
    plf_cache_clean(*(void **)(this + 4),__n);
  }
  else {
    memcpy((void *)(*(int *)(this + 4) + uVar2),param_1,param_2);
    plf_cache_clean((void *)(*(int *)(this + 4) + uVar2),param_2);
    if (*(uint *)(this + 8) <= __n) {
      __n = 0;
    }
  }
  AUDIF_Set_DumpPtr(3,__n);
  *(uint *)(this + 0x1c) = __n;
  *(uint *)(this + 0x20) = *(int *)(this + 0x20) - param_2;
  return param_2;
}
