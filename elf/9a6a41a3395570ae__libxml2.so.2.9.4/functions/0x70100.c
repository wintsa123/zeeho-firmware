// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000700f4、FUN_000703a0、xmlXPathCastToBoolean、FUN_00067fb4、valuePop，操作全局量 LAB_0007010c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00070100
// 地址：0x70100
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00070100(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

LAB_0007010c:
  switch(*param_2) {
  case 0:
    return 0;
  default:
    FUN_000700f4(param_1,param_2);
    iVar2 = *(int *)(param_1 + 8);
    break;
  case 0xb:
    if (param_2[1] == -1) {
      return 0;
    }
    FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(*(int *)(param_1 + 0x20) + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return -1;
    }
    FUN_000703a0(param_1,param_2,0,0,1);
    iVar2 = *(int *)(param_1 + 8);
    break;
  case 0xc:
    if (param_3 == 0) {
      iVar2 = xmlXPathCastToBoolean();
      return iVar2;
    }
    if (param_2[6] == 0 || param_1 == 0) {
      return 0;
    }
    iVar2 = FUN_00067fb4(param_1,param_2[6]);
    return iVar2;
  case 0x12:
    goto switchD_00070112_caseD_12;
  }
  if ((iVar2 != 0) || (piVar1 = (int *)valuePop(param_1), piVar1 == (int *)0x0)) {
    return -1;
  }
  if (*piVar1 == 2) {
    iVar2 = piVar1[2];
  }
  else if (param_3 == 0) {
    iVar2 = xmlXPathCastToBoolean(piVar1);
  }
  else {
    iVar2 = 0;
    if (param_1 != 0) {
      iVar2 = FUN_00067fb4(param_1,piVar1);
    }
  }
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),piVar1);
  return iVar2;
switchD_00070112_caseD_12:
  if (param_2[1] == -1) {
    return 0;
  }
  param_2 = (undefined4 *)(param_2[1] * 0x28 + *(int *)(*(int *)(param_1 + 0x20) + 8));
  goto LAB_0007010c;
}
