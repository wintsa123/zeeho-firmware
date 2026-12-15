// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_0001f5a6、av_log，使用字符串 "Type %d is not implemented "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001f908
// 地址：0x1f908
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0001f908(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                int param_6,uint param_7,int param_8,int *param_9,int *param_10,int param_11)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int local_60 [6];
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if ((int)((param_6 - param_8) - (uint)(param_5 < param_7)) < 0 ==
      (SBORROW4(param_6,param_8) != SBORROW4(param_6 - param_8,(uint)(param_5 < param_7))))
  goto switchD_0001f942_caseD_0;
  iVar9 = param_9[2];
  if ((iVar9 == 0) && (param_10[2] == 0)) {
    return 0;
  }
  switch(param_9[3]) {
  case 1:
    if ((param_9[1] == 0) && (param_10[1] == 0)) {
      iVar9 = FUN_0001f5a6(param_3,0x454e4953,3,param_9[4],param_5,param_6,*param_9,iVar9,param_7,
                           param_8,*param_10,param_10[2]);
      if (-1 < iVar9) {
        param_10[4] = iVar9;
        param_10[5] = iVar9;
        iVar9 = 0;
      }
    }
    else {
      iVar9 = FUN_0001f5a6(param_3,0x454e4953,1,param_9[4],param_5,param_6,*param_9 + param_9[1] / 2
                           ,iVar9,param_7,param_8,*param_10 + param_10[1] / 2,param_10[2]);
      if (-1 < iVar9) {
        iVar3 = param_9[1];
        param_10[4] = iVar9;
        iVar9 = FUN_0001f5a6(param_3,0x454e4953,2,param_9[5],param_5,param_6,*param_9 - iVar3 / 2,
                             param_9[2],param_7,param_8,*param_10 - param_10[1] / 2,param_10[2]);
        if (-1 < iVar9) {
          param_10[5] = iVar9;
          iVar9 = 0;
        }
      }
    }
    break;
  case 3:
    if (param_11 == 2) {
      local_60[1] = param_10[2];
      iVar5 = *param_9;
      iVar3 = *(int *)(param_2 + 0x4c);
      local_60[2] = 4;
      iVar9 = local_60[1];
      if (local_60[1] < 0) {
        iVar9 = local_60[1] + 3;
      }
      local_60[3] = local_60[1] - (iVar9 >> 2);
      local_60[4] = 8;
      local_60[5] = local_60[1] / 2;
      local_48 = 0x10;
      iVar9 = local_60[1];
      if (local_60[1] < 0) {
        iVar9 = local_60[1] + 3;
      }
      local_60[0] = param_11;
      local_44 = iVar9 >> 2;
      local_34 = local_60[1] / 0x50;
      iVar4 = 0;
      local_40 = 0x19;
      local_2c = 0;
      local_38 = 0x32;
      local_3c = local_60[1] / 10;
      local_30 = 0x4b;
      iVar9 = local_60[1];
      piVar7 = local_60;
      lVar2 = CONCAT44(param_6,param_5);
      do {
        lVar1 = (longlong)*piVar7 * (longlong)(iVar3 / 0x14) + CONCAT44(param_6,param_5);
        iVar8 = (int)((ulonglong)lVar1 >> 0x20);
        iVar4 = iVar4 + 1;
        bVar10 = param_7 < (uint)lVar1;
        iVar6 = piVar7[1];
        if ((int)((param_8 - iVar8) - (uint)bVar10) < 0 !=
            (SBORROW4(param_8,iVar8) != SBORROW4(param_8 - iVar8,(uint)bVar10))) {
          lVar1 = CONCAT44(param_8,param_7);
        }
        iVar9 = FUN_0001f5a6(param_3,0x454e4953,3,0xffffffff,lVar2,iVar5,iVar9,lVar1,iVar5,iVar6);
        if (iVar9 < 0) {
          return iVar9;
        }
        iVar9 = iVar6;
        piVar7 = piVar7 + 2;
        lVar2 = lVar1;
      } while (iVar4 != 7);
    }
  case 0:
switchD_0001f942_caseD_0:
    iVar9 = 0;
    break;
  default:
    av_log(param_1,0x10,"Type %d is not implemented\n");
    iVar9 = -0x45574150;
    break;
  case 5:
    av_log(param_1,0x18,"Spinning noise not implemented, using pink noise instead.\n");
  case 2:
    iVar3 = param_10[2];
    iVar5 = param_9[2];
    iVar9 = iVar3;
    if (iVar3 < 0) {
      iVar9 = iVar3 + 3;
    }
    iVar4 = iVar5;
    if (iVar5 < 0) {
      iVar4 = iVar5 + 3;
    }
    iVar9 = FUN_0001f5a6(param_3,0x53494f4e,3,param_9[4],param_5,param_6,0,iVar5 - (iVar4 >> 2),
                         param_7,param_8,0,iVar3 - (iVar9 >> 2));
    if (-1 < iVar9) {
      param_10[4] = iVar9;
      param_10[5] = iVar9;
      iVar9 = 0;
    }
  }
  return iVar9;
}
