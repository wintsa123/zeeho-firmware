// 功能：实现 htmlElementAllowedHere：处理相关业务逻辑；调用 xmlStrcmp，操作全局量 LAB_000552a2，根据条件分支处理，包含循环遍历。
// 名称：htmlElementAllowedHere
// 地址：0x5529c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlElementAllowedHere(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (((param_2 == 0) || (param_1 == 0)) || (*(int *)(param_1 + 0x10) == 0)) {
LAB_000552a2:
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(*(int *)(param_1 + 0x10) + -4);
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) goto LAB_000552a2;
      iVar2 = xmlStrcmp(*piVar3,param_2);
    } while (iVar2 != 0);
    uVar1 = 1;
  }
  return uVar1;
}
