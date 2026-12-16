// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e99c、VectorSignedToFloat、llrint、av_log、av_d2q，使用字符串 "Value %f for parameter \'%s\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00025368
// 地址：0x25368
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00025368(undefined4 param_1,undefined4 *param_2,double *param_3,float param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_fpscr;
  double in_d0;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;

  uVar2 = param_2[3];
  if (uVar2 == 0) {
    dVar5 = (double)FUN_0003e99c(param_5,param_6);
    dVar3 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (dVar5 * in_d0) / dVar3;
    if (((-1.5 <= dVar5) && (dVar5 <= 4294967295.5)) &&
       (lVar6 = llrint(dVar5 * 256.0), (char)lVar6 == '\0')) {
switchD_000253d0_caseD_1:
      lVar6 = llrint(in_d0 / dVar3);
      *(int *)param_3 = param_5 * (int)lVar6;
      return 0;
    }
    av_log(param_1,0x10,"Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",
           *param_2,dVar5,*param_2);
    uVar1 = 0xffffffde;
  }
  else {
    dVar5 = (double)FUN_0003e99c(param_5,param_6);
    dVar3 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = dVar5 * in_d0;
    if ((*(double *)(param_2 + 8) * dVar3 < dVar5) || (dVar5 < dVar3 * *(double *)(param_2 + 6))) {
      av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*param_2,
             dVar5 / dVar3,*param_2);
      uVar1 = 0xffffffde;
    }
    else {
      if (uVar2 < 7) {
        switch(uVar2) {
        case 1:
          goto switchD_000253d0_caseD_1;
        case 2:
switchD_000253d0_caseD_2:
          lVar6 = llrint(in_d0 / dVar3);
          *param_3 = (double)(lVar6 * CONCAT44(param_6,param_5));
          return 0;
        case 3:
          *param_3 = dVar5 / dVar3;
          return 0;
        case 4:
          *(float *)param_3 = (float)(dVar5 / dVar3);
          return 0;
        case 6:
          dVar4 = (double)VectorSignedToFloat((int)(longlong)in_d0,
                                              (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
          if (dVar4 == in_d0) {
            *(float *)((int)param_3 + 4) = param_4;
            *(float *)param_3 = (float)(longlong)dVar5;
            return 0;
          }
          av_d2q(SUB84(dVar5 / dVar3,0),param_3,0x1000000);
          return 0;
        }
      }
      else {
        if (uVar2 == 0x44555220) goto switchD_000253d0_caseD_2;
        if (uVar2 < 0x44555221) {
          if (uVar2 == 0x43484c41) goto switchD_000253d0_caseD_2;
        }
        else if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_000253d0_caseD_1;
      }
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}
