// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042ec4
// 地址：0x42ec4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00042ec4(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    if ((*piVar2 != 0) && (pcVar1 = *(code **)(*piVar2 + 0x14), pcVar1 != (code *)0x0)) {
      (*pcVar1)(piVar2[1]);
      piVar2 = *(int **)(param_1 + 0x24);
    }
    free((void *)piVar2[1]);
    free(*(void **)(param_1 + 0x24));
  }
  *(int *)(param_1 + 0x24) = param_2;
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffff7f;
    return;
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x80;
  return;
}
