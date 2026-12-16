// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_41ada9e8、FUN_41ad6ade、operator_delete、FUN_41b17370，操作全局量 LAB_41b17400，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b173fc
// 地址：0x41b173fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b173fc(int *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;

LAB_41b17400:
  iVar1 = *param_1;
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 == -1) {
      free((void *)param_1[1]);
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    pvVar2 = *(void **)(param_1[1] + iVar1 * 4);
  } while (pvVar2 == (void *)0x0);
  *param_1 = iVar1;
  do {
    iVar1 = *(int *)((int)pvVar2 + 0xc);
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 == -1) {
        *(undefined4 *)((int)pvVar2 + 0xc) = 0xffffffff;
        free(*(void **)((int)pvVar2 + 0x10));
        FUN_41ada9e8((int)pvVar2 + 0x18);
        FUN_41ada9e8((int)pvVar2 + 8);
        FUN_41ad6ade((int)pvVar2 + 4);
        operator_delete(pvVar2);
        goto LAB_41b17400;
      }
      pvVar3 = *(void **)((int)*(void **)((int)pvVar2 + 0x10) + iVar1 * 4);
    } while (pvVar3 == (void *)0x0);
    *(int *)((int)pvVar2 + 0xc) = iVar1;
    FUN_41b17370(pvVar3);
    operator_delete(pvVar3);
  } while( true );
}
