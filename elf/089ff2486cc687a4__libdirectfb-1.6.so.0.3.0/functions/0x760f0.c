// 功能：实现 dfb_rectangle_intersect：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_rectangle_intersect
// 地址：0x760f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_rectangle_intersect(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar3 = *param_2;
  iVar4 = param_2[1];
  iVar8 = param_2[2];
  iVar6 = *param_1;
  iVar5 = param_2[3];
  iVar9 = param_1[1];
  iVar7 = iVar6;
  if (iVar6 < iVar3) {
    iVar7 = iVar3 - iVar6;
  }
  if (iVar6 < iVar3) {
    iVar2 = param_1[2];
    iVar1 = iVar3;
  }
  else {
    iVar2 = param_1[2];
    iVar1 = iVar7;
  }
  if (iVar6 < iVar3) {
    iVar2 = iVar2 - iVar7;
    *param_1 = iVar1;
    param_1[2] = iVar2;
  }
  if (iVar9 < iVar4) {
    param_1[1] = iVar4;
    iVar6 = param_1[3] - (iVar4 - iVar9);
    iVar7 = iVar4;
  }
  else {
    iVar6 = param_1[3];
    iVar7 = iVar9;
  }
  if (iVar9 < iVar4) {
    param_1[3] = iVar6;
  }
  if (iVar8 + iVar3 < iVar2 + iVar1) {
    iVar2 = (iVar8 + iVar3) - iVar1;
    param_1[2] = iVar2;
  }
  if (iVar5 + iVar4 < iVar6 + iVar7) {
    param_1[3] = (iVar5 + iVar4) - iVar7;
  }
  if ((iVar2 < 1) || (param_1[3] < 1)) {
    param_1[2] = 0;
    param_1[3] = 0;
    return 0;
  }
  return 1;
}
