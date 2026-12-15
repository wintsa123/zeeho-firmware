// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_r8、avio_rb16、avio_rb32、avpriv_set_pts_info，使用字符串 "filename"，并访问全局量 LAB_0007ad72，根据条件分支处理。
// 名称：FUN_0007ac7c
// 地址：0x7ac7c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ac7c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  undefined1 auStack_114 [257];
  undefined1 local_13;

  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
LAB_0007ad72:
    uVar2 = 0xfffffff4;
  }
  else {
    iVar5 = *(int *)(iVar1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0x59;
    avio_r8(uVar2);
    avio_r8(*(undefined4 *)(param_1 + 0x10));
    avio_rb16(*(undefined4 *)(param_1 + 0x10));
    uVar2 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    avpriv_set_pts_info(iVar1,0x20,1,uVar2);
    avio_rb32(*(undefined4 *)(param_1 + 0x10));
    avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,0x20,0);
    uVar2 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78) = uVar2;
    uVar2 = avio_rb32(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x7c) = uVar2;
    avio_rb16(uVar3);
    iVar5 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
    iVar4 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
    if (0 < iVar5 && 0 < iVar4) {
      *(int *)(iVar1 + 0x60) = iVar4;
      *(int *)(iVar1 + 0x5c) = iVar5;
      *(int *)(iVar1 + 0x1a4) = iVar5;
      *(undefined4 *)(iVar1 + 0x1a8) = *(undefined4 *)(iVar1 + 0x60);
    }
    iVar5 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    if (0 < iVar5) {
      iVar4 = avformat_new_stream(param_1,0);
      if (iVar4 == 0) goto LAB_0007ad72;
      iVar6 = *(int *)(iVar4 + 8);
      *(int *)(iVar6 + 0x1a0) = iVar5;
      *(undefined4 *)(iVar6 + 0x30) = 0x10009;
      *(undefined4 *)(iVar6 + 8) = 1;
      avpriv_set_pts_info(iVar4,0x20,1,*(undefined4 *)(iVar1 + 0x2c));
    }
    avio_read(*(undefined4 *)(param_1 + 0x10),auStack_114,0x101);
    local_13 = 0;
    av_dict_set(iVar1 + 0x58,"filename",auStack_114,0);
    uVar2 = 0;
  }
  return uVar2;
}
