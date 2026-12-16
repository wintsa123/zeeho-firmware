// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，操作全局量 LAB_41b7cc52，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b7cc3c
// 地址：0x41b7cc3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7cc3c(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;

  if (*param_1 < param_1[1] + 1) {
    if (*param_1 != 0) goto LAB_41b7cc52;
    iVar2 = 1;
    while( true ) {
      *param_1 = iVar2;
LAB_41b7cc52:
      iVar2 = *param_1;
      if (param_1[1] + 1 <= iVar2) break;
      iVar2 = iVar2 << 1;
    }
    pvVar1 = realloc((void *)param_1[2],iVar2 << 2);
    param_1[2] = (int)pvVar1;
  }
  iVar2 = param_1[1];
  *(undefined4 *)(param_1[2] + iVar2 * 4) = *param_2;
  param_1[1] = iVar2 + 1;
  return;
}
