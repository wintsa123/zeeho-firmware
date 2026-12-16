// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_skip、av_log、avio_rb32、avio_rl16，使用字符串 "Not a VBV file "，并访问全局量 LAB_00094720，根据条件分支处理。
// 名称：FUN_000944c8
// 地址：0x944c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000944c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;

  piVar6 = *(int **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = avio_rl32(uVar4);
  if ((int)uVar7 != 0x46464953) {
    return 0xbebbb1b7;
  }
  avio_skip(uVar4,(int)((ulonglong)uVar7 >> 0x20),4,0,param_4);
  iVar1 = avio_rl32(uVar4);
  if (iVar1 != 0x31564256 && iVar1 != 0x4e554f53) {
    av_log(param_1,0x10,"Not a VBV file\n");
    return 0xbebbb1b7;
  }
  if (iVar1 != 0x31564256) {
    if (iVar1 == 0x4e554f53) {
      iVar1 = avio_rl32(uVar4);
      if (iVar1 != 0x52444853) goto LAB_00094720;
      uVar7 = avio_rb32(uVar4);
      if ((int)uVar7 != 8) goto LAB_00094736;
      avio_skip(uVar4,(int)((ulonglong)uVar7 >> 0x20),4,0);
      iVar1 = avio_rl16(uVar4);
      piVar6[2] = iVar1;
      iVar1 = avio_rl16(uVar4);
      piVar6[3] = iVar1;
      piVar6[4] = (iVar1 >> 3) * piVar6[2];
      iVar1 = avformat_new_stream(param_1,0);
      if (iVar1 == 0) goto LAB_00094762;
      iVar5 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar5 + 0x30) = 0x10005;
      *(undefined4 *)(iVar5 + 0x318) = 8;
      *(undefined4 *)(iVar5 + 8) = 1;
      *(undefined4 *)(iVar5 + 0x1a0) = 1;
      iVar3 = piVar6[2];
      *(undefined4 *)(iVar5 + 0x1c0) = 4;
      *(undefined4 *)(iVar5 + 0x1c4) = 0;
      *(int *)(iVar5 + 0x19c) = iVar3;
      avpriv_set_pts_info(iVar1,0x10);
      *(undefined8 *)(iVar1 + 0x30) = 0;
    }
    goto LAB_00094524;
  }
  iVar1 = avio_rl32(uVar4);
  if (iVar1 != 0x44484256) {
LAB_00094720:
    av_log(param_1,0x10,"Header chunk is missing\n");
    return 0xbebbb1b7;
  }
  iVar1 = avio_rb32(uVar4);
  if (iVar1 != 0x20) {
LAB_00094736:
    av_log(param_1,0x10,"Header chunk size is incorrect\n");
    return 0xbebbb1b7;
  }
  iVar1 = avio_rl16(uVar4);
  if (iVar1 != 1) {
    av_log(param_1,0x10,"Incorrect header version\n");
    return 0xbebbb1b7;
  }
  uVar2 = avio_rl16(uVar4);
  uVar7 = avio_rl16(uVar4);
  avio_skip(uVar4,(int)((ulonglong)uVar7 >> 0x20),4,0);
  iVar1 = avio_rl16(uVar4);
  *piVar6 = iVar1;
  if (iVar1 == 0) {
    av_log(param_1,0x10,"File contains no frames ???\n");
    return 0xbebbb1b7;
  }
  iVar1 = avio_rl16(uVar4);
  piVar6[3] = iVar1;
  iVar1 = avio_rl16(uVar4);
  piVar6[2] = iVar1;
  iVar1 = iVar1 * (piVar6[3] >> 3);
  piVar6[4] = iVar1;
  avio_skip(uVar4,iVar1,0x10,0);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
LAB_00094762:
    uVar4 = 0xfffffff4;
  }
  else {
    iVar5 = *piVar6;
    iVar3 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar3 + 0x78) = uVar2;
    *(int *)(iVar3 + 0x7c) = (int)uVar7;
    *(undefined4 *)(iVar3 + 0x30) = 0x6d;
    *(undefined4 *)(iVar3 + 0x8c) = 0xb;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0x31564256;
    *(int *)(iVar1 + 0x38) = iVar5;
    *(int *)(iVar1 + 0x3c) = iVar5 >> 0x1f;
    *(int *)(iVar1 + 0x40) = iVar5;
    *(int *)(iVar1 + 0x44) = iVar5 >> 0x1f;
    avpriv_set_pts_info(iVar1,0x10,1,0xc);
    piVar6[1] = 0;
    piVar6[5] = 1;
    piVar6[6] = (uint)(piVar6[2] != 0);
    piVar6[7] = -1;
    if (piVar6[2] != 0) {
      iVar1 = avformat_new_stream(param_1,0);
      if (iVar1 == 0) goto LAB_00094762;
      iVar5 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar5 + 0x318) = 8;
      *(undefined4 *)(iVar5 + 0x30) = 0x10005;
      *(undefined4 *)(iVar5 + 8) = 1;
      *(undefined4 *)(iVar5 + 0x1a0) = 1;
      iVar3 = piVar6[2];
      *(undefined4 *)(iVar5 + 0x1c0) = 4;
      *(undefined4 *)(iVar5 + 0x1c4) = 0;
      *(int *)(iVar5 + 0x19c) = iVar3;
      avpriv_set_pts_info(iVar1,0x10);
      *(undefined8 *)(iVar1 + 0x30) = 0;
    }
LAB_00094524:
    uVar7 = avio_rl32(uVar4);
    if ((int)uVar7 == 0x59444f42) {
      avio_skip(uVar4,(int)((ulonglong)uVar7 >> 0x20),4,0);
      uVar4 = 0;
    }
    else {
      av_log(param_1,0x10,"\'BODY\' chunk is missing\n");
      uVar4 = 0xbebbb1b7;
    }
  }
  return uVar4;
}
