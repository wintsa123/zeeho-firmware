// 功能：实现 av_set_int：设置、写入或发送数据；调用 av_opt_find、av_opt_find2、FUN_0003e99c、FUN_0003eaa4、av_log，使用字符串 "Value %f for parameter \'%s\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。
// 名称：av_set_int
// 地址：0x28658
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_set_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  double *pdVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  int local_34 [2];

  uVar2 = av_opt_find(param_1,param_2,0,0,0);
  puVar3 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,0,local_34);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  if (local_34[0] == 0) {
    return 0;
  }
  if ((int)(puVar3[10] << 0x18) < 0) {
    return 0;
  }
  iVar6 = puVar3[2];
  uVar5 = puVar3[3];
  pdVar4 = (double *)(local_34[0] + iVar6);
  if (uVar5 == 0) {
    dVar7 = (double)FUN_0003e99c(param_3,param_4);
    if (((dVar7 < -1.5) || (4294967295.5 < dVar7)) ||
       (cVar1 = FUN_0003eaa4(SUB84(dVar7 * 256.0,0),(int)((ulonglong)(dVar7 * 256.0) >> 0x20)),
       cVar1 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",*puVar3,
             dVar7,*puVar3);
      return 0;
    }
switchD_000286e4_caseD_1:
    *(undefined4 *)(local_34[0] + iVar6) = param_3;
    return uVar2;
  }
  dVar7 = (double)FUN_0003e99c(param_3,param_4);
  if ((*(double *)(puVar3 + 8) < dVar7) || (dVar7 < *(double *)(puVar3 + 6))) {
    av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar3,dVar7,
           *puVar3);
    return 0;
  }
  if (uVar5 < 7) {
    switch(uVar5) {
    case 1:
      goto switchD_000286e4_caseD_1;
    case 2:
      goto switchD_000286e4_caseD_2;
    case 3:
      *pdVar4 = dVar7;
      return uVar2;
    case 4:
      *(float *)pdVar4 = (float)dVar7;
      return uVar2;
    default:
      return 0;
    case 6:
      *(int *)(local_34[0] + iVar6) = (int)(longlong)dVar7;
      *(float *)((int)pdVar4 + 4) = 1.4013e-45;
      return uVar2;
    }
  }
  if (uVar5 != 0x44555220) {
    if (0x44555220 < uVar5) {
      if ((uVar5 != 0x50464d54) && (uVar5 != 0x53464d54)) {
        return 0;
      }
      goto switchD_000286e4_caseD_1;
    }
    if (uVar5 != 0x43484c41) {
      return 0;
    }
  }
switchD_000286e4_caseD_2:
  *(undefined4 *)(local_34[0] + iVar6) = param_3;
  *(float *)((int)pdVar4 + 4) = param_4;
  return uVar2;
}
