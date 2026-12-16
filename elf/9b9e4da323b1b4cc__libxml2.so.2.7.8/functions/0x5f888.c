// 功能：实现 xmlXPathFloorFunction：处理相关业务逻辑；调用 xmlXPathNumberFunction、fmod、VectorSignedToFloat、xmlXPathErr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathFloorFunction
// 地址：0x5f888
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFloorFunction(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint in_fpscr;
  double dVar3;
  double dVar4;
  double dVar5;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 3)) {
      xmlXPathNumberFunction();
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 3)) {
      dVar3 = fmod(*(double *)(piVar2 + 4),2147483647.0);
      dVar5 = *(double *)(*(int *)(param_1 + 0x10) + 0x10);
      dVar4 = (double)VectorSignedToFloat((int)(longlong)dVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = (dVar5 - dVar3) + dVar4;
      if (dVar5 == dVar4) {
        return;
      }
      if (dVar5 <= 0.0) {
        dVar4 = dVar4 - 1.0;
      }
      *(double *)(*(int *)(param_1 + 0x10) + 0x10) = dVar4;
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
