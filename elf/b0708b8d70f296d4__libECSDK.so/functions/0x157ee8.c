// 功能：实现 ReplaceElem：处理相关业务逻辑；操作全局量 LAB_00157f20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ReplaceElem
// 地址：0x157ee8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ReplaceElem(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  if (param_3 == 0 || param_2 == 0) {
    return 0;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = param_1[2];
  iVar3 = *(int *)(iVar4 + iVar5);
  if (param_2 == iVar4) {
    *(int *)(param_3 + iVar5) = *(int *)(iVar4 + iVar5);
  }
  else {
    do {
      iVar2 = iVar4;
      if (iVar3 == 0) {
        return 0;
      }
      bVar6 = param_2 != iVar3;
      piVar1 = (int *)(iVar3 + iVar5);
      iVar4 = iVar3;
      iVar3 = *piVar1;
    } while (bVar6);
    *(int *)(param_3 + iVar5) = *piVar1;
    if (iVar2 != 0) {
      *(int *)(iVar2 + param_1[2]) = param_3;
      goto LAB_00157f20;
    }
  }
  *param_1 = param_3;
LAB_00157f20:
  if (param_1[1] == param_2) {
    param_1[1] = param_3;
    return 1;
  }
  return 1;
}
