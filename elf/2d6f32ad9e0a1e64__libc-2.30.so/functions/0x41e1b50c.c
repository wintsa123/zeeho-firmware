// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __libc_dynarray_emplace_enlarge、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e1b50c
// 地址：0x41e1b50c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e1b50c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int *piVar5;

  if (param_1[1] == -1) {
    return 0;
  }
  iVar2 = *param_1;
  if (iVar2 != param_1[1]) {
    iVar1 = param_1[2];
    *param_1 = iVar2 + 1;
    *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
    return iVar1 + iVar2 * 4;
  }
  piVar5 = param_1 + 3;
  iVar2 = __libc_dynarray_emplace_enlarge(param_1,piVar5,4,iVar2,param_4);
  if (iVar2 != 0) {
    iVar1 = *param_1;
    iVar2 = param_1[2];
    *param_1 = iVar1 + 1;
    *(undefined4 *)(iVar2 + iVar1 * 4) = 0;
    return iVar2 + iVar1 * 4;
  }
  iVar2 = *param_1;
  __ptr = (int *)param_1[2];
  if (iVar2 != 0) {
    piVar3 = __ptr;
    do {
      piVar4 = piVar3 + 1;
      free((void *)*piVar3);
      piVar3 = piVar4;
    } while (piVar4 != __ptr + iVar2);
    __ptr = (int *)param_1[2];
  }
  if (piVar5 != __ptr) {
    free(__ptr);
  }
  param_1[2] = (int)piVar5;
  *param_1 = 0;
  param_1[1] = -1;
  return 0;
}
