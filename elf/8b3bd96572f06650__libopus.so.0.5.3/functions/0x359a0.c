// 功能：实现 opus_multistream_decoder_create：初始化、分配或创建对象并建立所需关联；调用 opus_multistream_decoder_get_size、malloc、opus_multistream_decoder_init、free，根据条件分支处理，读写参数对象字段。
// 名称：opus_multistream_decoder_create
// 地址：0x359a0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void * opus_multistream_decoder_create
                 (undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6)

{
  size_t __size;
  void *__ptr;
  int iVar1;

  if (((param_2 - 1U < 0xff) && ((param_4 <= param_3 && 0 < param_3) && -1 < param_4)) &&
     (param_3 <= 0xff - param_4)) {
    __size = opus_multistream_decoder_get_size(param_3,param_4);
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      if (param_6 == (int *)0x0) {
        return (void *)0x0;
      }
      *param_6 = -7;
    }
    else {
      iVar1 = opus_multistream_decoder_init(__ptr,param_1,param_2,param_3,param_4,param_5);
      if (param_6 != (int *)0x0) {
        *param_6 = iVar1;
      }
      if (iVar1 != 0) {
        free(__ptr);
        __ptr = (void *)0x0;
      }
    }
  }
  else {
    if (param_6 == (int *)0x0) {
      return (void *)0x0;
    }
    __ptr = (void *)0x0;
    *param_6 = -1;
  }
  return __ptr;
}
