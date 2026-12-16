// 功能：实现 av_fast_padded_mallocz：处理相关业务逻辑；调用 av_freep、memset、av_free、av_mallocz，根据条件分支处理，读写参数对象字段。
// 名称：av_fast_padded_mallocz
// 地址：0x33f988
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_fast_padded_mallocz(int *param_1,size_t *param_2,uint param_3)

{
  int iVar1;
  size_t __n;
  uint uVar2;

  if (0xffffffdf < param_3) {
    av_freep();
    *param_2 = 0;
    return;
  }
  __n = param_3 + 0x20;
  if ((__n <= *param_2) && ((void *)*param_1 != (void *)0x0)) {
    memset((void *)*param_1,0,__n);
    return;
  }
  uVar2 = (__n * 0x11 >> 4) + 0x20;
  if (uVar2 < __n) {
    uVar2 = __n;
  }
  av_free();
  iVar1 = av_mallocz(uVar2);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  *param_2 = uVar2;
  return;
}
