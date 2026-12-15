// 功能：实现 av_fifo_generic_read：查询、读取或获取所需数据；调用 memcpy、av_fifo_drain，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_fifo_generic_read
// 地址：0x1ff08
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_fifo_generic_read(int param_1,void *param_2,size_t param_3,code *param_4)

{
  size_t sVar1;

  if (param_4 == (code *)0x0) {
    do {
      sVar1 = *(int *)(param_1 + 0xc) - (int)*(void **)(param_1 + 4);
      if ((int)param_3 <= (int)sVar1) {
        sVar1 = param_3;
      }
      param_3 = param_3 - sVar1;
      memcpy(param_2,*(void **)(param_1 + 4),sVar1);
      av_fifo_drain(param_1,sVar1);
      param_2 = (void *)((int)param_2 + sVar1);
    } while (0 < (int)param_3);
  }
  else {
    do {
      sVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
      if ((int)param_3 <= (int)sVar1) {
        sVar1 = param_3;
      }
      param_3 = param_3 - sVar1;
      (*param_4)(param_2,*(int *)(param_1 + 4),sVar1);
      av_fifo_drain(param_1,sVar1);
    } while (0 < (int)param_3);
  }
  return 0;
}
