// 功能：实现 xmlXPathSubstringBeforeFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlBufferCreate、xmlStrstr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathSubstringBeforeFunction
// 地址：0x5da44
// 组件：libxml2.so.2.7.8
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
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar1 = valuePop(param_1);
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar2 = valuePop(param_1);
  iVar3 = xmlBufferCreate();
  if (iVar3 != 0) {
    iVar4 = xmlStrstr(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar1 + 0x18));
    if (iVar4 != 0) {
      xmlBufferAdd(iVar3,*(int *)(iVar2 + 0x18),iVar4 - *(int *)(iVar2 + 0x18));
    }
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = xmlBufferContent(iVar3);
    uVar5 = FUN_0005cdb8(uVar6,uVar5);
    valuePush(param_1,uVar5);
    xmlBufferFree(iVar3);
  }
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar1);
  return;
}
