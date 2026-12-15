// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_frame_get_side_data、av_frame_new_side_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0033fbac
// 地址：0x33fbac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0033fbac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = av_frame_get_side_data(param_1,3,param_3,param_4,param_4);
  if ((iVar1 == 0) && (iVar1 = av_frame_new_side_data(param_1,3,4), iVar1 == 0)) {
    return 0xfffffff4;
  }
  **(undefined4 **)(iVar1 + 4) = param_2;
  return 0;
}
