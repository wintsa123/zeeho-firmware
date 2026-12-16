// 功能：实现 av_set_double：设置、写入或发送数据；调用 av_opt_find、av_opt_find2、llrint、av_log、VectorSignedToFloat，使用字符串 "Value %f for parameter \'%s\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。
// 名称：av_set_double
// 地址：0x28488
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_set_double(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  uint in_fpscr;
  double in_d0;
  longlong lVar6;
  double dVar7;
  int local_2c [2];

  uVar1 = av_opt_find(param_1,param_2,0,0,0);
  iVar2 = av_opt_find2(param_1,param_2,0,0,0,local_2c);
  if (iVar2 == 0) {
    return 0;
  }
  if (local_2c[0] == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 0x28) << 0x18 < 0) {
    return 0;
  }
  iVar4 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  pdVar5 = (double *)(local_2c[0] + iVar4);
  if (uVar3 == 0) {
    if (((in_d0 < -1.5) || (4294967295.5 < in_d0)) ||
       (lVar6 = llrint(in_d0 * 256.0), (char)lVar6 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n");
      return 0;
    }
switchD_00028500_caseD_1:
    lVar6 = llrint(in_d0);
    *(int *)(local_2c[0] + iVar4) = (int)lVar6;
    return uVar1;
  }
  if ((*(double *)(iVar2 + 0x20) < in_d0) || (in_d0 < *(double *)(iVar2 + 0x18))) {
    av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n");
    return 0;
  }
  if (uVar3 < 7) {
    switch(uVar3) {
    case 1:
      goto switchD_00028500_caseD_1;
    case 2:
      goto switchD_00028500_caseD_2;
    case 3:
      *pdVar5 = in_d0;
      return uVar1;
    case 4:
      *(float *)pdVar5 = (float)in_d0;
      return uVar1;
    default:
      return 0;
    case 6:
      dVar7 = (double)VectorSignedToFloat((int)(longlong)in_d0,
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (in_d0 == dVar7) {
        *(int *)(local_2c[0] + iVar4) = (int)(longlong)in_d0;
        *(undefined4 *)((int)pdVar5 + 4) = 1;
        return uVar1;
      }
      av_d2q(pdVar5,0x1000000);
      return uVar1;
    }
  }
  if (uVar3 != 0x44555220) {
    if (0x44555220 < uVar3) {
      if ((uVar3 != 0x50464d54) && (uVar3 != 0x53464d54)) {
        return 0;
      }
      goto switchD_00028500_caseD_1;
    }
    if (uVar3 != 0x43484c41) {
      return 0;
    }
  }
switchD_00028500_caseD_2:
  dVar7 = (double)llrint(in_d0);
  *pdVar5 = dVar7;
  return uVar1;
}
