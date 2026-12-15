// 功能：实现 read：查询、读取或获取所需数据；调用 SpHandsfree::read、audioPrint、exit、plf_cache_invalidate、memcpy，使用字符串 "<4>[%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：read
// 地址：0x23fc0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::read(unsigned char*, unsigned int) */

uint __thiscall SpHandsfree::read(SpHandsfree *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  uint __n;
  uint uVar2;
  uint __n_00;

  uVar2 = *(uint *)(this + 0x18);
  uVar1 = *(uint *)(this + 0x10);
  if (uVar1 < uVar2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpHandsfree.cpp","read",0x1ae,
               "barrierPtr <= handsfreeInShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __n = uVar2 + param_2;
  if (uVar1 < __n) {
    __n_00 = uVar1 - uVar2;
    __n = __n - uVar1;
    plf_cache_invalidate((void *)(*(int *)(this + 0xc) + uVar2),__n_00);
    memcpy(param_1,(void *)(*(int *)(this + 0xc) + uVar2),__n_00);
    plf_cache_invalidate(*(void **)(this + 0xc),__n);
    memcpy(param_1 + __n_00,*(void **)(this + 0xc),__n);
  }
  else {
    plf_cache_invalidate((void *)(*(int *)(this + 0xc) + uVar2),param_2);
    memcpy(param_1,(void *)(*(int *)(this + 0xc) + uVar2),param_2);
    if (*(uint *)(this + 0x10) <= __n) {
      __n = 0;
    }
  }
  AUDIF_Set_BarrierPtr(6,__n);
  *(uint *)(this + 0x18) = __n;
  return param_2;
}
