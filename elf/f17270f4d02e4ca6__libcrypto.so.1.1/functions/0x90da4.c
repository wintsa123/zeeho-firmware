// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090da4
// 地址：0x90da4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00090da4(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = param_1[1];
  if (0 < iVar2) {
    piVar1 = (int *)(*param_1 + iVar2 * 4);
    do {
      piVar1 = piVar1 + -1;
      if (*piVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1[1] = iVar2;
  }
  if (iVar2 == 0) {
    param_1[3] = 0;
  }
  return;
}
