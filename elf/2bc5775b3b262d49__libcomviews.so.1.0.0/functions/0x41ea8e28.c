// 功能：校验输入块数据与模式是否合法（数字/字母数字/8 位/汉字/ECI/FNC1）。
// 名称：QRinput_check
// 地址：0x41ea8e28
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int QRinput_check(int param_1,uint param_2,byte *param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;

  if (param_1 == 6) {
    if ((-1 < (int)param_2) && (param_2 != 0)) goto switchD_41ea8e4c_caseD_2;
    goto switchD_41ea8e4c_caseD_6;
  }
  if ((int)param_2 < 1) goto switchD_41ea8e4c_caseD_6;
  switch(param_1) {
  case 0:
    pbVar2 = param_3;
    do {
      pbVar1 = pbVar2 + 1;
      if (9 < *pbVar2 - 0x30) goto switchD_41ea8e4c_caseD_6;
      pbVar2 = pbVar1;
    } while (param_3 + param_2 != pbVar1);
    break;
  case 1:
    pbVar2 = param_3;
    do {
      pbVar1 = pbVar2 + 1;
      if (((int)((uint)*pbVar2 << 0x18) < 0) || ((char)null_ARRAY_41eb24c7[*pbVar2] < '\0'))
      goto switchD_41ea8e4c_caseD_6;
      pbVar2 = pbVar1;
    } while (param_3 + param_2 != pbVar1);
  case 2:
  case 4:
  case 5:
switchD_41ea8e4c_caseD_2:
    param_1 = 0;
    break;
  case 3:
    if ((param_2 & 1) == 0) {
      iVar3 = 0;
      while ((CONCAT11(param_3[iVar3],param_3[iVar3 + 1]) - 0x8140 < 0x6a80 &&
             (0x4042 < CONCAT11(param_3[iVar3],param_3[iVar3 + 1]) - 0x9ffd))) {
        iVar3 = iVar3 + 2;
        if ((int)param_2 <= iVar3) {
          return 0;
        }
      }
    }
  default:
switchD_41ea8e4c_caseD_6:
    param_1 = -1;
    break;
  case 7:
    param_1 = 0;
    if (param_2 != 1) {
      param_1 = -1;
    }
  }
  return param_1;
}
