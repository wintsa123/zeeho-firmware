// 功能：实现 xmlXPathCountFunction：检查条件或比较数据并返回判断结果；调用 valuePop、VectorSignedToFloat、FUN_0005cb40、valuePush、FUN_0005c024，操作全局量 LAB_0005cc20，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathCountFunction
// 地址：0x5cbe4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathCountFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint in_fpscr;
  undefined4 uVar6;
  undefined8 uVar7;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    if ((*(uint **)(param_1 + 0x10) != (uint *)0x0) &&
       ((**(uint **)(param_1 + 0x10) & 0xfffffff7) == 1)) {
      puVar1 = (uint *)valuePop();
      if ((puVar1 == (uint *)0x0) || (piVar4 = (int *)puVar1[1], piVar4 == (int *)0x0)) {
        uVar6 = 0;
        uVar2 = *(undefined4 *)(param_1 + 0xc);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        iVar3 = *piVar4;
        if ((*puVar1 & 0xfffffff7) != 1) {
          if ((iVar3 != 1) || ((int *)piVar4[2] == (int *)0x0)) {
            uVar6 = 0;
            goto LAB_0005cc20;
          }
          iVar5 = *(int *)piVar4[2];
          if (iVar5 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = 0;
            for (iVar5 = *(int *)(iVar5 + 0xc); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
              iVar3 = iVar3 + 1;
            }
          }
        }
        uVar7 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        uVar6 = (undefined4)uVar7;
      }
LAB_0005cc20:
      uVar2 = FUN_0005cb40(uVar6,uVar2);
      valuePush(param_1,uVar2);
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar1);
      return;
    }
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0xc;
  }
  xmlXPathErr(param_1,uVar2,param_3,param_4);
  return;
}
