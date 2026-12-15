// 功能：实现 ffio_set_buf_size：检查条件或比较数据并返回判断结果；调用 av_malloc、av_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ffio_set_buf_size
// 地址：0x2e47c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 ffio_set_buf_size(int param_1,int param_2)

{
  int iVar1;

  iVar1 = av_malloc(param_2);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  av_free(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0x80) = param_2;
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x38) == 0) {
    *(int *)(param_1 + 0x10) = iVar1;
    return 0;
  }
  *(int *)(param_1 + 0x10) = iVar1 + param_2;
  *(undefined4 *)(param_1 + 0x38) = 1;
  return 0;
}
