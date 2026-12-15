// 功能：实现 xmlXPathSubstringAfterFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlBufCreate、xmlStrstr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathSubstringAfterFunction
// 地址：0x6c9d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathSubstringAfterFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 2) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c) + 1) {
    xmlXPathErr(param_1,0x17,*(int *)(param_1 + 0x14),param_4);
    return;
  }
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar1 = valuePop(param_1);
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar2 = valuePop(param_1);
  iVar3 = xmlBufCreate();
  if (iVar3 != 0) {
    iVar4 = xmlStrstr(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar1 + 0x18));
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar2 + 0x18);
      iVar5 = xmlStrlen(*(undefined4 *)(iVar1 + 0x18));
      iVar8 = *(int *)(iVar2 + 0x18);
      iVar5 = (iVar4 - iVar7) + iVar5;
      iVar4 = xmlStrlen(iVar8);
      xmlBufAdd(iVar3,iVar8 + iVar5,iVar4 - iVar5);
    }
    uVar9 = *(undefined4 *)(param_1 + 0xc);
    uVar6 = xmlBufContent(iVar3);
    uVar6 = FUN_0006bb04(uVar9,uVar6);
    valuePush(param_1,uVar6);
    xmlBufFree(iVar3);
  }
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
  return;
}
