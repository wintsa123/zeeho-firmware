// 功能：实现 mallopt：处理相关业务逻辑；调用 FUN_41dc4000、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e61758、DAT_41e61c34，按多分支选择处理路径，包含循环遍历。
// 名称：mallopt
// 地址：0x41dc80c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 mallopt(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;

  if (DAT_41e61758 < 0) {
    FUN_41dc4000();
  }
  do {
    ExclusiveAccess(0x41e61c34);
    bVar2 = DAT_41e61c34 == 0;
    if (!bVar2) goto LAB_41dc80f2;
    bVar2 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar2);
  DAT_41e61c34 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41dc80f2:
  if (!bVar2) {
    FUN_41dc3328();
  }
  FUN_41dc4230(&DAT_41e61c34);
  iVar1 = DAT_41e61c34;
  switch(param_1) {
  case 1:
    if (param_2 < 0x51) {
      if (param_2 == 0) {
        DAT_41e62e78 = 8;
      }
      else {
        DAT_41e62e78 = param_2 + 4 & 0xfffffff8;
      }
    }
    break;
  case 0xfffffff8:
    if (0 < (int)param_2) {
      param_1 = 1;
      DAT_41e61728 = param_2;
      break;
    }
  default:
switchD_41dc8104_caseD_fffffffb:
    param_1 = 1;
    break;
  case 0xfffffff9:
    if (0 < (int)param_2) {
      param_1 = 1;
      DAT_41e61724 = param_2;
      break;
    }
    goto switchD_41dc8104_caseD_fffffffb;
  case 0xfffffffa:
    param_1 = 1;
    DAT_41e62e74 = param_2;
    break;
  case 0xfffffffc:
    param_1 = 1;
    DAT_41e61738 = 1;
    DAT_41e61730 = param_2;
    break;
  case 0xfffffffd:
    if (param_2 < 0x80001) {
      param_1 = 1;
      DAT_41e61738 = 1;
      DAT_41e61720 = param_2;
    }
    else {
      param_1 = 0;
    }
    break;
  case 0xfffffffe:
    param_1 = 1;
    DAT_41e61738 = 1;
    DAT_41e6171c = param_2;
    break;
  case 0xffffffff:
    param_1 = 1;
    DAT_41e61738 = 1;
    DAT_41e61718 = param_2;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e61c34);
    bVar2 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar2);
  DAT_41e61c34 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e61c34,0x81,1,0,param_4);
  }
  return param_1;
}
