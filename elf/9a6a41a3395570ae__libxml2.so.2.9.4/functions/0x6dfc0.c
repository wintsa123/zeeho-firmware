// 功能：实现 xmlXPathBooleanFunction：处理相关业务逻辑；调用 xmlXPathErr、valuePop、xmlXPathCastToBoolean、FUN_0006b9c8、FUN_0006ab20，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathBooleanFunction
// 地址：0x6dfc0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathBooleanFunction(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;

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
  piVar1 = (int *)valuePop();
  if (piVar1 == (int *)0x0) {
    xmlXPathErr(param_1,10);
    return;
  }
  piVar3 = piVar1;
  if (*piVar1 != 2) {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = xmlXPathCastToBoolean();
    piVar3 = (int *)FUN_0006b9c8(uVar4,uVar2);
    FUN_0006ab20(uVar4,piVar1);
  }
  valuePush(param_1,piVar3);
  return;
}
