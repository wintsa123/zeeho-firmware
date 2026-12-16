// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d224、dbus_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202ba24
// 地址：0x4202ba24
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202ba24(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_1;
  *param_1 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  iVar1 = param_1[6];
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(param_1[1] + iVar3 * 4);
      if (piVar2 != (int *)0x0) {
        do {
          if ((code *)param_1[0xe] != (code *)0x0) {
            (*(code *)param_1[0xe])(piVar2[1]);
          }
          if ((code *)param_1[0xf] != (code *)0x0) {
            (*(code *)param_1[0xf])(piVar2[2]);
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
        iVar1 = param_1[6];
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_4202d224(param_1[0x10]);
  if ((int *)param_1[1] != param_1 + 2) {
    dbus_free();
  }
  dbus_free(param_1);
  return;
}
