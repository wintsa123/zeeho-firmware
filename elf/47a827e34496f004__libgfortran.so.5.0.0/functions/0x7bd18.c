// 功能：实现 _gfortran_smaxloc2_4_s4：处理相关业务逻辑；调用 FUN_000a0344，操作全局量 LAB_0007bc02，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_smaxloc2_4_s4
// 地址：0x7bd18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_smaxloc2_4_s4(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_2 == 0) {
    return 0;
  }
  iVar6 = (param_1[8] + 1) - param_1[7];
  if (iVar6 < 1) {
    iVar7 = 0;
  }
  else {
    iVar2 = param_1[6];
    iVar4 = 1;
    iVar3 = *param_1;
    iVar6 = iVar6 + 1;
    iVar5 = iVar3;
    iVar7 = 1;
LAB_0007bc02:
    iVar4 = iVar4 + 1;
    if (iVar4 != iVar6) {
      while (iVar3 = iVar3 + iVar2 * param_3 * 4, iVar5 != 0) {
        if (param_4 == 0) {
          iVar1 = FUN_000a0344(iVar3,iVar5,param_3);
          if (0 < iVar1) {
            iVar5 = iVar3;
            iVar7 = iVar4;
          }
          goto LAB_0007bc02;
        }
        iVar1 = FUN_000a0344(iVar3,iVar5,param_3);
        if (-1 < iVar1) {
          iVar5 = iVar3;
          iVar7 = iVar4;
        }
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar6) {
          return iVar7;
        }
      }
      iVar5 = iVar3;
      iVar7 = iVar4;
      goto LAB_0007bc02;
    }
  }
  return iVar7;
}
