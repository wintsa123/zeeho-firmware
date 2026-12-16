// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_skip、avio_rb32、avformat_new_stream、av_d2q、FUN_0009f228，操作全局量 DAT_000c3408，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00054028
// 地址：0x54028
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00054028(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 local_20;
  undefined4 local_1c;

  uVar5 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar5,param_2,4,0);
  uVar6 = avio_rb32(uVar5);
  if ((int)uVar6 == 0x50) {
    avio_skip(uVar5,(int)((ulonglong)uVar6 >> 0x20),0x14,0);
    iVar1 = avformat_new_stream(param_1,0);
    if (iVar1 == 0) {
      uVar5 = 0xfffffff4;
    }
    else {
      *(undefined4 *)(iVar1 + 0xf4) = 2;
      *(undefined8 *)(iVar1 + 0x30) = 0;
      uVar2 = avio_rb32(uVar5);
      *(undefined4 *)(iVar1 + 0x38) = uVar2;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x40) = uVar2;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      fVar3 = (float)avio_rb32(uVar5);
      av_d2q(SUB84((double)fVar3,0),&local_20,0x7fffffff);
      uVar2 = avio_rb32(uVar5);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78) = uVar2;
      uVar2 = avio_rb32(uVar5);
      iVar4 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar4 + 0x7c) = uVar2;
      avio_skip(uVar5,iVar4,0xc,0);
      iVar4 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar4 + 8) = 0;
      uVar2 = avio_rb32(uVar5);
      *(undefined4 *)(iVar4 + 0x34) = uVar2;
      iVar4 = *(int *)(iVar1 + 8);
      uVar2 = FUN_0009f228(&DAT_000c3408,*(undefined4 *)(iVar4 + 0x34));
      *(undefined4 *)(iVar4 + 0x30) = uVar2;
      avpriv_set_pts_info(iVar1,0x40,local_1c,local_20);
      avio_skip(uVar5,extraout_r1,0x14,0);
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xfffffffb;
  }
  return uVar5;
}
