// 功能：实现 xmlXPathNumberFunction：处理相关业务逻辑；调用 FUN_0006b70c、valuePush、xmlNodeGetContent、FUN_00067d5c、xmlXPathErr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNumberFunction
// 地址：0x6d170
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathNumberFunction(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0) {
      uVar4 = FUN_0006b70c(0,*(int *)(param_1 + 0xc));
      valuePush(param_1,uVar4);
      return;
    }
    iVar3 = xmlNodeGetContent();
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00067d5c();
    }
    uVar4 = FUN_0006b70c(uVar4,*(undefined4 *)(param_1 + 0xc));
    valuePush(param_1,uVar4);
    (*xmlFree)(iVar3);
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
  piVar1 = (int *)valuePop();
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)FUN_0006b70c(0,uVar4);
  }
  else {
    piVar2 = piVar1;
    if (*piVar1 != 3) {
      xmlXPathCastToNumber();
      piVar2 = (int *)FUN_0006b70c(uVar4);
      FUN_0006ab20(uVar4,piVar1);
    }
  }
  valuePush(param_1,piVar2);
  return;
}
