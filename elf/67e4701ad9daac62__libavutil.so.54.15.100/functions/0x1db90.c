// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001dc12，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0001db90
// 地址：0x1db90
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool FUN_0001db90(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return false;
  }
  switch(*param_1) {
  case 0:
  case 1:
    goto switchD_0001db9c_caseD_0;
  case 2:
  case 3:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    iVar1 = FUN_0001db90(param_1[5]);
    if (iVar1 == 0) {
      return false;
    }
    return param_1[6] == 0;
  default:
    iVar1 = FUN_0001db90(param_1[5]);
    if ((iVar1 == 0) || (iVar1 = FUN_0001db90(param_1[6]), iVar1 == 0)) {
      return false;
    }
    return param_1[7] == 0;
  case 0x19:
  case 0x23:
  case 0x24:
    iVar1 = FUN_0001db90(param_1[5]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = FUN_0001db90(param_1[6]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[7];
    break;
  case 0x25:
    iVar1 = FUN_0001db90(param_1[5]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[6];
    break;
  case 0x28:
  case 0x29:
    iVar1 = FUN_0001db90(param_1[5]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = FUN_0001db90(param_1[6]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[7];
    goto LAB_0001dc12;
  }
  if (iVar1 != 0) {
LAB_0001dc12:
    iVar1 = FUN_0001db90(iVar1);
    return iVar1 != 0;
  }
switchD_0001db9c_caseD_0:
  return true;
}
