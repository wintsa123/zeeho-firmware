// 功能：实现 av_opt_get_video_rate：查询、读取或获取所需数据；调用 av_opt_find2、FUN_0003e99c、av_d2q，操作全局量 LAB_000279b4、LAB_000279ee，按多分支选择处理路径，读写参数对象字段。
// 名称：av_opt_get_video_rate
// 地址：0x27910
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_get_video_rate(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double *pdVar6;
  double dVar7;
  int local_1c [2];

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(iVar1 + 8);
  uVar2 = *(uint *)(iVar1 + 0xc);
  pdVar6 = (double *)(local_1c[0] + iVar5);
  if (uVar2 < 7) {
    switch(uVar2) {
    case 0:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = 0.0;
      goto LAB_000279b4;
    case 1:
switchD_00027940_caseD_1:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = 1.4013e-45;
      goto LAB_000279ee;
    case 2:
      goto switchD_00027940_caseD_2;
    case 3:
      dVar7 = *pdVar6;
      break;
    case 4:
      dVar7 = (double)*(float *)pdVar6;
      break;
    default:
      return 0xffffffea;
    case 6:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = *(float *)((int)pdVar6 + 4);
      goto LAB_000279ee;
    }
LAB_00027980:
    if (dVar7 == 1.0) {
      fVar3 = 1.4013e-45;
      fVar4 = 1.4013e-45;
      goto LAB_000279ee;
    }
  }
  else {
    if (uVar2 != 0x43484c41) {
      if (uVar2 < 0x43484c42) {
        if (uVar2 != 0x80) {
          return 0xffffffea;
        }
        dVar7 = *(double *)(iVar1 + 0x10);
        goto LAB_00027980;
      }
      if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027940_caseD_1;
      if (uVar2 != 0x44555220) {
        return 0xffffffea;
      }
    }
switchD_00027940_caseD_2:
    fVar4 = *(float *)pdVar6;
    fVar3 = *(float *)((int)pdVar6 + 4);
LAB_000279b4:
    if (fVar3 == (float)((int)fVar4 >> 0x1f)) {
      fVar3 = 1.4013e-45;
LAB_000279ee:
      *param_4 = fVar4;
      param_4[1] = fVar3;
      return 0;
    }
    uVar2 = FUN_0003e99c();
    dVar7 = (double)(ulonglong)uVar2;
  }
  av_d2q(SUB84(dVar7,0),param_4,0x1000000);
  return 0;
}
