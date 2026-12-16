// 功能：实现 av_samples_fill_arrays：处理相关业务逻辑；调用 av_sample_fmt_is_planar、av_samples_get_buffer_size、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_samples_fill_arrays
// 地址：0x2e804
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_samples_fill_arrays
               (int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_24 [2];

  iVar1 = av_sample_fmt_is_planar(param_6);
  iVar2 = av_samples_get_buffer_size(local_24,param_4,param_5,param_6,param_7);
  if (-1 < iVar2) {
    bVar3 = iVar1 != 0;
    iVar1 = 0;
    if (bVar3) {
      iVar1 = param_4 + -1;
    }
    *param_1 = param_3;
    if ((bVar3 && param_4 != 1) && iVar1 < 0 == (bVar3 && SBORROW4(param_4,1))) {
      iVar1 = 1;
      do {
        param_3 = param_3 + local_24[0];
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 1;
        *param_1 = param_3;
      } while (iVar1 < param_4);
    }
    if (param_2 != (int *)0x0) {
      *param_2 = local_24[0];
    }
  }
  return;
}
