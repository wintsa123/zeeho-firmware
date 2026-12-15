// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_00061e26、FUN_000cb1e8、FUN_000c0484、FUN_0001df64，操作全局量 DAT_0015ff00，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cb740
// 地址：0xcb740
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cb740(int *param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  FUN_000257a0(0xc91b9,param_1,0);
  FUN_00061e26(param_1);
  while (*param_1 != 0) {
    FUN_000cb1e8(param_1,*param_1,1);
  }
  if (param_1[0x11] != 0) {
    FUN_000c0484();
  }
  FUN_0001df64(param_1);
  iVar1 = 0;
  FUN_00085928();
  FUN_000977b8();
  piVar2 = &DAT_0015ff00;
  while( true ) {
    __ptr = (void *)param_1[0x14];
    if ((*piVar2 == 0) || (__ptr == (void *)0x0)) break;
    if (*(int *)((int)__ptr + iVar1) != 0) {
      (**(code **)(*piVar2 + 0x70))();
    }
    iVar1 = iVar1 + 4;
    piVar2 = piVar2 + 1;
  }
  free(__ptr);
  FUN_000b42e0();
  FUN_00025bd8();
  if (param_1[3] != 0) {
    FUN_000250f4();
    free((void *)param_1[3]);
  }
  free((void *)param_1[7]);
  free((void *)param_1[8]);
  free((void *)param_1[0xd]);
  free((void *)param_1[0xe]);
  free((void *)param_1[0x10]);
  free((void *)param_1[0x28]);
  free((void *)param_1[0x2a]);
  free((void *)param_1[0x3c]);
  free(param_1);
  FUN_000204b8();
  FUN_000209b4();
  return;
}
