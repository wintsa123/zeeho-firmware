// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_find_best_pix_fmt_of_2、av_get_pix_fmt_name、av_log、av_get_channel_layout_nb_channels，使用字符串 "picking %s out of %d ref:%s alpha:%d "，并访问全局量 LAB_00039c9c，根据条件分支处理。
// 名称：FUN_00039c34
// 地址：0x39c34
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00039c34(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;

  iVar5 = param_1[4];
  if (iVar5 == 0 && param_2 != 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
      puVar7 = (undefined4 *)param_1[0x10];
      *puVar7 = 1;
      param_1[0xd] = *(int *)puVar7[1];
      goto LAB_00039c9c;
    }
    iVar9 = -1;
    iVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_2 + 0x34));
    puVar6 = (uint *)param_1[0x10];
    bVar11 = ~*(byte *)(iVar5 + 4) & 1;
    if (*puVar6 != 0) {
      uVar1 = 0;
      do {
        iVar5 = uVar1 * 4;
        uVar1 = uVar1 + 1;
        iVar9 = av_find_best_pix_fmt_of_2
                          (iVar9,*(undefined4 *)(puVar6[1] + iVar5),*(undefined4 *)(param_2 + 0x34),
                           bVar11,0);
        puVar6 = (uint *)param_1[0x10];
      } while (uVar1 < *puVar6);
    }
    iVar5 = *param_1;
    uVar8 = av_get_pix_fmt_name(iVar9);
    uVar10 = *(undefined4 *)param_1[0x10];
    uVar2 = av_get_pix_fmt_name(*(undefined4 *)(param_2 + 0x34));
    av_log(iVar5,0x30,"picking %s out of %d ref:%s alpha:%d\n",uVar8,uVar10,uVar2,bVar11);
    puVar7 = (undefined4 *)param_1[0x10];
    piVar3 = (int *)puVar7[1];
    *piVar3 = iVar9;
    iVar5 = param_1[4];
  }
  else {
    puVar7 = (undefined4 *)param_1[0x10];
    piVar3 = (int *)puVar7[1];
  }
  *puVar7 = 1;
  param_1[0xd] = *piVar3;
  if (iVar5 == 1) {
    piVar3 = (int *)param_1[0x12];
    if (*piVar3 == 0) {
      av_log(*param_1,0x10,"Cannot select sample rate for the link between filters %s and %s.\n",
             *(undefined4 *)(*param_1 + 8),*(undefined4 *)(param_1[2] + 8));
      return 0xffffffea;
    }
    *piVar3 = 1;
    puVar7 = (undefined4 *)param_1[0x14];
    param_1[0xc] = *(int *)piVar3[1];
    if (*(char *)(puVar7 + 2) != '\0') {
      uVar8 = *(undefined4 *)(param_1[2] + 8);
      av_log(*param_1,0x10,"Cannot select channel layout for the link between filters %s and %s.\n",
             *(undefined4 *)(*param_1 + 8),uVar8);
      if (*(char *)(param_1[0x14] + 9) == '\0') {
        av_log(*param_1,0x10,
               "Unknown channel layouts not supported, try specifying a channel layout using \'aformat=channel_layouts=something\'.\n"
               ,0,uVar8);
        return 0xffffffea;
      }
      return 0xffffffea;
    }
    puVar7[1] = 1;
    uVar1 = *(uint *)*puVar7;
    uVar4 = ((uint *)*puVar7)[1];
    param_1[10] = uVar1;
    param_1[0xb] = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar1 & 0x7fffffff;
      param_1[0x25] = uVar1;
      if (uVar1 != 0) {
        param_1[10] = 0;
        param_1[0xb] = 0;
        goto LAB_00039c9c;
      }
    }
    else {
      param_1[0x25] = 0;
    }
    iVar5 = av_get_channel_layout_nb_channels();
    param_1[0x25] = iVar5;
  }
LAB_00039c9c:
  FUN_00040070(param_1 + 0x10);
  FUN_00040070(param_1 + 0x11);
  FUN_00040070(param_1 + 0x12);
  FUN_00040070(param_1 + 0x13);
  FUN_000400d0(param_1 + 0x14);
  FUN_000400d0(param_1 + 0x15);
  return 0;
}
