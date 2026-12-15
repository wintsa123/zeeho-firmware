// 功能：实现 xmlXPathIdFunction：处理相关业务逻辑；调用 xmlXPathErr、valuePop、FUN_0006c3b4、FUN_0006a02c、FUN_0006b178，操作全局量 LAB_0006c504，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathIdFunction
// 地址：0x6c458
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathIdFunction(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  puVar1 = (uint *)valuePop();
  if (puVar1 == (uint *)0x0) {
    xmlXPathErr(param_1,10);
    return;
  }
  if ((*puVar1 & 0xfffffff7) != 1) {
    iVar2 = FUN_0006c3b4(*(undefined4 *)(param_1 + 0xc),puVar1);
    uVar3 = FUN_0006a02c(**(undefined4 **)(param_1 + 0xc),*(undefined4 *)(iVar2 + 0x18));
    uVar3 = FUN_0006b178(*(undefined4 *)(param_1 + 0xc),uVar3);
    valuePush(param_1,uVar3);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
    return;
  }
  uVar3 = xmlXPathNodeSetCreate(0);
  piVar6 = (int *)puVar1[1];
  if ((piVar6 != (int *)0x0) && (0 < *piVar6)) {
    iVar2 = 0;
    do {
      iVar4 = xmlNodeGetContent(*(undefined4 *)(piVar6[2] + iVar2 * 4));
      if (iVar4 == 0) {
        iVar4 = FUN_00067d50();
        uVar5 = FUN_0006a02c(**(undefined4 **)(param_1 + 0xc),iVar4);
        uVar3 = xmlXPathNodeSetMerge(uVar3,uVar5);
        xmlXPathFreeNodeSet(uVar5);
        if (iVar4 != 0) goto LAB_0006c504;
      }
      else {
        uVar5 = FUN_0006a02c(**(undefined4 **)(param_1 + 0xc),iVar4);
        uVar3 = xmlXPathNodeSetMerge(uVar3,uVar5);
        xmlXPathFreeNodeSet(uVar5);
LAB_0006c504:
        (*xmlFree)(iVar4);
      }
      piVar6 = (int *)puVar1[1];
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar6);
  }
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar1);
  uVar3 = FUN_0006b178(*(undefined4 *)(param_1 + 0xc),uVar3);
  valuePush(param_1,uVar3);
  return;
}
