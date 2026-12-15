// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_rl16、avformat_new_stream、FUN_0009f228、avio_rl64，使用字符串 "Invalid frame rate "，并访问全局量 DAT_000c3408，根据条件分支处理。
// 名称：FUN_0004d1d4
// 地址：0x4d1d4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d1d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  avio_rl32(*(undefined4 *)(param_1 + 0x10));
  avio_rl16(*(undefined4 *)(param_1 + 0x10));
  avio_rl16(*(undefined4 *)(param_1 + 0x10));
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar5 = *(int *)(iVar1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar5 + 8) = 0;
    uVar2 = avio_rl32(uVar2);
    *(undefined4 *)(iVar5 + 0x34) = uVar2;
    iVar5 = *(int *)(iVar1 + 8);
    uVar2 = FUN_0009f228(&DAT_000c3408,*(undefined4 *)(iVar5 + 0x34));
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar5 + 0x30) = uVar2;
    uVar2 = avio_rl16(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78) = uVar2;
    uVar2 = avio_rl16(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x7c) = uVar2;
    iVar5 = avio_rl32(uVar3);
    iVar4 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar6 = avio_rl64(*(undefined4 *)(param_1 + 0x10));
    *(undefined8 *)(iVar1 + 0x38) = uVar6;
    *(undefined4 *)(iVar1 + 0xf4) = 2;
    if (iVar5 == 0 || iVar4 == 0) {
      av_log(param_1,0x10,"Invalid frame rate\n");
      uVar2 = 0xbebbb1b7;
    }
    else {
      avpriv_set_pts_info(iVar1,0x40,iVar4,iVar5);
      uVar2 = 0;
    }
  }
  return uVar2;
}
