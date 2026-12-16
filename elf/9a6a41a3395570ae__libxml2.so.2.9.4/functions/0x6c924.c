// 功能：实现 xmlXPathSubstringBeforeFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlBufCreate、xmlStrstr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathSubstringBeforeFunction
// 地址：0x6c924
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathSubstringBeforeFunction(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 2) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c) + 1) {
    xmlXPathErr(param_1,0x17);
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
      xmlBufAdd(iVar3,*(int *)(iVar2 + 0x18),iVar4 - *(int *)(iVar2 + 0x18));
    }
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = xmlBufContent(iVar3);
    uVar5 = FUN_0006bb04(uVar6,uVar5);
    valuePush(param_1,uVar5);
    xmlBufFree(iVar3);
  }
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
  return;
}
