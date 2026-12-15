// 功能：实现 _IO_least_wmarker：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_IO_least_wmarker
// 地址：0x41dbb1a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_least_wmarker(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x30);
  iVar2 = param_2 - *(int *)(*(int *)(param_1 + 0x5c) + 8) >> 2;
  while (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 2;
    piVar3 = (int *)*piVar3;
    if (*piVar1 <= iVar2) {
      iVar2 = *piVar1;
    }
  }
  return;
}
