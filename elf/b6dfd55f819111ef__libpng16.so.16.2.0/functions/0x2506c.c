// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002506c
// 地址：0x2506c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0002506c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((char)param_1[2] == '\x06') {
    iVar2 = *param_1;
    iVar1 = 0;
    if (*(char *)((int)param_1 + 9) == '\b') {
      for (; iVar1 != iVar2; iVar1 = iVar1 + 1) {
        *(byte *)(param_2 + 3) = ~*(byte *)(param_2 + 3);
        param_2 = param_2 + 4;
      }
    }
    else {
      for (; iVar1 != iVar2; iVar1 = iVar1 + 1) {
        *(byte *)(param_2 + 6) = ~*(byte *)(param_2 + 6);
        *(byte *)(param_2 + 7) = ~*(byte *)(param_2 + 7);
        param_2 = param_2 + 8;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    iVar2 = *param_1;
    iVar1 = 0;
    if (*(char *)((int)param_1 + 9) == '\b') {
      for (; iVar1 != iVar2; iVar1 = iVar1 + 1) {
        *(byte *)(param_2 + 1) = ~*(byte *)(param_2 + 1);
        param_2 = param_2 + 2;
      }
    }
    else {
      for (; iVar1 != iVar2; iVar1 = iVar1 + 1) {
        *(byte *)(param_2 + 2) = ~*(byte *)(param_2 + 2);
        *(byte *)(param_2 + 3) = ~*(byte *)(param_2 + 3);
        param_2 = param_2 + 4;
      }
    }
  }
  return;
}
