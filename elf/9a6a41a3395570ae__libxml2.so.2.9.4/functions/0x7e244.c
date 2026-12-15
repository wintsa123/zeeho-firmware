// 功能：实现 xmlACatalogRemove：清理、释放相关资源或注销对象；调用 FUN_0007ced0、xmlStrEqual、__xmlGenericError、__xmlGenericErrorContext、xmlHashRemoveEntry，使用字符串 "Removing element %s from catalog "，并访问全局量 DAT_000f72dc，根据条件分支处理。
// 名称：xmlACatalogRemove
// 地址：0x7e244
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlACatalogRemove(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return -1;
  }
  if (*param_1 == 1) {
    iVar1 = param_1[0xf];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) - 1U < 2)) {
      piVar3 = *(int **)(iVar1 + 8);
      if (piVar3 == (int *)0x0) {
        FUN_0007ced0(iVar1);
        piVar3 = *(int **)(iVar1 + 8);
        goto joined_r0x0007e2fc;
      }
      do {
        while (((piVar3[4] == 0 || (iVar1 = xmlStrEqual(param_2), iVar1 == 0)) &&
               (iVar1 = xmlStrEqual(param_2,piVar3[5]), iVar1 == 0))) {
          piVar3 = (int *)*piVar3;
joined_r0x0007e2fc:
          if (piVar3 == (int *)0x0) {
            return 0;
          }
        }
        if (DAT_000f72dc != 0) {
          if (piVar3[4] == 0) {
            puVar2 = (undefined4 *)__xmlGenericError();
            pcVar4 = (code *)*puVar2;
            puVar2 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar4)(*puVar2,"Removing element %s from catalog\n",piVar3[5]);
          }
          else {
            puVar2 = (undefined4 *)__xmlGenericError();
            pcVar4 = (code *)*puVar2;
            puVar2 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar4)(*puVar2,"Removing element %s from catalog\n",piVar3[4]);
          }
        }
        piVar3[3] = -1;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      return 0;
    }
    iVar1 = -1;
  }
  else {
    iVar1 = xmlHashRemoveEntry(param_1[0xd],param_2,&LAB_0007bd40_1,*param_1,param_4);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
