// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_pix_fmt_name、av_log，使用字符串 "unsupported planar RGB conversion %s -> %s "，并访问全局量 LAB_0003e41c，按多分支选择处理路径。
// 名称：FUN_0003e29c
// 地址：0x3e29c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003e29c(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  int local_30;
  int local_2c;

  iVar10 = param_7[1];
  iVar11 = *param_7;
  iVar12 = param_7[2];
  iVar15 = param_4 * iVar11 + *param_6;
  iVar9 = param_4 * iVar10 + param_6[1];
  iVar8 = param_4 * iVar12 + param_6[2];
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 2:
    iVar6 = *param_3;
    puVar16 = (undefined1 *)*param_2;
    iVar7 = *(int *)(param_1 + 8);
    if ((0 < param_5) && (0 < iVar7)) {
      puVar5 = (undefined1 *)(iVar8 + -1);
      iVar8 = 0;
      do {
        puVar14 = (undefined1 *)(iVar15 + -1);
        puVar13 = (undefined1 *)(iVar9 + -1);
        puVar4 = puVar5;
        puVar1 = puVar16;
        do {
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar1;
          puVar14 = puVar14 + 1;
          *puVar14 = puVar1[1];
          puVar13 = puVar13 + 1;
          *puVar13 = puVar1[2];
          puVar1 = puVar1 + 3;
        } while (puVar5 + iVar7 != puVar4);
        iVar8 = iVar8 + 1;
        iVar15 = iVar15 + iVar11;
        puVar16 = puVar16 + iVar6;
        puVar5 = puVar5 + iVar12;
        iVar9 = iVar9 + iVar10;
      } while (param_5 != iVar8);
      return param_5;
    }
    break;
  case 3:
    iVar6 = *param_3;
    puVar16 = (undefined1 *)*param_2;
    iVar7 = *(int *)(param_1 + 8);
    if ((0 < param_5) && (0 < iVar7)) {
      puVar5 = (undefined1 *)(iVar9 + -1);
      iVar9 = 0;
      do {
        puVar14 = (undefined1 *)(iVar15 + -1);
        puVar13 = (undefined1 *)(iVar8 + -1);
        puVar4 = puVar5;
        puVar1 = puVar16;
        do {
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar1;
          puVar14 = puVar14 + 1;
          *puVar14 = puVar1[1];
          puVar13 = puVar13 + 1;
          *puVar13 = puVar1[2];
          puVar1 = puVar1 + 3;
        } while (puVar4 != puVar5 + iVar7);
        iVar9 = iVar9 + 1;
        iVar15 = iVar15 + iVar11;
        puVar16 = puVar16 + iVar6;
        iVar8 = iVar8 + iVar12;
        puVar5 = puVar5 + iVar10;
      } while (param_5 != iVar9);
      return param_5;
    }
    break;
  default:
    uVar2 = av_get_pix_fmt_name();
    uVar3 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x34));
    av_log(param_1,0x10,"unsupported planar RGB conversion %s -> %s\n",uVar2,uVar3);
    break;
  case 0x1b:
    local_2c = *param_3;
    puVar16 = (undefined1 *)(*param_2 + 1);
    local_30 = *(int *)(param_1 + 8);
    goto LAB_0003e41c;
  case 0x1c:
    local_2c = *param_3;
    puVar16 = (undefined1 *)*param_2;
    local_30 = *(int *)(param_1 + 8);
LAB_0003e41c:
    if ((0 < param_5) && (0 < local_30)) {
      puVar5 = (undefined1 *)(iVar8 + -1);
      iVar8 = 0;
      do {
        puVar14 = (undefined1 *)(iVar15 + -1);
        puVar13 = (undefined1 *)(iVar9 + -1);
        puVar4 = puVar5;
        puVar1 = puVar16;
        do {
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar1;
          puVar14 = puVar14 + 1;
          *puVar14 = puVar1[1];
          puVar13 = puVar13 + 1;
          *puVar13 = puVar1[2];
          puVar1 = puVar1 + 4;
        } while (puVar4 != puVar5 + local_30);
        iVar8 = iVar8 + 1;
        iVar15 = iVar15 + iVar11;
        puVar16 = puVar16 + local_2c;
        puVar5 = puVar5 + iVar12;
        iVar9 = iVar9 + iVar10;
      } while (param_5 != iVar8);
      return param_5;
    }
    break;
  case 0x1d:
    local_2c = *param_3;
    puVar16 = (undefined1 *)(*param_2 + 1);
    local_30 = *(int *)(param_1 + 8);
    goto LAB_0003e48c;
  case 0x1e:
    local_2c = *param_3;
    puVar16 = (undefined1 *)*param_2;
    local_30 = *(int *)(param_1 + 8);
LAB_0003e48c:
    if ((0 < param_5) && (0 < local_30)) {
      puVar5 = (undefined1 *)(iVar9 + -1);
      iVar9 = 0;
      do {
        puVar14 = (undefined1 *)(iVar15 + -1);
        puVar13 = (undefined1 *)(iVar8 + -1);
        puVar4 = puVar5;
        puVar1 = puVar16;
        do {
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar1;
          puVar14 = puVar14 + 1;
          *puVar14 = puVar1[1];
          puVar13 = puVar13 + 1;
          *puVar13 = puVar1[2];
          puVar1 = puVar1 + 4;
        } while (puVar4 != puVar5 + local_30);
        iVar9 = iVar9 + 1;
        iVar15 = iVar15 + iVar11;
        puVar16 = puVar16 + local_2c;
        iVar8 = iVar8 + iVar12;
        puVar5 = puVar5 + iVar10;
      } while (param_5 != iVar9);
      return param_5;
    }
  }
  return param_5;
}
