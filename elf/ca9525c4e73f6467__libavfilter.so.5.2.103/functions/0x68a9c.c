// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_pix_fmt_count_planes、av_image_fill_linesizes，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00068a9c
// 地址：0x68a9c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00068a9c(int param_1)

{
  sbyte sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar2 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  uVar3 = av_pix_fmt_count_planes(*(undefined4 *)(param_1 + 0x34));
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar8 + 4) = uVar3;
  iVar4 = av_image_fill_linesizes(iVar8 + 8,uVar5,uVar6);
  if (-1 < iVar4) {
    iVar7 = *(int *)(param_1 + 0x18);
    iVar4 = 0;
    sVar1 = *(sbyte *)(iVar2 + 6);
    *(int *)(iVar8 + 0x24) = iVar7;
    *(int *)(iVar8 + 0x18) = iVar7;
    iVar2 = -(-iVar7 >> sVar1);
    *(int *)(iVar8 + 0x1c) = iVar2;
    *(int *)(iVar8 + 0x20) = iVar2;
  }
  return iVar4;
}
