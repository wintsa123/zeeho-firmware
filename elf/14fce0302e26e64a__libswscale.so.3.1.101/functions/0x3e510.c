// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_pix_fmt_name、av_log、FUN_00036680，使用字符串 "unsupported planar RGB conversion %s -> %s "，并访问全局量 LAB_0003e680，按多分支选择处理路径。
// 名称：FUN_0003e510
// 地址：0x3e510
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003e510(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_48 = param_2[1];
  local_44 = *param_2;
  local_30 = param_3[1];
  local_2c = *param_3;
  local_40 = param_2[2];
  local_28 = param_3[2];
  local_3c = local_40;
  local_38 = local_44;
  local_34 = local_48;
  local_24 = local_28;
  local_20 = local_2c;
  local_1c = local_30;
  if (*(int *)(param_1 + 0x38) != 0x52) {
    uVar3 = av_get_pix_fmt_name();
    uVar4 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x34));
    av_log(param_1,0x10,"unsupported planar RGB conversion %s -> %s\n",uVar3,uVar4);
    return param_5;
  }
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 2:
    iVar7 = *(int *)(param_1 + 8);
    iVar9 = *param_7;
    if (0 < param_5) {
      puVar8 = (undefined1 *)(param_4 * iVar9 + *param_6);
      iVar5 = 0;
      do {
        if (0 < iVar7) {
          iVar6 = 0;
          puVar2 = puVar8;
          do {
            *puVar2 = *(undefined1 *)(local_3c + iVar6);
            puVar2[1] = *(undefined1 *)(local_38 + iVar6);
            puVar1 = (undefined1 *)(local_34 + iVar6);
            iVar6 = iVar6 + 1;
            puVar2[2] = *puVar1;
            puVar2 = puVar2 + 3;
          } while (iVar7 != iVar6);
        }
        iVar5 = iVar5 + 1;
        local_3c = local_3c + local_28;
        local_38 = local_38 + local_2c;
        local_34 = local_34 + local_30;
        puVar8 = puVar8 + iVar9;
      } while (param_5 != iVar5);
    }
    break;
  case 3:
    iVar7 = *(int *)(param_1 + 8);
    iVar9 = *param_7;
    if (0 < param_5) {
      puVar8 = (undefined1 *)(param_4 * iVar9 + *param_6);
      iVar5 = 0;
      do {
        if (0 < iVar7) {
          iVar6 = 0;
          puVar2 = puVar8;
          do {
            *puVar2 = *(undefined1 *)(local_48 + iVar6);
            puVar2[1] = *(undefined1 *)(local_44 + iVar6);
            puVar1 = (undefined1 *)(local_40 + iVar6);
            iVar6 = iVar6 + 1;
            puVar2[2] = *puVar1;
            puVar2 = puVar2 + 3;
          } while (iVar7 != iVar6);
        }
        iVar5 = iVar5 + 1;
        local_48 = local_48 + local_30;
        local_44 = local_44 + local_2c;
        local_40 = local_40 + local_28;
        puVar8 = puVar8 + iVar9;
      } while (param_5 != iVar5);
    }
    break;
  default:
    uVar3 = av_get_pix_fmt_name(0x52);
    uVar4 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x34));
    av_log(param_1,0x10,"unsupported planar RGB conversion %s -> %s\n",uVar3,uVar4);
    break;
  case 0x1b:
    uVar3 = 1;
    goto LAB_0003e680;
  case 0x1c:
    uVar3 = 0;
LAB_0003e680:
    FUN_00036680(&local_3c,&local_24,param_4 * *param_7 + *param_6,*param_7,param_5,uVar3,
                 *(undefined4 *)(param_1 + 8));
    return param_5;
  case 0x1d:
    uVar3 = 1;
    goto LAB_0003e6a8;
  case 0x1e:
    uVar3 = 0;
LAB_0003e6a8:
    FUN_00036680(&local_48,&local_30,param_4 * *param_7 + *param_6,*param_7,param_5,uVar3,
                 *(undefined4 *)(param_1 + 8));
    return param_5;
  }
  return param_5;
}
