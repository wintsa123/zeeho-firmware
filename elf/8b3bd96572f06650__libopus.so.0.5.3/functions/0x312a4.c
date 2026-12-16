// 功能：实现 opus_decoder_create：初始化、分配或创建对象并建立所需关联；调用 opus_decoder_get_size、malloc、opus_decoder_init、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：opus_decoder_create
// 地址：0x312a4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void * opus_decoder_create(int param_1,int param_2,int *param_3)

{
  size_t __size;
  void *__ptr;
  int iVar1;

  if (((param_1 != 48000 && param_1 != 24000) &&
      (param_1 != 8000 && (param_1 != 16000 && param_1 != 12000))) || (1 < param_2 - 1U)) {
    if (param_3 == (int *)0x0) {
      return (void *)0x0;
    }
    *param_3 = -1;
    return (void *)0x0;
  }
  __size = opus_decoder_get_size(param_2);
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    if (param_3 == (int *)0x0) {
      return (void *)0x0;
    }
    *param_3 = -7;
  }
  else {
    iVar1 = opus_decoder_init(__ptr,param_1,param_2);
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
    if (iVar1 != 0) {
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}
