// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41515a78，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41517864
// 地址：0x41517864
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41517864(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_41515a78();
  iVar2 = *param_1;
  iVar3 = 0;
  param_1[1] = 0;
  do {
    if (*(int *)(iVar2 + 0x18) == iVar3) {
      iVar1 = iVar2;
      break;
    }
    iVar3 = iVar3 + 1;
    iVar1 = *(int *)(*(int *)(iVar2 + 4) + -4 + iVar3 * 4);
  } while (iVar2 == iVar1);
  param_1[2] = iVar1;
  param_1[3] = iVar2;
  return param_1;
}
