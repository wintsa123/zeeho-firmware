// 功能：实现 xmlXPathFloorFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathNumberFunction、fmod、VectorSignedToFloat，操作全局量 LAB_0006db18，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathFloorFunction
// 地址：0x6dab0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathFloorFunction(int param_1,int param_2)

{
  int *piVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  double dVar4;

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
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
LAB_0006db18:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (*piVar1 != 3) {
    xmlXPathNumberFunction();
    piVar1 = *(int **)(param_1 + 0x10);
    if ((piVar1 == (int *)0x0) || (*piVar1 != 3)) goto LAB_0006db18;
  }
  dVar2 = fmod(*(double *)(piVar1 + 4),2147483647.0);
  dVar4 = *(double *)(*(int *)(param_1 + 0x10) + 0x10);
  dVar3 = (double)VectorSignedToFloat((int)(longlong)dVar2,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (dVar4 - dVar2) + dVar3;
  if (dVar4 != dVar3) {
    if (dVar4 <= 0.0) {
      dVar3 = dVar3 - 1.0;
    }
    *(double *)(*(int *)(param_1 + 0x10) + 0x10) = dVar3;
  }
  return;
}
