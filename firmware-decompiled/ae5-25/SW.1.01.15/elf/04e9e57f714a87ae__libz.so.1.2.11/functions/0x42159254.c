// 功能：实现 inflateMark：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x6f2、0x3f43，返回处理结果。
// 名称：inflateMark
// 地址：0x42159254
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int inflateMark(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     (((piVar3 = *(int **)(param_1 + 0x1c), piVar3 == (int *)0x0 || (param_1 != *piVar3)) ||
      (iVar2 = piVar3[1], 0x1f < iVar2 - 0x3f34U)))) {
    iVar1 = -0x10000;
  }
  else {
    iVar1 = piVar3[0x6f2] * 0x10000;
    if (iVar2 == 0x3f43) {
      return iVar1 + piVar3[0x11];
    }
    if (iVar2 == 0x3f4c) {
      return iVar1 + (piVar3[0x6f3] - piVar3[0x11]);
    }
  }
  return iVar1;
}
