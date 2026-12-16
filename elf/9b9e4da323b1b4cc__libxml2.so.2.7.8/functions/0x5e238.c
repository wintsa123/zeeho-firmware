// 功能：实现 xmlXPathBooleanFunction：处理相关业务逻辑；调用 valuePop、xmlXPathCastToBoolean、FUN_0005ccd0、FUN_0005c024、valuePush，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathBooleanFunction
// 地址：0x5e238
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathBooleanFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar4;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    piVar1 = (int *)valuePop();
    if (piVar1 != (int *)0x0) {
      piVar2 = piVar1;
      uVar3 = extraout_r2;
      if (*piVar1 != 2) {
        uVar4 = *(undefined4 *)(param_1 + 0xc);
        uVar3 = xmlXPathCastToBoolean();
        piVar2 = (int *)FUN_0005ccd0(uVar4,uVar3);
        FUN_0005c024(uVar4,piVar1);
        uVar3 = extraout_r2_00;
      }
      valuePush(param_1,piVar2,uVar3,param_4);
      return;
    }
    uVar3 = 10;
    param_3 = extraout_r2;
  }
  else {
    uVar3 = 0xc;
  }
  xmlXPathErr(param_1,uVar3,param_3,param_4);
  return;
}
