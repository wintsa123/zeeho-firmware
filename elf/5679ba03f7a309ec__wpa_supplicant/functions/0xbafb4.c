// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN_00020a34、u、FUN_000257a0、FUN_000cac20，使用字符串 "ext:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bafb4
// 地址：0xbafb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bafb4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *__ptr;

  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    piVar4 = (int *)*piVar3;
    while (piVar3 != (int *)(*(int *)(param_1 + 4) + 0x20)) {
      iVar1 = strncmp((char *)piVar3[3],"ext:",4);
      if (iVar1 == 0) {
        __ptr = (undefined4 *)piVar3[6];
        if ((*(byte *)(piVar3 + 7) & 1) == 0) {
          pcVar2 = "";
        }
        else {
          pcVar2 = " started";
        }
        FUN_00020a34(param_1,2,"Flushing%s external radio work %u (%s)",pcVar2,*__ptr,__ptr + 1,
                     param_3);
        if ((int)((uint)*(byte *)(piVar3 + 7) << 0x1f) < 0) {
          FUN_000257a0(0xb4545,piVar3,0);
        }
        FUN_000cac20(piVar3);
        free(__ptr);
      }
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
  }
  return;
}
