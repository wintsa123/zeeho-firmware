// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000cac20、FUN_00020f40、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c68fc
// 地址：0xc68fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c68fc(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_1[2];
  if (param_2 != 0) {
    iVar1 = *param_1;
    piVar2 = (int *)param_1[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = 0;
    param_1[1] = 0;
  }
  iVar1 = *(int *)(iVar3 + 0x10);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x18) == param_1)) {
    FUN_000cac20();
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  FUN_00020f40(param_1[8]);
  FUN_00020f40(param_1[9]);
  FUN_00020f40(param_1[10]);
  free(param_1);
  return;
}
