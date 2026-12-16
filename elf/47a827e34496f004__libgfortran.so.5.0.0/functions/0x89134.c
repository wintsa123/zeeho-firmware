// 功能：实现 _gfortran_mfindloc2_s1：处理相关业务逻辑；调用 FUN_00023b80、_gfortran_compare_string，使用字符串 "Funny sized logical array"，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_mfindloc2_s1
// 地址：0x89134
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_mfindloc2_s1
              (int *param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5,
              undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;

  iVar3 = (param_1[8] + 1) - param_1[7];
  if (0 < iVar3) {
    iVar4 = param_3[2];
    pcVar5 = (char *)*param_3;
    uVar6 = iVar4 - 4U & 0xfffffffb;
    bVar9 = uVar6 == 0;
    bVar10 = iVar4 != 2;
    bVar11 = iVar4 != 1;
    if (bVar9 || (!bVar11 || !bVar10)) {
      uVar6 = 1;
    }
    if (!bVar9 && (bVar11 && bVar10)) {
      uVar6 = 0;
    }
    if ((bVar9 || bVar11) && (!bVar9 && bVar10)) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(uVar6,"Funny sized logical array",param_3,param_4,param_4);
    }
    iVar4 = param_3[6] * iVar4;
    iVar8 = param_1[6] * param_5;
    if (param_4 == 0) {
      iVar1 = *param_1;
      iVar7 = 1;
      do {
        if ((*pcVar5 != '\0') &&
           (iVar2 = _gfortran_compare_string(param_5,iVar1,param_6,param_2), iVar2 == 0)) {
          return iVar7;
        }
        iVar7 = iVar7 + 1;
        iVar1 = iVar1 + iVar8;
        pcVar5 = pcVar5 + iVar4;
      } while (iVar7 <= iVar3);
    }
    else {
      iVar7 = (iVar3 + -1) * iVar8 + *param_1;
      pcVar5 = pcVar5 + ((iVar3 + -1) * iVar4 - iVar4);
      do {
        if ((pcVar5[iVar4] != '\0') &&
           (iVar1 = _gfortran_compare_string(param_5,iVar7,param_6,param_2), iVar1 == 0)) {
          return iVar3;
        }
        iVar7 = iVar7 - iVar8;
        bVar9 = iVar3 != 0;
        pcVar5 = pcVar5 + -iVar4;
        iVar3 = iVar3 + -1;
      } while (bVar9);
    }
  }
  return 0;
}
