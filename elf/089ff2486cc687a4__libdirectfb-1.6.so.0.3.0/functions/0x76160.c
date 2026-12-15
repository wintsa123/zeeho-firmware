// 功能：实现 dfb_rectangle_union：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：dfb_rectangle_union
// 地址：0x76160
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_rectangle_union(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = param_2[2];
  if ((iVar3 == 0) || (iVar2 = param_2[3], iVar2 == 0)) {
    return;
  }
  if (param_1[2] == 0) {
    iVar1 = *param_2;
    param_1[2] = iVar3;
    *param_1 = iVar1;
  }
  else {
    iVar5 = *param_2;
    iVar6 = *param_1;
    iVar4 = param_1[2] + iVar6;
    iVar1 = iVar5;
    if (iVar6 <= iVar5) {
      iVar1 = iVar6;
    }
    if (iVar3 + iVar5 < iVar4) {
      iVar4 = iVar4 - iVar1;
    }
    else {
      iVar4 = (iVar3 + iVar5) - iVar1;
    }
    *param_1 = iVar1;
    param_1[2] = iVar4;
  }
  if (param_1[3] == 0) {
    iVar3 = param_2[1];
    param_1[3] = iVar2;
    param_1[1] = iVar3;
    return;
  }
  iVar1 = param_2[1];
  iVar5 = param_1[1];
  iVar4 = param_1[3] + iVar5;
  iVar3 = iVar1;
  if (iVar5 <= iVar1) {
    iVar3 = iVar5;
  }
  if (iVar2 + iVar1 < iVar4) {
    iVar4 = iVar4 - iVar3;
  }
  else {
    iVar4 = (iVar2 + iVar1) - iVar3;
  }
  param_1[1] = iVar3;
  param_1[3] = iVar4;
  return;
}
