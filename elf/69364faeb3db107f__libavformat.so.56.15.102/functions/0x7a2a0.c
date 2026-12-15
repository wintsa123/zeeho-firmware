// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avpriv_set_pts_info、av_add_index_entry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007a2a0
// 地址：0x7a2a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a2a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;

  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 2;
    *(undefined4 *)(iVar1 + 0xf4) = 1;
    avpriv_set_pts_info(iVar1,0x20,1,90000);
    av_add_index_entry(iVar1,extraout_r1,0,0,0,0,0,0,1);
    iVar1 = avformat_new_stream(param_1,0);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 8) = 1;
      *(char **)(iVar2 + 0x30) = "";
      *(undefined4 *)(iVar1 + 0xf4) = 1;
      avpriv_set_pts_info(iVar1,0x21,1,90000);
      av_add_index_entry(iVar1,extraout_r1_00,0,0,0,0,0,0,1);
      return 0;
    }
  }
  return 0xfffffff4;
}
