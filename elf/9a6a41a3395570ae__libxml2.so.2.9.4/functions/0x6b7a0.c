// 功能：实现 xmlXPathPositionFunction：处理相关业务逻辑；调用 xmlXPathErr、VectorSignedToFloat、FUN_0006b70c、valuePush，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathPositionFunction
// 地址：0x6b7a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathPositionFunction(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint in_fpscr;
  undefined8 uVar3;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x48);
  if (iVar2 < 0) {
    xmlXPathErr(param_1,0xe);
    return;
  }
  uVar3 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_0006b70c((int)uVar3,*(int *)(param_1 + 0xc));
  valuePush(param_1,uVar1);
  return;
}
