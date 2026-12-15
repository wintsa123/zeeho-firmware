// 功能：实现 gcsRECT_Rotate：处理相关业务逻辑；调用 gcsRECT_RelativeRotation、gcoOS_DebugStatus2Name，操作全局量 DAT_0005552c、LAB_0001fae6，按多分支选择处理路径，读写参数对象字段。
// 名称：gcsRECT_Rotate
// 地址：0x1fa88
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcsRECT_Rotate(int *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_1c [2];

  local_1c[0] = param_2 & 0x3fffffff;
  DAT_0005552c = DAT_0005552c + 1;
  if (((param_1 == (int *)0x0) || (param_1[2] <= *param_1)) || (param_1[3] <= param_1[1])) {
LAB_0001fae6:
    iVar1 = -1;
  }
  else {
    iVar3 = param_4;
    if ((param_3 & 0x3ffffffd) != 1) {
      iVar3 = param_5;
      param_5 = param_4;
    }
    iVar1 = gcsRECT_RelativeRotation(param_3 & 0x3fffffff,local_1c);
    if (-1 < iVar1) {
      switch(local_1c[0]) {
      case 0:
switchD_0001fad8_caseD_0:
        DAT_0005552c = DAT_0005552c + 1;
        return 0;
      case 1:
        if ((param_1[3] <= param_5) && (iVar3 = param_1[1], iVar3 <= param_5)) {
          iVar1 = *param_1;
          iVar2 = param_1[2];
          *param_1 = param_5 - param_1[3];
          param_1[1] = iVar1;
          param_1[2] = param_5 - iVar3;
          param_1[3] = iVar2;
          goto switchD_0001fad8_caseD_0;
        }
        break;
      case 2:
        if (((param_1[2] <= param_5) && (iVar1 = *param_1, iVar1 <= param_5)) &&
           ((param_1[3] <= iVar3 && (iVar2 = param_1[1], iVar2 <= iVar3)))) {
          *param_1 = param_5 - param_1[2];
          param_1[1] = iVar3 - param_1[3];
          param_1[2] = param_5 - iVar1;
          param_1[3] = iVar3 - iVar2;
          goto switchD_0001fad8_caseD_0;
        }
        break;
      case 3:
        if ((param_1[2] <= iVar3) && (iVar1 = *param_1, iVar1 <= iVar3)) {
          *param_1 = param_1[1];
          param_1[1] = iVar3 - param_1[2];
          param_1[2] = param_1[3];
          param_1[3] = iVar3 - iVar1;
          goto switchD_0001fad8_caseD_0;
        }
        break;
      default:
        iVar1 = -0xd;
        goto LAB_0001fafa;
      }
      goto LAB_0001fae6;
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
LAB_0001fafa:
  DAT_0005552c = DAT_0005552c + 1;
  return iVar1;
}
