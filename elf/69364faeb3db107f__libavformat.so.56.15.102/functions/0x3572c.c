// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_rl16、avformat_new_stream、av_log、avpriv_set_pts_info，使用字符串 "Zero FPS reported, defaulting to 10 "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003572c
// 地址：0x3572c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003572c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 uVar6;

  uVar6 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl32(uVar6);
  if (iVar1 == 0x41494644) {
    iVar1 = avio_rl16(uVar6);
    iVar2 = avio_rl16(uVar6);
    iVar3 = avformat_new_stream(param_1,0);
    if (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 8);
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0x30) = 0x97;
      uVar4 = avio_rl16(uVar6);
      *(undefined4 *)(*(int *)(iVar3 + 8) + 0x78) = uVar4;
      uVar4 = avio_rl16(uVar6);
      *(undefined4 *)(*(int *)(iVar3 + 8) + 0x7c) = uVar4;
      iVar5 = avio_rl32(uVar6);
      if (iVar5 == 0) {
        av_log(param_1,0x18,"Zero FPS reported, defaulting to 10\n");
        iVar5 = 100;
      }
      avpriv_set_pts_info(iVar3,0x18,iVar5,1000);
      avio_skip(uVar6,extraout_r1,0x70,0);
      *(int *)(iVar3 + 0x38) = iVar2;
      *(int *)(iVar3 + 0x3c) = iVar2 >> 0x1f;
      iVar2 = FUN_0009f3a4(*(undefined4 *)(iVar3 + 8),2);
      if (iVar2 == 0) {
        **(undefined2 **)(*(int *)(iVar3 + 8) + 0x60) = (short)iVar1;
        if (iVar1 == 0x100) {
          *(undefined4 *)(iVar3 + 0x50) = 2;
          *(undefined4 *)(iVar3 + 0x54) = 1;
          return 0;
        }
        return 0;
      }
    }
    uVar6 = 0xfffffff4;
  }
  else {
    av_log(param_1,0x10,"Invalid magic for DFA\n");
    uVar6 = 0xbebbb1b7;
  }
  return uVar6;
}
