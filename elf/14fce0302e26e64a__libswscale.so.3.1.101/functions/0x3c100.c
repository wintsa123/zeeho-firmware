// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_log、FUN_000357cc，使用字符串 "unsupported conversion to planar RGB %s -> %s…"，并访问全局量 LAB_0003c222，根据条件分支处理。
// 名称：FUN_0003c100
// 地址：0x3c100
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c100(int param_1,int *param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_68 = param_6[2];
  local_64 = *param_6;
  local_60 = param_6[1];
  local_5c = param_6[3];
  local_44 = *param_7;
  local_40 = param_7[1];
  uStack_48 = param_7[2];
  local_3c = param_7[3];
  uStack_58 = local_60;
  local_54 = local_64;
  local_50 = local_68;
  local_4c = local_5c;
  uStack_38 = local_40;
  local_34 = local_44;
  local_30 = uStack_48;
  local_2c = local_3c;
  puVar1 = (undefined4 *)av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  puVar2 = (undefined4 *)av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  bVar5 = *(byte *)((int)puVar1 + 7) & 1;
  uVar6 = ((*(byte *)((int)puVar2 + 9) & 0x7f) >> 3) + 1;
  if ((int)((uint)*(byte *)((int)puVar2 + 7) << 0x1f) < 0) {
    bVar5 = bVar5 + 2;
  }
  if ((*(byte *)((int)puVar2 + 7) & 0x30) != 0x30 || uVar6 < 9) {
    av_log(param_1,0x10,"unsupported conversion to planar RGB %s -> %s\n",*puVar1,*puVar2);
    return param_5;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  bVar7 = *(byte *)((int)puVar1 + 7) & 0x80;
  if (iVar3 < 0x125) {
    if (0x122 < iVar3) {
LAB_0003c222:
      FUN_000357cc(param_4 * *param_3 + *param_2,*param_3,&local_68,&uStack_48,param_5,bVar7,bVar5,
                   0x10 - uVar6,*(undefined4 *)(param_1 + 8));
      return param_5;
    }
    if (iVar3 < 0x2b) {
      if (0x28 < iVar3) goto LAB_0003c222;
      goto LAB_0003c1c6;
    }
    uVar4 = iVar3 - 0x43;
  }
  else {
    uVar4 = iVar3 - 0x125;
  }
  if (uVar4 < 2) {
    FUN_000357cc(param_4 * *param_3 + *param_2,*param_3,&uStack_58,&uStack_38,param_5,bVar7,bVar5,
                 0x10 - uVar6,*(undefined4 *)(param_1 + 8));
    return param_5;
  }
LAB_0003c1c6:
  av_log(param_1,0x10,"unsupported conversion to planar RGB %s -> %s\n",*puVar1,*puVar2);
  return param_5;
}
