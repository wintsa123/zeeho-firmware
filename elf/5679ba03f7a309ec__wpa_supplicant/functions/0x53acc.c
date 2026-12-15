// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00052a48、FUN_000252ba、strdup、FUN_0005398c、free，操作全局量 LAB_00053b1a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053acc
// 地址：0x53acc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053acc(int *param_1,undefined1 param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  int *__ptr;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = FUN_00052a48(*param_1);
  if (iVar2 == 0) {
    __ptr = (int *)FUN_000252ba(0x10);
    if (__ptr != (int *)0x0) {
      *(undefined1 *)(__ptr + 2) = param_2;
      pcVar3 = strdup(param_3);
      __ptr[3] = (int)pcVar3;
      if (pcVar3 != (char *)0x0) {
        iVar5 = *param_1;
        piVar1 = (int *)(iVar5 + 0x88);
        iVar2 = *piVar1;
        *__ptr = iVar2;
        __ptr[1] = (int)piVar1;
        *(int **)(iVar2 + 4) = __ptr;
        *(int **)(iVar5 + 0x88) = __ptr;
        FUN_0005398c(param_1);
        goto LAB_00053b1a;
      }
      free(__ptr);
    }
    uVar4 = 0xffffffff;
  }
  else {
LAB_00053b1a:
    uVar4 = 0;
  }
  return uVar4;
}
