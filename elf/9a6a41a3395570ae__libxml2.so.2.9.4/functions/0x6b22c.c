// 功能：实现 xmlXPathIntersection：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlXPathIntersection
// 地址：0x6b22c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathIntersection(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = xmlXPathNodeSetCreate(0);
  if (((((iVar1 != 0 && param_1 != (int *)0x0) && (iVar6 = *param_1, iVar6 != 0)) &&
       (param_1[2] != 0 && param_2 != (int *)0x0)) && ((*param_2 != 0 && (param_2[2] != 0)))) &&
     (0 < iVar6)) {
    iVar4 = 0;
    iVar3 = iVar6;
    uVar2 = extraout_r2;
    while( true ) {
      uVar5 = 0;
      if (iVar4 < iVar3) {
        iVar3 = param_1[2];
        uVar5 = *(undefined4 *)(iVar3 + iVar4 * 4);
      }
      iVar4 = iVar4 + 1;
      iVar3 = xmlXPathNodeSetContains(param_2,uVar5,uVar2,iVar3,param_4);
      uVar2 = extraout_r2_00;
      if (((iVar3 != 0) &&
          (iVar3 = xmlXPathNodeSetAddUnique(iVar1,uVar5), uVar2 = extraout_r2_01, iVar3 < 0)) ||
         (iVar6 == iVar4)) break;
      iVar3 = *param_1;
    }
  }
  return iVar1;
}
