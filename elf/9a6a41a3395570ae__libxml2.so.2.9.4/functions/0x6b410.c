// 功能：实现 xmlXPathTrailing：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、FUN_0006854c、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathTrailing
// 地址：0x6b410
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathTrailing(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (param_2[2] != 0)) {
    if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] == 0)) {
      piVar1 = (int *)xmlXPathNodeSetCreate(0,param_2,param_3,param_4);
      return piVar1;
    }
    FUN_0006854c();
    FUN_0006854c(param_2);
    if ((0 < *param_2) && (iVar4 = *(int *)param_2[2], iVar4 != 0)) {
      piVar1 = (int *)xmlXPathNodeSetCreate(0);
      if ((piVar1 != (int *)0x0) &&
         ((((param_1 != (int *)0x0 && (*param_1 != 0)) && (param_1[2] != 0)) &&
          (iVar2 = xmlXPathNodeSetContains
                             (param_1,iVar4,extraout_r2,param_1[2],param_4,unaff_r4,unaff_r5),
          iVar2 != 0)))) {
        iVar2 = *param_1;
        iVar5 = iVar2 + -1;
        if (-1 < iVar5) {
          while( true ) {
            iVar3 = 0;
            if (iVar5 < iVar2) {
              iVar3 = *(int *)(param_1[2] + iVar5 * 4);
            }
            iVar5 = iVar5 + -1;
            if (((iVar4 == iVar3) || (iVar2 = xmlXPathNodeSetAddUnique(piVar1), iVar2 < 0)) ||
               (iVar5 == -1)) break;
            iVar2 = *param_1;
          }
        }
        FUN_0006854c(piVar1);
      }
      return piVar1;
    }
  }
  return param_1;
}
