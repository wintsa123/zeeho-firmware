// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_audio_fifo_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b750
// 地址：0x2b750
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b750(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*param_1 + 0x2c);
  iVar1 = av_audio_fifo_alloc(param_1[0xd],param_1[0x25],*(undefined4 *)(iVar2 + 4),*param_1,param_4
                             );
  *(int *)(iVar2 + 8) = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  param_1[0x27] = param_1[0x27] | 1;
  return 0;
}
