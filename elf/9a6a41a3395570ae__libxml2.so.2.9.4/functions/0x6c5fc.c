// 功能：实现 xmlXPathStringLengthFunction：检查条件或比较数据并返回判断结果；调用 FUN_0006b70c、valuePush、xmlNodeGetContent、FUN_00067d50、xmlUTF8Strlen，操作全局量 LAB_0006c6aa，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathStringLengthFunction
// 地址：0x6c5fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathStringLengthFunction(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined8 uVar4;

  if (param_2 == 0) {
    if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0xc), iVar2 != 0)) {
      if (*(int *)(iVar2 + 4) == 0) {
        uVar1 = FUN_0006b70c(0,iVar2);
        valuePush(param_1,uVar1);
        return;
      }
      iVar2 = xmlNodeGetContent();
      if (iVar2 == 0) {
        iVar2 = FUN_00067d50();
      }
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar1 = xmlUTF8Strlen(iVar2);
      uVar4 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      uVar1 = FUN_0006b70c((int)uVar4,uVar3);
      valuePush(param_1,uVar1);
      (*xmlFree)(iVar2);
      return;
    }
  }
  else if (param_1 != 0) {
    if (param_2 != 1) {
      xmlXPathErr(param_1,0xc);
      return;
    }
    if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
      xmlXPathErr(param_1,0x17);
      return;
    }
    if (*(int **)(param_1 + 0x10) == (int *)0x0) {
LAB_0006c6aa:
      xmlXPathErr(param_1,0xb);
      return;
    }
    if (**(int **)(param_1 + 0x10) != 4) {
      xmlXPathStringFunction();
      if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 4))
      goto LAB_0006c6aa;
    }
    iVar2 = valuePop(param_1);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = xmlUTF8Strlen(*(undefined4 *)(iVar2 + 0x18));
    uVar4 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = FUN_0006b70c((int)uVar4,uVar3);
    valuePush(param_1,uVar1);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
    return;
  }
  return;
}
