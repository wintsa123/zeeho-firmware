// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、av_rescale_q_rnd、avformat_seek_file，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034060
// 地址：0x34060
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00034060(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,uint param_7
            ,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;

  iVar7 = *(int *)(param_1 + 0x10);
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 8);
  uVar5 = uVar1 - *(uint *)(iVar7 + 0x420);
  iVar6 = (*(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(iVar7 + 0x424)) -
          (uint)(uVar1 < *(uint *)(iVar7 + 0x420));
  if (param_4 != -0x80000000 || param_3 != 0) {
    bVar8 = param_3 < uVar5;
    param_3 = param_3 - uVar5;
    param_4 = (param_4 - iVar6) - (uint)bVar8;
  }
  uVar9 = CONCAT44(param_4,param_3);
  if (param_8 != 0x7fffffff || param_7 != 0xffffffff) {
    bVar8 = param_7 < uVar5;
    param_7 = param_7 - uVar5;
    param_8 = (param_8 - iVar6) - (uint)bVar8;
  }
  if (-1 < (int)param_2) {
    if (*(uint *)(iVar7 + 0x18) <= param_2) {
      return 0xfffffffb;
    }
    iVar2 = *(int *)(*(int *)(iVar7 + 0x1c) + param_2 * 4);
    uVar3 = *(undefined4 *)(iVar2 + 0x28);
    uVar4 = *(undefined4 *)(iVar2 + 0x2c);
    av_rescale_q(param_5 - uVar5,(param_6 - iVar6) - (uint)(param_5 < uVar5),1,1000000,uVar3,uVar4);
    uVar9 = av_rescale_q_rnd(param_3,param_4,1,1000000,uVar3,uVar4,0x2003);
    av_rescale_q_rnd(param_7,param_8,1,1000000,uVar3,uVar4,0x2002);
  }
  uVar3 = avformat_seek_file(iVar7,param_2,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  return uVar3;
}
