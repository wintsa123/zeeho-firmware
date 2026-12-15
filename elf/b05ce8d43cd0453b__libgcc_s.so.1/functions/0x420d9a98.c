// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：FUN_420d9a98
// 地址：0x420d9a98
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d9a98(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar1 = 0;
    piVar2 = param_1;
    do {
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + 1;
      if (*piVar2 != 0) {
        free(*(void **)(*piVar2 + -4));
      }
    } while (iVar3 != iVar1);
  }
  free(param_1);
  return;
}
