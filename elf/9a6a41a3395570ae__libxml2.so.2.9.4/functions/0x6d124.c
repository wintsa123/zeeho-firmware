// 功能：实现 xmlXPathPopNumber：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN_0006ab20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathPopNumber
// 地址：0x6d124
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathPopNumber(int param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)valuePop();
  if (piVar1 == (int *)0x0) {
    xmlXPathErr(param_1,10);
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 8) = 10;
    }
  }
  else {
    if (*piVar1 == 3) {
      uVar2 = (undefined4)*(undefined8 *)(piVar1 + 4);
    }
    else {
      uVar2 = xmlXPathCastToNumber();
    }
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),piVar1);
  }
  return uVar2;
}
