// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、free，操作全局量 DAT_0002c1ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013294
// 地址：0x13294
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013294(char *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *__ptr;
  int *piVar4;

  piVar1 = DAT_0002c1ec;
  if (DAT_0002c1ec != (int *)0x0) {
    piVar2 = DAT_0002c1ec;
    piVar4 = (int *)0x0;
    do {
      __ptr = piVar2;
      iVar3 = strcmp((char *)(__ptr + 1),param_1);
      if (iVar3 == 0) {
        if (piVar4 == (int *)0x0) {
          DAT_0002c1ec = (int *)*piVar1;
        }
        (**(code **)(*(int *)(__ptr[0x17] + 4) + 0x10))();
        free(__ptr);
        return;
      }
      piVar2 = (int *)*__ptr;
      piVar4 = __ptr;
    } while ((int *)*__ptr != (int *)0x0);
  }
  return;
}
