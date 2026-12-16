// 功能：实现 xmlXPathNotFunction：处理相关业务逻辑；调用 xmlXPathBooleanFunction、xmlXPathErr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNotFunction
// 地址：0x5e288
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNotFunction(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 2)) {
      xmlXPathBooleanFunction();
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 2)) {
      piVar2[2] = (uint)(piVar2[2] == 0);
      return;
    }
    uVar1 = 0xb;
  }
  else {
    uVar1 = 0xc;
  }
  xmlXPathErr(param_1,uVar1);
  return;
}
