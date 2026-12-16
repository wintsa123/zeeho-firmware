// 功能：实现 av_opt_set_q：设置、写入或发送数据；调用 av_opt_find2、VectorSignedToFloat、llrint、av_log，使用字符串 "Value %f for parameter \'%s\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。
// 名称：av_opt_set_q
// 地址：0x282a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_set_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  longlong lVar7;
  int local_34 [2];

  puVar1 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,local_34);
  if ((puVar1 == (undefined4 *)0x0) || (local_34[0] == 0)) {
    return 0xabafb008;
  }
  if ((puVar1[10] & 0x80) != 0) {
    return 0xffffffea;
  }
  iVar3 = puVar1[2];
  uVar2 = puVar1[3];
  pdVar4 = (double *)(local_34[0] + iVar3);
  dVar6 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (uVar2 == 0) {
    dVar5 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = dVar6 / dVar5;
    if (((dVar6 < -1.5) || (4294967295.5 < dVar6)) ||
       (lVar7 = llrint(dVar6 * 256.0), (char)lVar7 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",*puVar1,
             dVar6,*puVar1);
      return 0xffffffde;
    }
  }
  else {
    dVar5 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    if ((*(double *)(puVar1 + 8) * dVar5 < dVar6) || (dVar6 < dVar5 * *(double *)(puVar1 + 6))) {
      av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar1,
             dVar6 / dVar5,*puVar1);
      return 0xffffffde;
    }
    if (uVar2 < 7) {
      switch(uVar2) {
      case 1:
        goto switchD_0002832a_caseD_1;
      case 2:
        goto switchD_0002832a_caseD_2;
      case 3:
        *pdVar4 = dVar6 / dVar5;
        return 0;
      case 4:
        *(float *)pdVar4 = (float)(dVar6 / dVar5);
        return 0;
      default:
        return 0xffffffea;
      case 6:
        *(undefined4 *)(local_34[0] + iVar3) = param_3;
        *(float *)((int)pdVar4 + 4) = param_4;
        return 0;
      }
    }
    if (uVar2 == 0x44555220) {
switchD_0002832a_caseD_2:
      dVar6 = (double)llrint(dVar6 / dVar5);
      *pdVar4 = dVar6;
      return 0;
    }
    if (uVar2 < 0x44555221) {
      if (uVar2 != 0x43484c41) {
        return 0xffffffea;
      }
      goto switchD_0002832a_caseD_2;
    }
    if ((uVar2 != 0x50464d54) && (uVar2 != 0x53464d54)) {
      return 0xffffffea;
    }
switchD_0002832a_caseD_1:
    dVar6 = dVar6 / dVar5;
  }
  lVar7 = llrint(dVar6);
  *(int *)(local_34[0] + iVar3) = (int)lVar7;
  return 0;
}
