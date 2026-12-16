// 功能：实现 _gfortran_select_string_char4：查询、读取或获取所需数据；调用 _gfortran_compare_string_char4，操作全局量 LAB_00022d0e、LAB_00022d82，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_select_string_char4
// 地址：0x22cf0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_select_string_char4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_2c;

  if (param_2 == 0) {
    return -1;
  }
  piVar4 = param_1;
  if (*param_1 == 0) {
    iVar2 = param_1[2];
    if (iVar2 == 0) {
      local_2c = param_1[4];
      param_2 = param_2 + -1;
      piVar4 = param_1 + 5;
      if (param_2 == 0) {
        return local_2c;
      }
      if (param_1[5] != 0) goto LAB_00022d0e;
      iVar2 = param_1[7];
    }
    else {
      local_2c = -1;
    }
    iVar2 = _gfortran_compare_string_char4(piVar4[3],iVar2,param_4,param_3);
    if (-1 < iVar2) goto LAB_00022d82;
    param_2 = param_2 + -1;
    if (param_2 == 0) {
      return local_2c;
    }
    piVar4 = piVar4 + 5;
  }
  else {
    local_2c = -1;
  }
LAB_00022d0e:
  if (piVar4[param_2 * 5 + -3] == 0) {
    iVar2 = _gfortran_compare_string_char4
                      (piVar4[param_2 * 5 + -4],piVar4[param_2 * 5 + -5],param_4,param_3);
    if (iVar2 < 1) {
      return piVar4[param_2 * 5 + -1];
    }
    iVar2 = param_2 + -1;
    if (param_2 < 2) {
      return local_2c;
    }
  }
  else {
    iVar2 = param_2;
    if (param_2 < 1) {
      return local_2c;
    }
  }
  iVar5 = -1;
  do {
    iVar3 = iVar2 + iVar5 >> 1;
    iVar1 = _gfortran_compare_string_char4(piVar4[iVar3 * 5 + 1],piVar4[iVar3 * 5],param_4,param_3);
    if (iVar1 == 0) {
      return piVar4[iVar3 * 5 + 4];
    }
    if (iVar1 < 0) {
      iVar5 = iVar3;
    }
    if (iVar1 >= 0) {
      iVar2 = iVar3;
    }
  } while (iVar5 + 1 < iVar2);
  if (iVar5 != -1) {
    piVar4 = piVar4 + iVar5 * 5;
    iVar2 = _gfortran_compare_string_char4(param_4,param_3,piVar4[3],piVar4[2]);
    if (iVar2 < 1) {
LAB_00022d82:
      return piVar4[4];
    }
  }
  return local_2c;
}
