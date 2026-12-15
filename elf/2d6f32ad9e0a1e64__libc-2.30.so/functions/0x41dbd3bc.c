// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、FUN_41dbbbd8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbd3bc
// 地址：0x41dbd3bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbd3bc(int param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;

  puVar5 = *(undefined4 **)(param_1 + 0xa8);
  pvVar1 = *(void **)(*(int *)(param_1 + 0x5c) + 0xc);
  pvVar1 = realloc(pvVar1,(*(int *)(*(int *)(param_1 + 0x5c) + 0x10) - (int)pvVar1) + 4);
  piVar3 = *(int **)(param_1 + 0xa8);
  *puVar5 = pvVar1;
  if (*piVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x5c);
    piVar6 = *(int **)(param_1 + 0xac);
    iVar4 = *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc);
    *(undefined4 *)(*piVar3 + iVar4) = 0;
    *piVar6 = iVar4 >> 2;
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  FUN_41dbbbd8(param_1,0);
  return;
}
