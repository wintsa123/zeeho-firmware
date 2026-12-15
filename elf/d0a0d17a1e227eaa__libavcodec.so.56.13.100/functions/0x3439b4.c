// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_frame_ref、av_buffer_ref、FUN_002c2df4，根据条件分支处理，返回处理结果。
// 名称：FUN_003439b4
// 地址：0x3439b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003439b4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *param_2;
  uVar3 = param_2[1];
  param_1[1] = uVar3;
  iVar1 = av_frame_ref(*param_1,uVar2,param_3,uVar3,param_4);
  if (-1 < iVar1) {
    if (param_2[2] != 0) {
      iVar1 = av_buffer_ref();
      param_1[2] = iVar1;
      if (iVar1 == 0) {
        FUN_002c2df4(param_1[1],param_1);
        return -0xc;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
