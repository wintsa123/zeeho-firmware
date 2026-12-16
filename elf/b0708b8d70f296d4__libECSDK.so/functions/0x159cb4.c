// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00159cd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00159cb4
// 地址：0x159cb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159cb4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)(param_2 + 6) = 0;
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    if (piVar2[0x50a] == *(int *)(param_2 + 0x1428)) {
      iVar1 = piVar2[0x50b];
      if (iVar1 == 4) {
        if (*(char *)((int)piVar2 + 0x149b) == '\0') goto LAB_00159cd4;
        *(undefined1 *)(param_2 + 5) = 1;
        iVar1 = piVar2[0x50b];
      }
      if ((iVar1 != 6) || (*(char *)((int)piVar2 + 0x149b) == '\0')) goto LAB_00159cd4;
      *(undefined1 *)(param_2 + 6) = 1;
      piVar2 = (int *)*piVar2;
    }
    else {
LAB_00159cd4:
      piVar2 = (int *)*piVar2;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
  } while( true );
}
