// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_pix_fmt_count_planes、FUN_0003e0f8、av_log、parameters，使用字符串 "First input link %s parameters (size %dx%d, S…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046154
// 地址：0x46154
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_00046154(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_30;
  int local_2c;

  iVar8 = *param_1;
  iVar7 = *(int *)(iVar8 + 0x2c);
  iVar6 = **(int **)(iVar8 + 0x10);
  iVar4 = (*(int **)(iVar8 + 0x10))[1];
  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(iVar6 + 0x34));
  iVar5 = *(int *)(iVar6 + 0x34);
  if (iVar5 == *(int *)(iVar4 + 0x34)) {
    iVar10 = *(int *)(iVar6 + 0x14);
    iVar11 = *(int *)(iVar6 + 0x18);
    if ((iVar10 == *(int *)(iVar4 + 0x14)) && (iVar11 == *(int *)(iVar4 + 0x18))) {
      iVar9 = *(int *)(iVar4 + 0x1c);
      if (*(int *)(iVar6 + 0x1c) == iVar9) {
        local_2c = *(int *)(iVar4 + 0x20);
        local_30 = *(int *)(iVar6 + 0x20);
        if (local_30 == local_2c) {
          iVar9 = *(int *)(iVar6 + 0x3c);
          iVar4 = *(int *)(iVar6 + 0x38);
          param_1[5] = iVar10;
          param_1[6] = iVar11;
          param_1[0xe] = iVar4;
          param_1[0xf] = iVar9;
          iVar4 = *(int *)(iVar6 + 0x20);
          param_1[7] = *(int *)(iVar6 + 0x1c);
          param_1[8] = iVar4;
          iVar4 = *(int *)(iVar6 + 0x78);
          param_1[0x1d] = *(int *)(iVar6 + 0x74);
          param_1[0x1e] = iVar4;
          *(uint *)(iVar7 + 0x2c0) = (uint)*(byte *)(iVar1 + 5);
          *(uint *)(iVar7 + 0x2c4) = (uint)*(byte *)(iVar1 + 6);
          uVar2 = av_pix_fmt_count_planes(iVar5);
          *(undefined4 *)(iVar7 + 0x2c8) = uVar2;
          uVar3 = FUN_0003e0f8(iVar8,iVar7 + 8);
          return uVar3 & (int)uVar3 >> 0x1f;
        }
      }
      else {
        local_30 = *(int *)(iVar6 + 0x20);
        local_2c = *(int *)(iVar4 + 0x20);
      }
    }
    else {
      local_30 = *(int *)(iVar6 + 0x20);
      iVar9 = *(int *)(iVar4 + 0x1c);
      local_2c = *(int *)(iVar4 + 0x20);
    }
    av_log(iVar8,0x10,
           "First input link %s parameters (size %dx%d, SAR %d:%d) do not match the corresponding second input link %s parameters (%dx%d, SAR %d:%d)\n"
           ,**(undefined4 **)(iVar8 + 0xc),iVar10,iVar11,*(int *)(iVar6 + 0x1c),local_30,
           (*(undefined4 **)(iVar8 + 0xc))[0xf],*(int *)(iVar4 + 0x14),*(int *)(iVar4 + 0x18),iVar9,
           local_2c);
  }
  else {
    av_log(iVar8,0x10,"inputs must be of same pixel format\n");
  }
  return 0xffffffea;
}
