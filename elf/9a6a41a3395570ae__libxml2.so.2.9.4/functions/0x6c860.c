// 功能：实现 xmlXPathStartsWithFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlStrlen、xmlStrncmp，操作全局量 LAB_0006c8c4，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathStartsWithFunction
// 地址：0x6c860
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathStartsWithFunction(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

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
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    if (**(int **)(param_1 + 0x10) != 4) {
      xmlXPathStringFunction(param_1,1);
      if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 4))
      goto LAB_0006c8c4;
    }
    iVar1 = valuePop(param_1);
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
      xmlXPathStringFunction(param_1,1);
    }
    piVar2 = (int *)valuePop(param_1);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 4)) {
      uVar3 = xmlStrlen(*(undefined4 *)(iVar1 + 0x18));
      iVar4 = xmlStrncmp(piVar2[6],*(undefined4 *)(iVar1 + 0x18),uVar3);
      uVar3 = FUN_0006b9c8(*(undefined4 *)(param_1 + 0xc),iVar4 == 0);
      valuePush(param_1,uVar3);
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),piVar2);
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
      return;
    }
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),piVar2);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
  }
LAB_0006c8c4:
  xmlXPathErr(param_1,0xb);
  return;
}
