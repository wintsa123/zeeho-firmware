// 功能：实现 av_opt_set_double：设置、写入或发送数据；调用 av_opt_find2、llrint、av_log、VectorSignedToFloat、av_d2q，使用字符串 "Value %f for parameter \'%s\' is not a valid …"，并访问全局量 LAB_00027f98，按多分支选择处理路径。
// 名称：av_opt_set_double
// 地址：0x27f08
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_opt_set_double(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double in_d0;
  longlong lVar5;
  double dVar6;
  int local_2c [2];

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,local_2c);
  if ((iVar1 == 0) || (local_2c[0] == 0)) {
    return 0xabafb008;
  }
  if ((*(uint *)(iVar1 + 0x28) & 0x80) != 0) {
    return 0xffffffea;
  }
  iVar3 = *(int *)(iVar1 + 8);
  uVar2 = *(uint *)(iVar1 + 0xc);
  pdVar4 = (double *)(local_2c[0] + iVar3);
  if (uVar2 == 0) {
    if (((in_d0 < -1.5) || (4294967295.5 < in_d0)) ||
       (lVar5 = llrint(in_d0 * 256.0), (char)lVar5 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n");
      return 0xffffffde;
    }
switchD_00027f72_caseD_1:
    lVar5 = llrint(in_d0);
    *(int *)(local_2c[0] + iVar3) = (int)lVar5;
    return 0;
  }
  if ((*(double *)(iVar1 + 0x20) < in_d0) || (in_d0 < *(double *)(iVar1 + 0x18))) {
    av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n");
    return 0xffffffde;
  }
  if (uVar2 < 7) {
    switch(uVar2) {
    case 1:
      goto switchD_00027f72_caseD_1;
    case 2:
      goto switchD_00027f72_caseD_2;
    case 3:
      *pdVar4 = in_d0;
      return 0;
    case 4:
      *(float *)pdVar4 = (float)in_d0;
      return 0;
    default:
      goto LAB_00027f98;
    case 6:
      dVar6 = (double)VectorSignedToFloat((int)(longlong)in_d0,
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (in_d0 == dVar6) {
        *(int *)(local_2c[0] + iVar3) = (int)(longlong)in_d0;
        *(undefined4 *)((int)pdVar4 + 4) = 1;
        return 0;
      }
      av_d2q(pdVar4,0x1000000);
      return 0;
    }
  }
  if (uVar2 != 0x44555220) {
    if (uVar2 < 0x44555221) {
      if (uVar2 == 0x43484c41) goto switchD_00027f72_caseD_2;
    }
    else if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027f72_caseD_1;
LAB_00027f98:
    return 0xffffffea;
  }
switchD_00027f72_caseD_2:
  dVar6 = (double)llrint(in_d0);
  *pdVar4 = dVar6;
  return 0;
}
