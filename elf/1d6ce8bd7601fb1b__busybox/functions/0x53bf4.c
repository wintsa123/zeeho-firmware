// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053ccc、FUN_00053bcc，操作全局量 DAT_000d9b98、DAT_000b1399，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00053bf4
// 地址：0x53bf4
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_00053bf4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = DAT_000d9b98;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  DAT_000d9b98 = (int *)((uint)(byte)(&DAT_000b1399)[*param_1] + (int)DAT_000d9b98);
  switch(*param_1) {
  case 0:
    iVar2 = FUN_00053bf4(param_1[4]);
    goto LAB_00053c34;
  case 1:
    iVar2 = FUN_00053ccc(param_1[2]);
    break;
  case 2:
  case 3:
  case 4:
  case 0xc:
    goto switchD_00053c0e_caseD_2;
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
    goto switchD_00053c0e_caseD_5;
  case 8:
  case 0xd:
    iVar2 = FUN_00053bf4(param_1[3]);
    piVar1[3] = iVar2;
    goto switchD_00053c0e_caseD_5;
  case 0xb:
    iVar2 = FUN_00053bcc(param_1[4]);
LAB_00053c34:
    piVar1[4] = iVar2;
switchD_00053c0e_caseD_2:
    iVar2 = FUN_00053bf4(param_1[3]);
    piVar1[3] = iVar2;
    iVar2 = FUN_00053bf4(param_1[2]);
    break;
  case 0xe:
    iVar2 = FUN_00053bf4(param_1[3]);
    piVar1[3] = iVar2;
    iVar2 = FUN_00053bcc(param_1[2]);
    break;
  case 0xf:
    iVar2 = FUN_00053ccc(param_1[3]);
    piVar1[3] = iVar2;
    iVar2 = FUN_00053bcc(param_1[2]);
    goto LAB_00053c6a;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    iVar2 = FUN_00053bf4(param_1[4]);
    piVar1[4] = iVar2;
    goto LAB_00053ca6;
  case 0x16:
  case 0x17:
    iVar2 = FUN_00053bf4(param_1[4]);
    iVar3 = param_1[3];
    piVar1[4] = iVar2;
    piVar1[3] = iVar3;
    goto LAB_00053ca6;
  case 0x18:
  case 0x19:
    iVar2 = FUN_00053bf4(param_1[3]);
    piVar1[3] = iVar2;
LAB_00053ca6:
    piVar1[2] = param_1[2];
switchD_00053c0e_caseD_1a:
    iVar2 = FUN_00053bf4(param_1[1]);
    piVar1[1] = iVar2;
    goto switchD_00053c0e_default;
  case 0x1a:
    goto switchD_00053c0e_caseD_1a;
  default:
    goto switchD_00053c0e_default;
  }
  piVar1[2] = iVar2;
  piVar1[1] = param_1[1];
switchD_00053c0e_default:
  *piVar1 = *param_1;
  return piVar1;
switchD_00053c0e_caseD_5:
  iVar2 = FUN_00053bf4(param_1[2]);
LAB_00053c6a:
  piVar1[2] = iVar2;
  goto switchD_00053c0e_caseD_1a;
}
