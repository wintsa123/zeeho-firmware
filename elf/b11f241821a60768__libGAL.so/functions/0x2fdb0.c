// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ef10、gcoOS_DebugStatus2Name，操作全局量 DAT_00055550、LAB_0002ffc6，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0002fdb0
// 地址：0x2fdb0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fdb0(int param_1,uint param_2,uint *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  *param_5 = 0;
  *param_4 = 0;
  DAT_00055550 = DAT_00055550 + 1;
  if (param_2 < 0x141) {
    if (param_2 < 0xcb) {
      if (param_2 != 0x66) goto switchD_0002fdde_caseD_d2;
      *param_3 = 9;
      goto LAB_0002ffc6;
    }
    switch(param_2) {
    case 0xcb:
      if (*(int *)(param_1 + 0x87c) == 0) goto switchD_0002fdde_caseD_cc;
      *param_3 = 0;
      break;
    case 0xcc:
switchD_0002fdde_caseD_cc:
      *param_3 = 1;
      break;
    case 0xcd:
      *param_3 = 1;
      *param_4 = 1;
      break;
    case 0xce:
      if (*(int *)(param_1 + 0x87c) == 0) goto switchD_0002fdde_caseD_cf;
      *param_3 = 2;
      break;
    case 0xcf:
switchD_0002fdde_caseD_cf:
      *param_3 = 3;
      break;
    case 0xd0:
      *param_3 = 3;
      *param_4 = 1;
      break;
    case 0xd1:
switchD_0002fdde_caseD_d1:
      *param_3 = 4;
      break;
    default:
      goto switchD_0002fdde_caseD_d2;
    case 0xd3:
      if (*(int *)(param_1 + 0x87c) == 0) goto switchD_0002fdde_caseD_d4;
      *param_3 = 5;
      break;
    case 0xd4:
switchD_0002fdde_caseD_d4:
      *param_3 = 6;
      break;
    case 0xd5:
      *param_3 = 6;
      *param_4 = 1;
      break;
    case 0xdf:
      iVar3 = *(int *)(param_1 + 0x87c);
      iVar1 = 1;
      goto LAB_00030096;
    case 0xe0:
      if (*(int *)(param_1 + 0x87c) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
      *param_3 = uVar2;
      *param_4 = 1;
      break;
    case 0xe1:
      *param_3 = (uint)(*(int *)(param_1 + 0x87c) == 0);
      *param_4 = 1;
      break;
    case 300:
      *param_3 = 1;
      *param_4 = 2;
      break;
    case 0x12d:
      *param_3 = 3;
      *param_4 = 2;
      break;
    case 0x12e:
      *param_3 = 4;
      *param_4 = 2;
      break;
    case 0x131:
      iVar3 = *(int *)(param_1 + 0x87c);
      iVar1 = 2;
      goto LAB_00030096;
    case 0x132:
      *param_3 = 6;
      *param_4 = 2;
      break;
    case 0x139:
      *param_3 = 1;
      *param_4 = 3;
      break;
    case 0x13a:
      *param_3 = 3;
      *param_4 = 3;
      break;
    case 0x13b:
      iVar3 = *(int *)(param_1 + 0x87c);
      iVar1 = 3;
LAB_00030096:
      if (iVar3 == 0) {
        uVar2 = 6;
      }
      else {
        uVar2 = 5;
      }
      *param_3 = uVar2;
      *param_4 = iVar1;
      break;
    case 0x13c:
      *param_3 = 6;
      *param_4 = 3;
      break;
    case 0x13d:
      *param_3 = (uint)(*(int *)(param_1 + 0x87c) == 0);
      *param_4 = 2;
      break;
    case 0x13e:
      if (*(int *)(param_1 + 0x87c) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
      *param_3 = uVar2;
      *param_4 = 2;
      break;
    case 0x13f:
      *param_3 = (uint)(*(int *)(param_1 + 0x87c) == 0);
      *param_4 = 3;
      break;
    case 0x140:
      if (*(int *)(param_1 + 0x87c) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
      *param_3 = uVar2;
      *param_4 = 3;
    }
    goto LAB_0002ffc6;
  }
  if (0x25b < param_2) {
    if (param_2 == 0x44c) {
      *param_3 = 0x14;
    }
    else if (param_2 == 0x45b) {
      *param_3 = 0x13;
    }
    else {
      if (param_2 != 0x2bd) goto switchD_0002fdde_caseD_d2;
      *param_3 = 0x10;
    }
    goto LAB_0002ffc6;
  }
  if (param_2 < 500) goto switchD_0002fdde_caseD_d2;
  switch(param_2) {
  case 500:
    uVar2 = 7;
    break;
  case 0x1f5:
    uVar2 = 8;
    break;
  case 0x1f6:
  case 0x1f7:
    uVar2 = 0xf;
    break;
  case 0x1f8:
    uVar2 = 0x11;
    break;
  case 0x1f9:
    *param_3 = 0x11;
    *param_4 = 1;
    *param_5 = 1;
    goto LAB_0002ffc6;
  case 0x1fa:
    uVar2 = 0x12;
    break;
  case 0x1fb:
    *param_3 = 0x12;
    *param_4 = 1;
    *param_5 = 1;
    goto LAB_0002ffc6;
  case 0x1fc:
    *param_3 = 7;
    *param_4 = 1;
    *param_5 = 1;
    goto LAB_0002ffc6;
  case 0x1fd:
    *param_3 = 8;
    *param_4 = 1;
    *param_5 = 1;
    goto LAB_0002ffc6;
  default:
    goto switchD_0002fdde_caseD_d2;
  case 600:
    goto switchD_0002fdde_caseD_d1;
  case 0x259:
  case 0x25b:
    goto switchD_0002fdde_caseD_d4;
  }
  *param_3 = uVar2;
  *param_4 = 0;
  *param_5 = 1;
LAB_0002ffc6:
  if ((*(int *)(param_1 + 0xa8) != 0) ||
     (((*param_4 == 0 && (2 < *param_3 - 0x10)) &&
      ((*param_3 != 0xf || (iVar1 = FUN_0002ef10(param_1,0x1e,0xffffffff,0xf,param_4), iVar1 != 0)))
      ))) {
    DAT_00055550 = DAT_00055550 + 1;
    return 0;
  }
switchD_0002fdde_caseD_d2:
  gcoOS_DebugStatus2Name(0xfffffff3);
  DAT_00055550 = DAT_00055550 + 1;
  return 0xfffffff3;
}
